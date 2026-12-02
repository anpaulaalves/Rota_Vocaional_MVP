#include "quiz.h"

//Estabelecendo que as pontuações das 10 áreas começam com 0.
int pontuacoes[qtd_areas] = {0};

//Vetor para registrar as áreas cque obtiveram a maior pontuação.
int vencedores[qtd_areas];


//Validação do identificador: entre 0 e 9, inclusive
//Lógica: A resposta marcada conteém o identificador da área; Marcou, o ponto é somado naquela área.
void registrar_resposta (int identificador) {
    if (identificador >= 0 && identificador < qtd_areas) {
        pontuacoes[identificador]++;
    }
}

//Lógica: começa atribuindo a pontuação da área 0 e vai comparando com as outras áreas
int maior_pontuacao (void) {
    int maior = pontuacoes[0];
    for (int i = 1; i < qtd_areas; i++) {
        if (maior < pontuacoes[i]) {
            maior = pontuacoes[i];
        } 
    }
    return maior;
}

//Está percorrendo todas as pontuações para ver se tem mais de uma área com a maior pontuação. Armazena o identificador no vetor vencedores e dá a quantidade de áreas vencedoras.
int contar_vencedores (void) {
    int qtd_vencedores = 0;
    int maior = maior_pontuacao();
    for (int i = 0; i < qtd_areas; i++) {
        if (maior == pontuacoes[i]) {
            vencedores[qtd_vencedores]=i;
            qtd_vencedores++;
        }
    }
    return qtd_vencedores;
}