import java.util.Random;
import java.util.Scanner;

public class PedraPapelTesoura {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        Random random = new Random();

        String[] opcoes = { "Pedra", "Papel", "Tesoura" };
        boolean jogarNovamente = true;

        System.out.println("===== Jogo Pedra, Papel e Tesoura =====");

        while (jogarNovamente) {
            // Mostrar opções
            System.out.println("\nEscolha uma opção:");
            System.out.println("0 - Pedra");
            System.out.println("1 - Papel");
            System.out.println("2 - Tesoura");
            System.out.print("Sua jogada: ");

            int escolhaJogador = scanner.nextInt();

            // Validar entrada
            if (escolhaJogador < 0 || escolhaJogador > 2) {
                System.out.println("⚠️ Escolha inválida! Tente novamente.");
                continue;
            }

            // Jogada do computador
            int escolhaComputador = random.nextInt(3);

            System.out.println("\nVocê escolheu: " + opcoes[escolhaJogador]);
            System.out.println("Computador escolheu: " + opcoes[escolhaComputador]);

            // Determinar vencedor
            if (escolhaJogador == escolhaComputador) {
                System.out.println("Empate!");
            } else if ((escolhaJogador == 0 && escolhaComputador == 2) ||
                    (escolhaJogador == 1 && escolhaComputador == 0) ||
                    (escolhaJogador == 2 && escolhaComputador == 1)) {
                System.out.println("🎉 Você venceu!");
            } else {
                System.out.println("💻 O computador venceu!");
            }

            // Perguntar se quer jogar novamente
            System.out.print("\nQuer jogar novamente? (s/n): ");
            char resposta = scanner.next().toLowerCase().charAt(0);
            if (resposta != 's') {
                jogarNovamente = false;
            }
        }

        System.out.println("\nObrigado por jogar! 👋");
        scanner.close();
    }
}
