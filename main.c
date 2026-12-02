#include <stdio.h>
#include <ctype.h>
#include "dados.h"
#include "quiz.h"

int main(void) {
    char resposta, entrada[100];
    int indice, caractere;

    printf("\n ---------------- ROTA VOCACIONAL ---------------- \n");
    printf("\nBem-vindo ao RotaVocacional!\n");
   
    printf("\nO RotaVocacional tem como objetivo ajudar você a identificar áreas profissionais que mais se aproximam dos seus interesses, preferências e habilidades.\n");

    printf("\nAo longo do teste, serão apresentadas 20 perguntas envolvendo diferentes situações e atividades do cotidiano.\n");

    printf("\nPara cada pergunta, escolha apenas uma alternativa, de A a E, que melhor represente suas preferências. Não existem respostas certas ou erradas. Responda com aquilo com que você mais se identifica.\n");

    printf("\nAo final, você conhecerá as áreas profissionais com as quais demonstrou maior afinidade.\n");

    printf("\nLembre-se: o resultado deste teste não determina sua escolha profissional. Ele é uma ferramenta de autoconhecimento e orientação que poderá auxiliar você na exploração de diferentes possibilidades de carreira.\n");

    printf("\nVamos descobrir novos caminhos?\n");


//Laço para exibir as perguntas com as alternativas. Tem a solicitação da resposta tb.
    for (int i = 0; i < qtd_perguntas; i++) {
        printf("\n- QUESTÃO %d/20\n", i+1);
        printf("%s\n", perguntas[i].texto_pergunta);

        for (int j=0; j < qtd_alternativas; j++) {
            printf("\n%c) %s", 'A'+j, perguntas[i].alternativas[j].texto_alternativa);
        }
        //Para pegar a resposta
        while (1) {
            printf("\nRESPOSTA: ");
            
            //Caso a leitura falhe, o programa encerra
            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                printf("\nLeitura encerrada.\n");
                return 1;
            }

            resposta = toupper((unsigned char) entrada[0]);

             // Verifica se foi digitada apenas uma letra de A a E. Se foi, sai desse while
            if (resposta >= 'A' && resposta <= 'E' && entrada[1] == '\n') {
                break;
            }

            // Descarta caracteres excedentes, caso a entrada seja muito longa
            int posicao = 0;

             while (entrada[posicao] != '\n' && entrada[posicao] != '\0') {
                posicao++;
            }

            if (entrada[posicao] == '\0') {
                 while ((caractere = getchar()) != '\n' && caractere != EOF) {
                }
             }

            printf("\nResposta inválida! Digite apenas uma letra de A a E.\n");
        }
        indice = resposta - 'A'; //Para converter a resposta letra para número A é 0, B é 1 ...
        registrar_resposta (perguntas[i].alternativas[indice].identificador); //vai pontuando a área da letra
    }

    int maior = maior_pontuacao();

    int quantidade = contar_vencedores();
    
    printf("\n\n---------------- RESULTADO DO TESTE ----------------\n");
    
    for (int i = 0; i < quantidade; i++) {
        int id = vencedores[i];
        printf("\n\n* ÁREA COM MAIOR PONTUAÇÃO: %s\n", areas[id].nome_area);
        printf("\nDESCRIÇÃO DA ÁREA: %s\n", areas[id].descricao);
        printf("\nPONTUAÇÃO: %d\n", maior);
    }

    return 0;
}