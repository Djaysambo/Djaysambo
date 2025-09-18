import java.util.Scanner;

public class JogoDaVelha {
    static char[][] tabuleiro = {
            { ' ', ' ', ' ' },
            { ' ', ' ', ' ' },
            { ' ', ' ', ' ' }
    };

    public static void imprimirTabuleiro() {
        System.out.println("  0   1   2");
        for (int i = 0; i < 3; i++) {
            System.out.print(i + " ");
            for (int j = 0; j < 3; j++) {
                System.out.print(tabuleiro[i][j]);
                if (j < 2)
                    System.out.print(" | ");
            }
            System.out.println();
            if (i < 2)
                System.out.println("  ---------");
        }
    }

    public static boolean verificarVitoria(char jogador) {
        for (int i = 0; i < 3; i++) {
            if ((tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador) ||
                    (tabuleiro[0][i] == jogador && tabuleiro[1][i] == jogador && tabuleiro[2][i] == jogador)) {
                return true;
            }
        }
        if ((tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador) ||
                (tabuleiro[0][2] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][0] == jogador)) {
            return true;
        }
        return false;
    }

    public static boolean tabuleiroCheio() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (tabuleiro[i][j] == ' ') {
                    return false;
                }
            }
        }
        return true;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        char jogadorAtual = 'X';
        boolean jogoAtivo = true;

        System.out.println("===== JOGO DA VELHA =====");
        imprimirTabuleiro();

        while (jogoAtivo) {
            System.out.println("\nVez do jogador " + jogadorAtual);
            System.out.print("Escolha a linha (0, 1, 2): ");
            int linha = scanner.nextInt();
            System.out.print("Escolha a coluna (0, 1, 2): ");
            int coluna = scanner.nextInt();

            if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
                System.out.println("⚠️ Posição inválida! Tente novamente.");
                continue;
            }
            if (tabuleiro[linha][coluna] != ' ') {
                System.out.println("⚠️ Essa posição já está ocupada! Tente novamente.");
                continue;
            }

            tabuleiro[linha][coluna] = jogadorAtual;
            imprimirTabuleiro();

            if (verificarVitoria(jogadorAtual)) {
                System.out.println("🎉 Jogador " + jogadorAtual + " venceu!");
                jogoAtivo = false;
            } else if (tabuleiroCheio()) {
                System.out.println("😲 Empate!");
                jogoAtivo = false;
            } else {
                jogadorAtual = (jogadorAtual == 'X') ? 'O' : 'X';
            }
        }

        System.out.println("\nFim de jogo!");
        scanner.close();
    }

}