#include "quiz.h"

//Estabelecendo que as pontuações das 10 áreas começam com 0.
int pontuacoes[qtd_areas] = {0};


//Validação do identificador: entre 0 e 9, inclusive
//Lógica: A resposta marcada conteém o identificador da área; Marcou, o ponto é somado naquela área.
void registrar_resposta (int identificador) {
    if (identificador >= 0 && identificador < qtd_areas) {
        pontuacoes[identificador]++;
    }
};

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