#ifndef QUIZ_H
#define QUIZ_H

#include "dados.h"

//Vetor de números com 10 campos. Cada campo é a pontuação de cada área.
extern int pontuacoes[qtd_areas];

extern int vencedores[qtd_areas];

//Função que registra a pontuação.
void registrar_resposta(int identificador);

//Função que verifica a maior pontuação.
int maior_pontuacao(void);

//Função para identificar a área vencedora
int contar_vencedores (void);

//Vetor 
extern int vencedores[qtd_areas];

#endif
