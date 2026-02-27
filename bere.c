#include <stdio.h>
#include <string.h>

float totalLimpeza = 0;
float totalAlimentos = 0;
float totalPadaria = 0;

int vendas = 0;

void limpeza() {

    float Detergente = 1.99;
    float Sabao = 9.99;
    float Esponja = 1.50;
    float Amaciante = 15.00;
    int state = 1;
    int quantidade;

    char input[50];

    printf("\n1. Material de Limpeza\n");
    printf("11 Detergente R$1.99\n");
    printf("12 Sabao em Po R$8.99\n");
    printf("13 Esponja R$1.50\n");
    printf("14 Amaciante R$15.00\n");
    printf("15 Voltar\n\n");

    while(state) { 

        printf("limpeza ");
        scanf("%s", input);

        if(strcmp(input,"11")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Detergente * quantidade;

        }

        else if(strcmp(input,"12")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Sabao * quantidade;

        }

        else if(strcmp(input,"13")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Esponja * quantidade;
        
        }

        else if(strcmp(input,"14")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Amaciante * quantidade;
        
        }

        else if(strcmp(input, "15")==0) {

            state = 0;
        }

        else {

            printf("Codigo Invalido\n");

        }
    }
    }

    void Alimentos() {

    float Cafe = 1.99;
    float Leite = 9.99;
    float Arroz = 1.50;
    float Feijao = 15.00;
    float Acucar = 5.00;
    int state = 1;
    int quantidade;

    char input[50];

    printf("\n2. Alimentos\n");
    printf("21 Cafe R$1.99\n");
    printf("22 Leite R$8.99\n");
    printf("23 Arroz R$1.50\n");
    printf("24 Feijao R$15.00\n");
    printf("25 Voltar\n\n");

    while(state) { 

        printf("Alimentos ");
        scanf("%s", input);

        if(strcmp(input,"21")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalAlimentos += Cafe * quantidade;

        }

        else if(strcmp(input,"22")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Leite * quantidade;

        }

        else if(strcmp(input,"23")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Arroz * quantidade;
        
        }

        else if(strcmp(input,"24")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Feijao * quantidade;
        
        }

        else if(strcmp(input,"25")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Acucar * quantidade;
        
        }

        else if(strcmp(input, "26")==0) {

            state = 0;
        }

        else {

            printf("Codigo Invalido\n");

        }
    }
    }

    void Padaria() {

    float Paodeforma = 9.50;
    float Paointegral = 12.50;
    float PaoFrances = 1.90;
    float Sonho = 8.50;
    int state = 1;
    int quantidade;

    char input[50];

    printf("\n3. Padaria\n");
    printf("31 Pao De Forma R$9.50\n");
    printf("32 Pao Integral R$12.50\n");
    printf("33 Pao Frances R$1.90\n");
    printf("34 Sonho R$8.50\n");
    printf("35 Voltar\n\n");

    while(state) { 

        printf("Padaria ");
        scanf("%s", input);

        if(strcmp(input,"31")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalAlimentos += Paodeforma * quantidade;

        }

        else if(strcmp(input,"32")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Paointegral * quantidade;

        }

        else if(strcmp(input,"33")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += PaoFrances * quantidade;
        
        }

        else if(strcmp(input,"34")==0) {

            printf("quantidade :");
            scanf("%d", &quantidade);

            totalLimpeza += Sonho * quantidade;
        
        }

        else if(strcmp(input, "35")==0) {

            state = 0;
        }

        else {

            printf("Codigo Invalido\n");

        }
    }

    




    }


int main() {
    int opcao;

    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Material de Limpeza\n");
        printf("2. Venda de Alimentos\n");
        printf("3. Padaria\n");
        printf("4. Pagamento\n");
        printf("5. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: limpeza(); break;
            case 2: Alimentos(); break;
            case 3: Padaria(); break;
            case 4: /* chamar pagamento */ break;
            case 5: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }

    } while(opcao != 5);

    return 0;
}