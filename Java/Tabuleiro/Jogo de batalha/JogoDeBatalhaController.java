import com.sun.net.httpserver.*;
import java.io.*;
import java.net.InetSocketAddress;
import java.util.*;

public class JogoDeBatalhaController {

    private static int vidaJogador1 = 100;
    private static int vidaJogador2 = 100;
    private static int poderesJogador1 = 3;
    private static int poderesJogador2 = 3;
    private static boolean defender1 = false;
    private static boolean defender2 = false;
    private static Random random = new Random();

    public static void main(String[] args) throws Exception {
        HttpServer server = HttpServer.create(new InetSocketAddress(8080), 0);
        server.createContext("/status", new StatusHandler());
        server.createContext("/acao", new AcaoHandler());
        server.setExecutor(null);
        server.start();
        System.out.println("🔥 Servidor rodando em http://localhost:8080");
    }

    static class StatusHandler implements HttpHandler {
        @Override
        public void handle(HttpExchange exchange) throws IOException {
            String resposta = "{ \"vidaJogador1\":" + vidaJogador1 +
                    ", \"vidaJogador2\":" + vidaJogador2 +
                    ", \"poderesJogador1\":" + poderesJogador1 +
                    ", \"poderesJogador2\":" + poderesJogador2 + " }";
            enviarResposta(exchange, resposta);
        }
    }

    static class AcaoHandler implements HttpHandler {
        @Override
        public void handle(HttpExchange exchange) throws IOException {
            if (!exchange.getRequestMethod().equalsIgnoreCase("POST")) {
                enviarResposta(exchange, "{ \"erro\": \"Use POST\" }");
                return;
            }

            String query = exchange.getRequestURI().getQuery();
            Map<String, String> params = parseQuery(query);

            int jogador = Integer.parseInt(params.getOrDefault("jogador", "0"));
            int acao = Integer.parseInt(params.getOrDefault("acao", "1"));

            int danoRecebido = 0;

            if (jogador == 1) {
                if (acao == 1) { // Atacar
                    danoRecebido = random.nextInt(16) + 5;
                    if (defender2)
                        danoRecebido /= 2; // defesa jogador 2
                    defender2 = false;
                    vidaJogador2 -= danoRecebido;
                } else if (acao == 2) { // Defender
                    defender1 = true;
                } else if (acao == 3 && poderesJogador1 > 0) { // Poder especial
                    danoRecebido = random.nextInt(31) + 10;
                    if (defender2)
                        danoRecebido /= 2;
                    defender2 = false;
                    vidaJogador2 -= danoRecebido;
                    poderesJogador1--;
                }
            } else if (jogador == 2) {
                if (acao == 1) {
                    danoRecebido = random.nextInt(16) + 5;
                    if (defender1)
                        danoRecebido /= 2;
                    defender1 = false;
                    vidaJogador1 -= danoRecebido;
                } else if (acao == 2) {
                    defender2 = true;
                } else if (acao == 3 && poderesJogador2 > 0) {
                    danoRecebido = random.nextInt(31) + 10;
                    if (defender1)
                        danoRecebido /= 2;
                    defender1 = false;
                    vidaJogador1 -= danoRecebido;
                    poderesJogador2--;
                }
            }

            if (vidaJogador1 < 0)
                vidaJogador1 = 0;
            if (vidaJogador2 < 0)
                vidaJogador2 = 0;

            String resposta = "{ \"vidaJogador1\":" + vidaJogador1 +
                    ", \"vidaJogador2\":" + vidaJogador2 +
                    ", \"poderesJogador1\":" + poderesJogador1 +
                    ", \"poderesJogador2\":" + poderesJogador2 +
                    ", \"danoRecebido\":" + danoRecebido + " }";

            enviarResposta(exchange, resposta);
        }
    }

    private static void enviarResposta(HttpExchange exchange, String resposta) throws IOException {
        exchange.getResponseHeaders().add("Content-Type", "application/json");
        exchange.sendResponseHeaders(200, resposta.length());
        OutputStream os = exchange.getResponseBody();
        os.write(resposta.getBytes());
        os.close();
    }

    private static Map<String, String> parseQuery(String query) {
        Map<String, String> map = new HashMap<>();
        if (query == null)
            return map;
        for (String param : query.split("&")) {
            String[] parts = param.split("=");
            if (parts.length > 1)
                map.put(parts[0], parts[1]);
        }
        return map;
    }
}
