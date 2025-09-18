package Exercicios;

import java.util.Scanner;

public class exercicio4 {

    int valorA, valorB, variavelC;

    Scanner entrada = new Scanner(System.in);

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao meu exeercicio 2");
        System.out.println("Faça um programa que leia dois valores inteiros A e B se os valores forem iguais deverá" +
                "se somar os dois, caso contrário multiplique A por B ao final do cálculo atribuir o valor" +
                "para uma variável C.");
    }

    public void Leitor() {
        System.out.println("Digite dois numeros inteiros:");
        valorA = entrada.nextInt();
        System.out.println("Digite o segundo numero:");
        valorB = entrada.nextInt();

        if (valorA == valorB) {
            variavelC = valorA + valorB;
        } else {
            variavelC = valorA * valorB;
        }

        System.out.println("O resultado e esse:" + variavelC);
    }

    public static void main(String[] args) {
        exercicio4 obj = new exercicio4();
        mostrarNome();
        obj.Leitor();

    }
}
