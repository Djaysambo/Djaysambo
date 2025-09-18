package Exercicios;

import java.util.Scanner;

public class exercicio5 {

    int valor1, valor2, menor;

    Scanner entrada = new Scanner(System.in);

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao meu exeercicio");
        System.out.println("Leia dois valores numéricos e escreva o menor valor.");
    }

    public void resultado() {
        System.out.println("Escreva dois valores para descobrir qual e o menor entre eles:");
        System.out.println("Introdusa o primeiro valor:");
        valor1 = entrada.nextInt();
        System.out.println("Introdusa o segundo valor:");
        valor2 = entrada.nextInt();

        if (valor1 > valor2) {
            System.out.println("O menor valor e:" + valor2);

        } else if (valor1 == valor2) {
            System.out.println("Os valores sao iguais");
        } else {

            System.out.println("O menor valor e:" + valor1);

        }
    }

    public static void main(String[] args) {
        exercicio5 obj = new exercicio5();

        mostrarNome();
        obj.resultado();

    }
}
