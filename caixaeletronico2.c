#include <stdio.h>

//PROTÓTIPOS
float depositar(float saldo);
float sacar(float saldo);
float versaldo(float saldo);
float vermenu(float saldo);
float valornegativo(float saldo);
float depositonegativo(float deposito);
float saquenegativo(float saque);

int main() {
    float saldo;
    printf("\nSeja bem vindo ao caixa eletrônico!\n");
    printf("Insira o valor da sua conta: ");
    scanf("%f", &saldo);
    printf("\nSaldo cadastrado.\n");
    saldo = valornegativo(saldo);

    saldo = vermenu(saldo);
    return 0;
}

float depositar(float saldo){
    float deposito;
    printf("Digite o valor que deseja depositar: ");
    scanf("%f", &deposito);
    deposito = depositonegativo(deposito);
    saldo += deposito;
    printf("\nDepósito realizado.\n");
    return saldo;
}

float sacar(float saldo){
    float saque;
    printf("Digite o valor que deseja sacar: R$ ");
    scanf("%f", &saque);
    saque = saquenegativo(saque);
    if(saque > saldo) {
        printf("\nSaque não realizado. Valor superior ao saldo.\n");
        printf("Saldo atual: R$ %2.f\n", saldo);
        return saldo;
    } else {
        printf("\nSaque realizado.\n");
        saldo -= saque;
        return saldo;
    }
}

float versaldo(float saldo){
    printf("\nSeu saldo atual é de: R$ %.2f\n", saldo);
}

float vermenu(float saldo) {
    int menu;

    while(1){
        printf("\n-----Menu-----\n");
        printf("1 - Ver saldo\n");
        printf("2 - Sacar\n");
        printf("3 - Depositar\n");
        printf("4 - Sair\n");
        printf("Opção ");
        scanf("%d", &menu);

        switch(menu){
            case 1:
                versaldo(saldo);
                break;
            case 2:
                saldo = sacar(saldo);  
                break;
            case 3:
                saldo = depositar(saldo);
                break;
            case 4:
                printf("\nFinalizando o caixa.\n");
                return saldo;
            default:
                printf("\nOpção não existe\n");
        }
    }

    return saldo;
}

float valornegativo(float saldo){
    while(saldo < 0){
        printf("Atenção, seu saldo não pode ser negativo.\n");
        printf("Insira um valor válido: ");
        scanf("%f", &saldo);
    }
    return saldo;
}

float depositonegativo(float deposito){
    while(deposito < 0){
        printf("Atenção, seu deposito não pode ser negativo.\n");
        printf("Insira um valor válido: ");
        scanf("%f", &deposito);
    }
    return deposito;
}

float saquenegativo(float saque){
    while(saque < 0){
        printf("Atenção, seu saque não pode ser negativo.\n");
        printf("Insira um valor válido: ");
        scanf("%f", &saque);
    }
    return saque;
}