package Exercicios;

import java.util.Scanner;

public class exercicio3 {

    int numero1, numero2;
    int soma, produto, subtracao, divisao;

    Scanner entrada = new Scanner(System.in);

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao meu exeercicio 2");
        System.out.println("Leia dois números e calcule a soma e o produto entre eles, e a subtracção e a divisão\n" +
                "do primeiro valor com o segundo Escreva o resultado na tela.");
    }

    public void resultado() {
        System.out.println("Escreva o primeiro numero");
        numero1 = entrada.nextInt();

        System.out.println("Escreva o primeiro numero");
        numero2 = entrada.nextInt();

        soma = numero1 + numero2;
        produto = numero1 * numero2;
        subtracao = numero1 - numero2;
        divisao = numero1 / numero2;

        System.out.println("===========Os resultados sao esses===========");
        System.out.println("Soma:" + soma);
        System.out.println("Produto:" + produto);
        System.out.println("Subtraccao:" + subtracao);
        System.out.println("Divisao:" + divisao);

    }

    public static void main(String[] args) {
        exercicio3 obj = new exercicio3();

        mostrarNome();
        obj.resultado();
    }
}
