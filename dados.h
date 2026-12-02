//Proteção do cabeçalho
#ifndef DADOS_H
#define DADOS_H


//Definição de quantidades para não ficar um monte de números espalhado no código
#define qtd_alternativas 5
#define qtd_perguntas 20
#define qtd_areas 10


//As alternativas precisam do texto e do identificador para a área
typedef struct {
    char texto_alternativa[200];
    int identificador;
}Alternativa;


//As perguntas precisam do texto e das alernativas
typedef struct {
    char texto_pergunta[700];
    Alternativa alternativas[qtd_alternativas];
}Pergunta;


//As áreas precisam do texto e de um identificador
typedef struct {
    char nome_area[100], descricao[300];
    int identificador;
}Area;


//Externar para poder usar as estruturas fora desse arquivo
extern Pergunta perguntas[qtd_perguntas];
extern Area areas[qtd_areas];

#endif