package Exercicios;

import java.util.Scanner;

public class exercicio1 {

    String nome, morada;
    char genero;
    int idade, telefone;
    float altura;

    Scanner entrada = new Scanner(System.in);

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao sistema do vicente Sambo Junior");

    };

    public void introduzirDadosELer() {

        System.out.println("Qual e o seu nome:");
        nome = entrada.nextLine();

        System.out.println("Qual e a sua morada:");
        morada = entrada.nextLine();

        System.out.println("Qual e a sua idade:");
        idade = entrada.nextInt();

        System.out.println("Qual e o seu genero (M/F)");
        genero = entrada.next().charAt(0);

        System.out.println("Qual e o seu numero de telefone:");
        telefone = entrada.nextInt();

        System.out.println("Qual e a sua altura:");
        altura = entrada.nextFloat();

        System.out.println("///////////////////////////////////////////////////");
        System.out.println("Os dados que voce me forneseu sao esses");
        System.out.println("O seu nome e :" + nome);
        System.out.println("A sua idade e essa :" + idade);
        System.out.println("A sua morada e essa :" + morada);
        System.out.println("O seu genero e esse :" + genero);
        System.out.println("O seu telefone e esse : *258 " + telefone);

    }

    public static void main(String[] args) {
        exercicio1 obj = new exercicio1();
        mostrarNome();
        obj.introduzirDadosELer();

    }

}
