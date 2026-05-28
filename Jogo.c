#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Desafio Super Trunfo - Times

int main() {

    // =========================
    // Cruzeiro Esporte Clube
    // =========================

    char time_nome_cruzeiro[30] = "Cruzeiro";

    char ano_de_criacao_cruzeiro[20] = "1921";

    int cruzeiro_libertadores = 2;
    char cruzeiro_anos_libertadores[50] = "1976 e 1997";

    int cruzeiro_brasileirao = 4;
    char cruzeiro_anos_brasileirao[50] =
        "1966, 2003, 2013 e 2014";

    int cruzeiro_copa_brasil = 6;
    char cruzeiro_anos_copa_brasil[100] =
        "1993, 1996, 2000, 2003, 2017 e 2018";

    int cruzeiro_idolos_historicos = 10;
    char cruzeiro_lista_idolos[200] =
        "Tostao, Dirceu Lopes, Joaozinho, Alex, Wilson Piazza, Ronaldo, Juan Pablo Sorin e Fabio";

    int cruzeiro_titulos_nacionais = 10;
    char cruzeiro_lista_titulos_nacionais[100] =
        "4 Brasileiros e 6 Copas do Brasil";

    int cruzeiro_titulos_internacionais = 7;
    char cruzeiro_lista_internacionais[100] =
        "2 Libertadores, 2 Supercopas, 1 Recopa e 2 Copas Conmebol";

    int cruzeiro_titulos_estaduais = 38;
    char cruzeiro_lista_estaduais[50] =
        "38 Campeonatos Mineiros";

    // Vitorias em Classico no Mineirao
    char cruzeiro_vitorias_classicos_mineirao[50] =
        "90 vitorias do Cruzeiro";

    // Vitorias em Classico na Arena MRV
    char cruzeiro_vitorias_classicos_arena_mrv = "3 vitorias do Cruzeiro";


    // =========================
    // Clube Atletico Mineiro
    // =========================

    char time_nome_atletico[30] = "Atletico Mineiro";

    char ano_de_criacao_atletico[20] = "1908";

    int atletico_libertadores = 1;
    char atletico_anos_libertadores[20] = "2013";

    int atletico_brasileirao = 3;
    char atletico_anos_brasileirao[50] =
        "1937, 1971 e 2021";

    int atletico_copa_brasil = 2;
    char atletico_anos_copa_brasil[50] =
        "2014 e 2021";

    int atletico_idolos_historicos = 9;
    char atletico_lista_idolos[100] =
        "Reinaldo, Dada Maravilha, Ronaldinho, Victor e Hulk";

    int atletico_titulos_nacionais = 5;
    char atletico_lista_titulos_nacionais[100] =
        "3 Brasileiros e 2 Copas do Brasil";

    int atletico_titulos_internacionais = 4;
    char atletico_lista_titulos_internacionais[100] =
        "1 Libertadores, 1 Recopa e 2 Copas Conmebol";

    int atletico_titulos_estaduais = 49;
    char atletico_lista_estaduais[50] =
        "49 Campeonatos Mineiros";

    // Vitorias em classico no Mineirao
    char atletico_vitorias_mineirao[50] =
        "80 vitorias do Atletico";

    // Vitorias no classico na Arena MRV
    char atletico_vitorias_arena_mrv[50] =
        "2 vitorias do Atletico";


    // =========================
    // MENU
    // =========================

    int opcao;

    printf("=====================================\n");
    printf("      SUPER TRUNFO MINEIRO\n");
    printf("=====================================\n");

    printf("Escolha um atributo para disputa:\n\n");

    printf("1 - Libertadores\n");
    printf("2 - Brasileirao\n");
    printf("3 - Copa do Brasil\n");
    printf("4 - Idolos Historicos\n");
    printf("5 - Titulos Nacionais\n");
    printf("6 - Titulos Internacionais\n");
    printf("7 - Titulos Estaduais\n");
    printf("8 - Vitorias em Classicos no Mineirao\n");
    printf("9 - Vitorias em Classicos na Arena MRV\n");
    printf("0 - Sair\n");

    printf("======================================");
    printf("\nDigite a opcao: ");
    scanf("%d", &opcao);
    


    // =========================
    // COMPARACOES
    // =========================

    switch(opcao){

        case 1:
            printf("\n====================================\n");
            printf("LIBERTADORES");
            printf("\n====================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_libertadores);
            printf("Anos: %s\n",
                    cruzeiro_anos_libertadores);
            printf("\n--------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_libertadores);
            printf("Anos: %s\n",
                    atletico_anos_libertadores);

            printf("\n====================================\n");
            if(cruzeiro_libertadores > atletico_libertadores){

                printf("VENCEDOR: Cruzeiro!");
                printf("\n====================================\n");
            } else if(atletico_libertadores > cruzeiro_libertadores){

                printf("VENCEDOR: Atletico Mineiro!");
                printf("\n====================================\n");
            } else {

                printf("EMPATE!\n");
            }
                
        break;

        case 2:
            printf("====================================\n");
            printf("BRASILEIRAO\n\n");
            printf("====================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_brasileirao);
            printf("Anos: %s\n",
                    cruzeiro_anos_brasileirao);
            printf("\n--------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_brasileirao);
            printf("Anos: %s\n",
                    atletico_anos_brasileirao);

            printf("====================================\n");
            if(cruzeiro_brasileirao > atletico_brasileirao){

                printf("VENCEDOR: Cruzeiro!\n");
                printf("====================================\n");
            } else if(atletico_brasileirao > cruzeiro_brasileirao){

                printf("VENCEDOR: Atletico Mineiro!\n");
                printf("====================================\n");
            } else {

                printf("EMPATE!\n");
            }

        break;

        case 3:
            printf("\n====================================\n");
            printf("COPA DO BRASIL\n\n");
            printf("\n====================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_copa_brasil);
            printf("Anos: %s\n", 
                   cruzeiro_anos_copa_brasil);
            printf("\n------------------------------------\n");
            printf("%s: %d\n\n",
                   time_nome_atletico,
                   atletico_copa_brasil);
            printf("Anos: %s\n", 
                   atletico_anos_copa_brasil);
            printf("======================================\n");
            if(cruzeiro_copa_brasil > atletico_copa_brasil){

                printf("VENCEDOR: Cruzeiro!\n");
                printf("====================================\n");
            } else if(atletico_copa_brasil > cruzeiro_copa_brasil){
                printf("====================================\n");
                printf("VENCEDOR: Atletico Mineiro!\n");

            } else {

                printf("EMPATE!\n");
            }

        break;

        case 4:
            printf("======================================\n");
            printf("IDOLOS HISTORICOS\n");
            printf("======================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_idolos_historicos);
            printf("Maiores Idolos: %s\n", cruzeiro_lista_idolos);

            printf("----------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_idolos_historicos);
            printf("Maiores Idolos: %s\n", atletico_lista_idolos);
            printf("======================================\n");
            if(cruzeiro_idolos_historicos > atletico_idolos_historicos){

                printf("VENCEDOR: Cruzeiro!\n");
                printf("====================================\n");
            } else if(atletico_idolos_historicos > cruzeiro_idolos_historicos){

                printf("VENCEDOR: Atletico Mineiro!\n");
                
                printf("====================================\n");
            } else {
                printf("EMPATE!\n");
            }

        break;

        case 5:
            printf("======================================\n");
            printf("TITULOS NACIONAIS\n");
            printf("======================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_titulos_nacionais);
            printf("Titulos: %s", cruzeiro_titulos_nacionais);
            printf("---------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_titulos_nacionais);
            printf("Titulos: %s", atletico_lista_titulos_nacionais);
            printf("======================================\n");
            if(cruzeiro_titulos_nacionais > atletico_titulos_nacionais){

                printf("VENCEDOR: Cruzeiro!\n");
                printf("======================================\n");
            } else if(atletico_titulos_nacionais > cruzeiro_titulos_nacionais){

                printf("VENCEDOR: Atletico Mineiro!\n");
                printf("======================================\n");
            } else {

                printf("EMPATE!\n");
            }

        break;
        
        case 6:
            printf("======================================\n");
            printf("TITULOS INTERNACIONAIS\n");
            printf("======================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_titulos_internacionais);
            printf:("Titulo Internacionais: %s", cruzeiro_lista_internacionais);
            printf("----------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_titulos_internacionais);
             printf:("Titulo Internacionais: %s", atletico_lista_titulos_internacionais);
             printf("======================================\n");
            if(cruzeiro_titulos_internacionais >
               atletico_titulos_internacionais){

                printf("VENCEDOR: Cruzeiro!\n");
                 printf("======================================\n");
            } else if(atletico_titulos_internacionais >
                      cruzeiro_titulos_internacionais){

                printf("VENCEDOR: Atletico Mineiro!\n");
                printf("======================================\n");
            } else {

                printf("EMPATE!\n");
            }

        break;
    

        case 7:
            printf("======================================\n");
            printf("TITULOS ESTADUAIS\n");
            printf("======================================\n");
            printf("%s: %d\n",
                   time_nome_cruzeiro,
                   cruzeiro_titulos_estaduais);
             printf("------------------------------------\n");
            printf("%s: %d\n",
                   time_nome_atletico,
                   atletico_titulos_estaduais);
            printf("======================================\n");
            if(cruzeiro_titulos_estaduais >
               atletico_titulos_estaduais){

                printf("VENCEDOR: Cruzeiro!\n");
                printf("======================================\n");
            } else if(atletico_titulos_estaduais > cruzeiro_titulos_estaduais){

                printf("VENCEDOR: Atletico Mineiro!\n");
                 printf("======================================\n");
            } else {

                printf("EMPATE!\n");
            }

        break;

        case 8:
        printf("======================================\n");
        printf("VITORIAS EM CLASSICO NO MINEIRAO\n");
        printf("======================================\n");
        printf("%s: %s\n",
           time_nome_cruzeiro,
           cruzeiro_vitorias_classicos_mineirao);
        printf("------------------------------------\n");
        printf("%s: %s\n",
           time_nome_atletico,
           atletico_vitorias_mineirao);
        printf("======================================\n");
        if (cruzeiro_vitorias_classicos_mineirao > atletico_vitorias_mineirao){
            printf("VENCEDOR: Cruzeiro!\n");
             printf("======================================\n");
        }else if (atletico_vitorias_mineirao > cruzeiro_vitorias_classicos_mineirao){
            printf("VENCEDOR: Atletico!\n");
            printf("======================================\n");
        }else{
            printf("EMPATE!\n");
        }
        
break;


case 9:
        printf("======================================\n");
        printf("VITORIAS EM CLASSICO NA ARENA MRV\n");
        printf("======================================\n");

        printf("%s: %d vitorias\n",
           time_nome_cruzeiro,
           cruzeiro_vitorias_classicos_arena_mrv);
        printf("------------------------------------\n");
        printf("%s: %s\n",
           time_nome_atletico,
           atletico_vitorias_arena_mrv);
        printf("======================================\n");
        if (cruzeiro_vitorias_classicos_arena_mrv > atletico_vitorias_arena_mrv){
            printf("VENCEDOR: Cruzeiro!\n");
            printf("======================================\n");
        } else if (atletico_vitorias_arena_mrv > cruzeiro_vitorias_classicos_arena_mrv){
            printf("VENCEDOR: Atletico!\n");
            printf("======================================\n");
        } else {
            printf("EMPATE!\n");
        }
        
break;
        case 0:

            printf("Encerrando o jogo...\n");

        break;        

        default:

            printf("Opcao invalida!\n");

    }

do {

   // MENU
   // SWITCH

} while(opcao != 0);

return 0;

}
