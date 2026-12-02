# Rota_Vocaional_MVP

# 🧭 RotaVocacional

## 📖 Sobre o projeto

O RotaVocacional é um projeto acadêmico desenvolvido em linguagem C, com o objetivo de auxiliar os usuários na identificação de áreas profissionais relacionadas aos seus interesses, preferências e habilidades.

Por meio de um questionário interativo, o sistema analisa as respostas do usuário e apresenta as áreas profissionais com as quais ele demonstrou maior afinidade.

O projeto possui duas versões de execução: uma pelo terminal e outra por meio de uma interface gráfica desenvolvida com GTK 4.

## ⚙️ Funcionalidades

- Questionário com 20 perguntas situacionais.
- Cinco alternativas por pergunta.
- Sistema automático de pontuação.
- Identificação das áreas de maior afinidade.
- Tratamento de empates.
- Apresentação da descrição das áreas profissionais.
- Validação das respostas na versão terminal.
- Interface gráfica interativa.
- Barra de progresso do questionário na versão gráfica.
- Possibilidade de refazer o teste na versão gráfica.

## 📂 Estrutura do projeto

```text
RotaVocacional/
│
├── dados.h
├── dados.c
├── quiz.h
├── quiz.c
├── main.c
├── interface.c
└── README.md
```

| Arquivo | Responsabilidade |
|---------|------------------|
| `dados.h` | Definição das constantes, estruturas e declarações dos dados. |
| `dados.c` | Armazenamento das perguntas, alternativas e áreas profissionais. |
| `quiz.h` | Declaração das funções e variáveis de controle do questionário. |
| `quiz.c` | Processamento das pontuações e identificação dos resultados. |
| `main.c` | Execução do questionário pelo terminal. |
| `interface.c` | Implementação da interface gráfica utilizando GTK 4. |
| `README.md` | Documentação do projeto. |

## 🎓 Áreas profissionais avaliadas

1. Tecnologia da Informação
2. Ciências Exatas e Engenharias
3. Ciências da Saúde
4. Educação
5. Ciências Humanas e Sociais
6. Comunicação e Linguagens
7. Artes e Design
8. Administração e Finanças
9. Ciências Biológicas e Ambientais
10. Direito e Serviço Público

## 🧠 Como funciona?

Cada pergunta apresenta cinco alternativas associadas a diferentes áreas profissionais.

Ao selecionar uma alternativa, o sistema acrescenta um ponto à área correspondente.

Ao final das 20 perguntas, o sistema compara as pontuações e apresenta a área com maior afinidade, juntamente com sua descrição.

Caso duas ou mais áreas obtenham a mesma pontuação máxima, todas elas serão apresentadas no resultado.

O questionário foi estruturado de forma equilibrada, garantindo que cada área profissional apareça dez vezes ao longo do teste, sendo duas vezes em cada posição de alternativa (A, B, C, D e E).

## 🖥️ Interface gráfica

### Tela inicial

Apresentação do projeto e orientações para iniciar o teste.

<p align="center">
  <img src="imagens/tela_inicial.png" width="700">
</p>

### Tela do questionário

Apresentação das perguntas, alternativas e barra de progresso.

<p align="center">
  <img src="imagens/tela_na_pergunta_8.png" width="700">
</p>

### Tela de resultados

Exibição das áreas profissionais de maior afinidade.

<p align="center">
  <img src="imagens/resultado.png" width="700">
</p>

## 💻 Tecnologias utilizadas

![C](https://img.shields.io/badge/Linguagem-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![GTK](https://img.shields.io/badge/Interface-GTK%204-4A86CF?style=for-the-badge)
![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white)
![VS Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge)

## 📚 Conceitos de programação aplicados

- Variáveis e tipos de dados.
- Estruturas condicionais.
- Estruturas de repetição.
- Vetores e matrizes de dados.
- Estruturas (`struct`).
- Funções.
- Ponteiros.
- Constantes e diretivas de pré-processamento.
- Modularização de código.
- Validação de entradas.
- Programação orientada a eventos.
- Funções de callback.
- Estilização de interface gráfica com CSS.


## 🚀 Como executar o projeto

### Pré-requisitos

- Compilador C (GCC ou Clang).
- GTK 4 (para a versão gráfica).
- pkg-config (para a compilação da versão gráfica).

### Versão terminal

Compile os arquivos:

```bash
gcc -Wall -Wextra main.c dados.c quiz.c -o main
```

Execute o programa:

```bash
./main
```

### Versão gráfica

#### Instalação das dependências no macOS

Utilizando o Homebrew:

```bash
brew install gtk4 pkg-config
```

Verifique a instalação:

```bash
pkg-config --modversion gtk4
```

#### Instalação das dependências no Ubuntu/Debian

```bash
sudo apt update
sudo apt install build-essential libgtk-4-dev pkg-config
```

#### Compilação

```bash
gcc -Wall -Wextra interface.c dados.c quiz.c -o interface $(pkg-config --cflags --libs gtk4)
```

#### Execução

```bash
./interface
```

**Observação:** os arquivos `main.c` e `interface.c` não devem ser compilados juntos, pois cada um possui sua própria função `main()`.

A versão gráfica utiliza GTK 4.12 ou superior.

## 🖥️ Interface gráfica

A interface gráfica é organizada em três etapas:

### Tela inicial

Apresentação do projeto, orientações gerais e botão para iniciar
o questionário.

### Tela do questionário

Apresentação de uma pergunta por vez, cinco alternativas
interativas e barra de progresso.

### Tela de resultados

Exibição das áreas profissionais de maior afinidade, suas
descrições, pontuações e opção para refazer o teste.

## 🔮 Possíveis melhorias futuras

- Integração com banco de dados.
- Cadastro de usuários.
- Armazenamento do histórico de resultados.
- Apresentação de gráficos de pontuação.
- Recomendações de cursos e profissões.
- Exportação dos resultados em PDF.
- Desenvolvimento de uma versão web.

## 📌 Status do projeto

MVP — Minimum Viable Product (Produto Mínimo Viável).

A versão atual concentra-se nas funcionalidades essenciais do questionário vocacional, sem necessidade de integração com banco de dados.

## ⚠️ Aviso importante

O RotaVocacional é uma ferramenta educacional de autoconhecimento e orientação profissional.

O resultado não constitui uma avaliação psicológica ou vocacional profissional e não deve ser utilizado como único critério para a escolha de uma carreira.

---

**RotaVocacional — Descubra novos caminhos para o seu futuro profissional.**