package Exercicios;

import java.util.Scanner;

public class exercicio6 {
    int valor1, valor2, valor3, maior;

    Scanner entrada = new Scanner(System.in);

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao meu exeercicio");
        System.out.println(" Leia três valores numéricos e escreva o maior valor.");
    }

    public void resultado() {
        System.out.println("Escreva dois valores para descobrir qual e o menor entre eles:");
        System.out.println("Introdusa o primeiro valor:");
        valor1 = entrada.nextInt();
        System.out.println("Introdusa o segundo valor:");
        valor2 = entrada.nextInt();
        System.out.println("Introdusa o terceiro valor:");
        valor3 = entrada.nextInt();

        int maior = valor1;
        if (valor2 > maior) {
            maior = valor2;
        }
        if (valor3 > maior) {
            maior = valor3;
        }
        System.out.println("\n O maior valor e :" + maior);

    }

    public static void main(String[] args) {
        exercicio6 obj = new exercicio6();
        mostrarNome();
        obj.resultado();

    }
}
