import java.util.Random;
import java.util.Scanner;

public class CacaTesouro {
    public static void main(String[] args) {
        Scanner entrada = new Scanner(System.in);
        Random rand = new Random();

        int linhas = 5;
        int colunas = 5;

        char[][] tabuleiro = new char[linhas][colunas];

        // Preencher tabuleiro com '-'
        for (int i = 0; i < linhas; i++) {
            for (int j = 0; j < colunas; j++) {
                tabuleiro[i][j] = '-';
            }
        }

        // Gerar posição aleatória do tesouro
        int tesouroLinha = rand.nextInt(linhas);
        int tesouroColuna = rand.nextInt(colunas);

        int tentativas = 3;
        boolean venceu = false;

        System.out.println("=== Jogo da Caça ao Tesouro ===");
        System.out.println("O tabuleiro tem tamanho " + linhas + "x" + colunas);
        System.out.println("Você tem " + tentativas + " tentativas para encontrar o tesouro!\n");

        // Loop de tentativas
        for (int t = 1; t <= tentativas; t++) {
            // Mostrar tabuleiro
            mostrarTabuleiro(tabuleiro);

            int palpiteLinha = -1;
            int palpiteColuna = -1;

            // Ler coordenadas com validação
            while (true) {
                System.out.print("\nTentativa " + t
                        + " - Digite a linha e coluna com numeros no intervalo de 0 ate 4 separadas por espaço (0-"
                        + (linhas - 1) + " 0-" + (colunas - 1) + "): ");
                String linhaColuna = entrada.nextLine();
                String[] partes = linhaColuna.trim().split("\\s+");

                if (partes.length != 2) {
                    System.out.println("❌ Entrada inválida! Digite dois números separados por espaço.");
                    continue;
                }

                try {
                    palpiteLinha = Integer.parseInt(partes[0]);
                    palpiteColuna = Integer.parseInt(partes[1]);
                } catch (NumberFormatException e) {
                    System.out.println("❌ Digite apenas números inteiros!");
                    continue;
                }

                if (palpiteLinha < 0 || palpiteLinha >= linhas || palpiteColuna < 0 || palpiteColuna >= colunas) {
                    System.out.println("❌ Valores fora do intervalo!");
                    continue;
                }

                break; // entrada válida
            }

            // Verificar se encontrou o tesouro
            if (palpiteLinha == tesouroLinha && palpiteColuna == tesouroColuna) {
                System.out.println("\n🎉 Parabéns! Você encontrou o tesouro!");
                tabuleiro[palpiteLinha][palpiteColuna] = 'T';
                venceu = true;
                break;
            } else {
                System.out.println("❌ Nada aqui...");

                // Dar dica
                if (palpiteLinha < tesouroLinha) {
                    System.out.println("👉 Dica: o tesouro está mais embaixo!");
                } else if (palpiteLinha > tesouroLinha) {
                    System.out.println("👉 Dica: o tesouro está mais acima!");
                }

                if (palpiteColuna < tesouroColuna) {
                    System.out.println("👉 Dica: o tesouro está mais à direita!");
                } else if (palpiteColuna > tesouroColuna) {
                    System.out.println("👉 Dica: o tesouro está mais à esquerda!");
                }

                // Marcar tentativa
                tabuleiro[palpiteLinha][palpiteColuna] = 'X';
            }
        }

        // Resultado final
        if (!venceu) {
            System.out.println("\n😢 Você não encontrou o tesouro...");
            System.out.println("O tesouro estava na posição (" + tesouroLinha + ", " + tesouroColuna + ")");
            tabuleiro[tesouroLinha][tesouroColuna] = 'T';
        }

        System.out.println("\n=== Tabuleiro Final ===");
        mostrarTabuleiro(tabuleiro);
    }

    // Função para imprimir tabuleiro
    public static void mostrarTabuleiro(char[][] tabuleiro) {
        for (int i = 0; i < tabuleiro.length; i++) {
            for (int j = 0; j < tabuleiro[i].length; j++) {
                System.out.print(tabuleiro[i][j] + " ");
            }
            System.out.println();
        }
    }
}
