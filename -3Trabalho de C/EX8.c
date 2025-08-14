#include <stdio.h>
#include <string.h>

#define SENHA_CORRETA 1234
#define TAXA 7

float saldo = 0.0;
char historico[100] = "Nenhuma operação realizada.";

int verificar_senha()
{
    int senha, tentativas = 0;
    while (tentativas < 3)
    {
        printf("Digite a sua senha: ");
        scanf("%d", &senha);
        if (senha == SENHA_CORRETA)
        {
            return 1;
        }
        else
        {
            printf("Senha incorreta. Tentativas restantes: %d\n", 2 - tentativas);
        }
        tentativas++;
    }
    printf("Cartão bloqueado.\n");
    return 0;
}

void deposito()
{
    float valor;
    printf("Digite o valor a depositar: ");
    scanf("%f", &valor);
    if (valor > 0)
    {
        saldo += valor;
        strcpy(historico, "Depósito");
        printf("Depósito efetuado com sucesso.\n");
    }
    else
    {
        printf("Valor inválido para depósito.\n");
    }
}

void levantamento()
{
    float valor;
    printf("Digite o valor a levantar: ");
    scanf("%f", &valor);
    if (valor + TAXA <= saldo)
    {
        saldo -= (valor + TAXA);
        strcpy(historico, "Levantamento");
        printf("Levantamento efetuado com sucesso. Taxa de 7 MZN aplicada.\n");
    }
    else
    {
        printf("Saldo insuficiente para levantamento (incluindo taxa).\n");
    }
}

void transferencia()
{
    float valor;
    printf("Digite o valor a transferir: ");
    scanf("%f", &valor);
    if (valor + TAXA <= saldo)
    {
        saldo -= (valor + TAXA);
        strcpy(historico, "Transferência");
        printf("Transferência efetuada com sucesso. Taxa de 7 MZN aplicada.\n");
    }
    else
    {
        printf("Saldo insuficiente para transferência (incluindo taxa).\n");
    }
}

void consultar_saldo()
{
    printf("Saldo atual: %.2f MZN\n", saldo);
    strcpy(historico, "Consulta de saldo");
}

void ver_historico()
{
    printf("Última operação: %s\n", historico);
}

int menu()
{
    int opcao;
    printf("\n=== ATM MODERNA DO VICENTE SAMBO ===\n");
    printf("1. Depósito\n");
    printf("2. Levantamento\n");
    printf("3. Transferência\n");
    printf("4. Consultar saldo\n");
    printf("5. Ver histórico da última operação\n");
    printf("6. Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    return opcao;
}

int main()
{
    int continuar = 1;

    while (continuar)
    {
        if (!verificar_senha())
        {
            break;
        }

        int opcao = menu();

        switch (opcao)
        {
        case 1:
            deposito();
            break;
        case 2:
            levantamento();
            break;
        case 3:
            transferencia();
            break;
        case 4:
            consultar_saldo();
            break;
        case 5:
            ver_historico();
            break;
        case 6:
            printf("Sessão encerrada. Obrigado por usar a ATM.\n");
            return 0;
        default:
            printf("Opção inválida.\n");
        }

        char resposta;
        printf("Deseja efetuar outra operação? (S/N): ");
        scanf(" %c", &resposta);
        if (resposta != 'S' && resposta != 's')
        {
            continuar = 0;
            printf("Sessão encerrada. Obrigado por usar a ATM.\n");
        }
    }

    return 0;
}
