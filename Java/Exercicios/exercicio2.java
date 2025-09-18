package Exercicios;

import java.time.LocalDate;
import java.util.Scanner;

public class exercicio2 {

    String nome, apelido;
    int ano, idade;

    Scanner entrada = new Scanner(System.in);
    int anoatual = LocalDate.now().getYear();

    public static void mostrarNome() {
        System.out.println("Seja bem vindo ao meu exeercicio 2");
        System.out.println("Leia seu nome, apelido, telefone, ano de nascimento e escreva na tela. Calcule a sua\n" + //
                "idade e escreva na tela.");
    }

    public void intrduzirDaos() {

        System.out.println("Escreva o seu nome:");
        nome = entrada.nextLine();

        System.out.println("Escreva o seu apelido:");
        apelido = entrada.nextLine();

        System.out.println("Escreva o apenas o nao em que nasceu:");
        ano = entrada.nextInt();

        idade = anoatual - ano;

        System.out.println("\n===== Dados Inseridos =====");
        System.out.println("Nome: " + nome);
        System.out.println("Apelido: " + apelido);
        System.out.println("Ano de nascimento: " + ano);
        System.out.println("Idade: " + idade + " anos");
    }

    public static void main(String[] args) {
        exercicio2 obj = new exercicio2();

        mostrarNome();
        obj.intrduzirDaos();

    }
}
