#include <gtk/gtk.h>
#include "dados.h"
#include "quiz.h"

// Componentes da interface
GtkWidget *janela;
GtkWidget *caixa;

// Controle do questionário
int pergunta_atual = 0;

// Protótipos das funções
void tela_inicial(void);
void exibir_pergunta(void);
void exibir_resultado(void);


// Cria uma nova tela
void preparar_tela(void) {

    caixa = gtk_box_new(GTK_ORIENTATION_VERTICAL, 18);

    gtk_widget_set_margin_top(caixa, 30);
    gtk_widget_set_margin_bottom(caixa, 30);
    gtk_widget_set_margin_start(caixa, 40);
    gtk_widget_set_margin_end(caixa, 40);

    gtk_window_set_child(GTK_WINDOW(janela), caixa);
}


// Adiciona um texto à tela
void adicionar_texto(const char *texto, const char *estilo) {

    GtkWidget *label = gtk_label_new(texto);

    gtk_label_set_wrap(GTK_LABEL(label), TRUE);
    gtk_label_set_xalign(GTK_LABEL(label), 0.0);

    gtk_widget_add_css_class(label, estilo);

    gtk_box_append(GTK_BOX(caixa), label);
}


// Inicia ou reinicia o questionário
void iniciar_teste(GtkButton *botao, gpointer dados) {

    (void) botao;
    (void) dados;

    pergunta_atual = 0;

    // Zera as pontuações
    for (int i = 0; i < qtd_areas; i++) {
        pontuacoes[i] = 0;
    }

    exibir_pergunta();
}


// Tela inicial
void tela_inicial(void) {

    preparar_tela();

    adicionar_texto("ROTA VOCACIONAL", "titulo");

    adicionar_texto(
        "Descubra novos caminhos para o seu futuro profissional.",
        "subtitulo"
    );

    adicionar_texto(
        "Bem-vindo ao RotaVocacional!\n\n"
        "Este teste tem como objetivo ajudar você a identificar "
        "áreas profissionais que mais se aproximam dos seus "
        "interesses, preferências e habilidades.\n\n"
        "Serão apresentadas 20 perguntas. Para cada uma delas, "
        "selecione a alternativa com a qual mais se identifica.\n\n"
        "Não existem respostas certas ou erradas.\n\n"
        "O resultado é uma ferramenta de autoconhecimento "
        "e não determina sua escolha profissional.",
        "texto"
    );

    GtkWidget *botao =
        gtk_button_new_with_label("INICIAR TESTE");

    gtk_widget_add_css_class(botao, "principal");

    g_signal_connect(botao, "clicked",
                     G_CALLBACK(iniciar_teste), NULL);

    gtk_box_append(GTK_BOX(caixa), botao);
}


// Registra a alternativa selecionada
void responder(GtkButton *botao, gpointer dados) {

    (void) botao;

    int indice = GPOINTER_TO_INT(dados);

    int identificador =
        perguntas[pergunta_atual].alternativas[indice].identificador;

    registrar_resposta(identificador);

    pergunta_atual++;

    if (pergunta_atual < qtd_perguntas) {
        exibir_pergunta();
    } else {
        exibir_resultado();
    }
}


// Tela das perguntas
void exibir_pergunta(void) {

    preparar_tela();

    adicionar_texto("ROTA VOCACIONAL", "titulo");

    // Identificação da pergunta
    char progresso[50];

    g_snprintf(progresso, sizeof(progresso),
               "Questão %d de %d",
               pergunta_atual + 1, qtd_perguntas);

    adicionar_texto(progresso, "subtitulo");

    // Barra de progresso
    GtkWidget *barra = gtk_progress_bar_new();

    gtk_progress_bar_set_fraction(
        GTK_PROGRESS_BAR(barra),
        (double) pergunta_atual / qtd_perguntas
    );

    gtk_box_append(GTK_BOX(caixa), barra);

    // Enunciado
    adicionar_texto(
        perguntas[pergunta_atual].texto_pergunta,
        "pergunta"
    );

    // Criação dos cinco botões de resposta
    for (int j = 0; j < qtd_alternativas; j++) {

        char alternativa[250];

        g_snprintf(
            alternativa, sizeof(alternativa),
            "%c) %s",
            'A' + j,
            perguntas[pergunta_atual]
                .alternativas[j].texto_alternativa
        );

        GtkWidget *botao = gtk_button_new();

        GtkWidget *label = gtk_label_new(alternativa);

        gtk_label_set_wrap(GTK_LABEL(label), TRUE);
        gtk_label_set_xalign(GTK_LABEL(label), 0.0);

        gtk_button_set_child(GTK_BUTTON(botao), label);

        gtk_widget_add_css_class(botao, "alternativa");

        g_signal_connect(
            botao, "clicked",
            G_CALLBACK(responder),
            GINT_TO_POINTER(j)
        );

        gtk_box_append(GTK_BOX(caixa), botao);
    }
}


// Tela dos resultados
void exibir_resultado(void) {

    preparar_tela();

    adicionar_texto("RESULTADO DO TESTE", "titulo");

    int maior = maior_pontuacao();
    int quantidade = contar_vencedores();

    if (quantidade == 1) {
        adicionar_texto(
            "Sua área de maior afinidade:",
            "subtitulo"
        );
    } else {
        adicionar_texto(
            "Suas áreas de maior afinidade:",
            "subtitulo"
        );
    }

    // Área de rolagem para resultados com empate
    GtkWidget *rolagem = gtk_scrolled_window_new();

    gtk_widget_set_vexpand(rolagem, TRUE);

    gtk_scrolled_window_set_policy(
        GTK_SCROLLED_WINDOW(rolagem),
        GTK_POLICY_NEVER,
        GTK_POLICY_AUTOMATIC
    );

    GtkWidget *resultados =
        gtk_box_new(GTK_ORIENTATION_VERTICAL, 15);

    gtk_scrolled_window_set_child(
        GTK_SCROLLED_WINDOW(rolagem), resultados
    );

    gtk_box_append(GTK_BOX(caixa), rolagem);

    // Exibe todas as áreas vencedoras
    for (int i = 0; i < quantidade; i++) {

        int id = vencedores[i];

        GtkWidget *cartao =
            gtk_box_new(GTK_ORIENTATION_VERTICAL, 10);

        gtk_widget_add_css_class(cartao, "cartao");

        GtkWidget *nome =
            gtk_label_new(areas[id].nome_area);

        gtk_label_set_wrap(GTK_LABEL(nome), TRUE);
        gtk_label_set_xalign(GTK_LABEL(nome), 0.0);
        gtk_widget_add_css_class(nome, "area");

        GtkWidget *descricao =
            gtk_label_new(areas[id].descricao);

        gtk_label_set_wrap(GTK_LABEL(descricao), TRUE);
        gtk_label_set_xalign(GTK_LABEL(descricao), 0.0);

        char pontos[50];

        g_snprintf(pontos, sizeof(pontos),
                   "Pontuação: %d de %d",
                   maior, qtd_perguntas);

        GtkWidget *pontuacao = gtk_label_new(pontos);

        gtk_label_set_xalign(GTK_LABEL(pontuacao), 0.0);
        gtk_widget_add_css_class(pontuacao, "pontos");

        gtk_box_append(GTK_BOX(cartao), nome);
        gtk_box_append(GTK_BOX(cartao), descricao);
        gtk_box_append(GTK_BOX(cartao), pontuacao);

        gtk_box_append(GTK_BOX(resultados), cartao);
    }

    adicionar_texto(
        "Explore suas possibilidades. Seu futuro não se "
        "resume ao resultado de um teste!",
        "texto"
    );

    GtkWidget *botao =
        gtk_button_new_with_label("REFAZER TESTE");

    gtk_widget_add_css_class(botao, "principal");

    g_signal_connect(botao, "clicked",
                     G_CALLBACK(iniciar_teste), NULL);

    gtk_box_append(GTK_BOX(caixa), botao);
}


// Estilização da interface
void configurar_estilo(void) {

    GtkCssProvider *css = gtk_css_provider_new();

    const char *estilo =

        "window {"
        "   background-color: #F0F4F8;"
        "   color: #243447;"
        "}"

        "label {"
        "   font-size: 15px;"
        "   color: #243447;"
        "}"

        ".titulo {"
        "   font-size: 32px;"
        "   font-weight: bold;"
        "   color: #173F5F;"
        "}"

        ".subtitulo {"
        "   font-size: 19px;"
        "   font-weight: bold;"
        "   color: #20639B;"
        "}"

        ".pergunta {"
        "   font-size: 20px;"
        "   font-weight: bold;"
        "}"

        ".texto {"
        "   font-size: 16px;"
        "}"

        ".principal {"
        "   background-image: none;"
        "   background-color: #20639B;"
        "   color: white;"
        "   border-radius: 10px;"
        "   padding: 15px;"
        "   font-weight: bold;"
        "}"

        ".principal label {"
        "   color: white;"
        "}"

        ".principal:hover {"
        "   background-color: #173F5F;"
        "}"

        ".alternativa {"
        "   background-image: none;"
        "   background-color: white;"
        "   border: 1px solid #CCD9E5;"
        "   border-radius: 10px;"
        "   padding: 14px;"
        "}"

        ".alternativa:hover {"
        "   background-color: #D9EAF7;"
        "   border-color: #20639B;"
        "}"

        ".cartao {"
        "   background-color: white;"
        "   border: 1px solid #CCD9E5;"
        "   border-radius: 12px;"
        "   padding: 20px;"
        "}"

        ".area {"
        "   font-size: 22px;"
        "   font-weight: bold;"
        "   color: #173F5F;"
        "}"

        ".pontos {"
        "   font-weight: bold;"
        "   color: #16805D;"
        "}"

        "progressbar trough {"
        "   min-height: 10px;"
        "   background-color: #D9E2EC;"
        "   border-radius: 5px;"
        "}"

        "progressbar progress {"
        "   min-height: 10px;"
        "   background-color: #20639B;"
        "   border-radius: 5px;"
        "}";

    gtk_css_provider_load_from_string(css, estilo);

    gtk_style_context_add_provider_for_display(
        gdk_display_get_default(),
        GTK_STYLE_PROVIDER(css),
        GTK_STYLE_PROVIDER_PRIORITY_APPLICATION
    );

    g_object_unref(css);
}


// Criação da janela
void ativar(GtkApplication *app, gpointer dados) {

    (void) dados;

    janela = gtk_application_window_new(app);

    gtk_window_set_title(
        GTK_WINDOW(janela), "RotaVocacional"
    );

    gtk_window_set_default_size(
        GTK_WINDOW(janela), 900, 750
    );

    configurar_estilo();

    tela_inicial();

    gtk_window_present(GTK_WINDOW(janela));
}


// Função principal da interface
int main(int argc, char *argv[]) {

    GtkApplication *app;

    app = gtk_application_new(
        "br.com.rotavocacional",
        G_APPLICATION_DEFAULT_FLAGS
    );

    g_signal_connect(
        app, "activate",
        G_CALLBACK(ativar), NULL
    );

    int status = g_application_run(
        G_APPLICATION(app), argc, argv
    );

    g_object_unref(app);

    return status;
}