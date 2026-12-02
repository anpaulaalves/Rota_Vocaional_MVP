//Para usar as estruturas criadas no dados.h
#include "dados.h"

//Preencher o vetor das Áreas na ordem: nome, descrição, identificador
Area areas[qtd_areas] = {
    {"Tecnologia da Informação", "Área voltada ao desenvolvimento de sistemas, programação, análise de dados e soluções tecnológicas. Indicada para pessoas que gostam de tecnologia, raciocínio lógico, inovação e resolução de problemas.", 0},

    {"Ciências Exatas e Engenharias", "Área que envolve cálculos, investigação científica, planejamento e desenvolvimento de projetos. Indicada para pessoas que gostam de matemática, física, desafios lógicos e soluções práticas.", 1},

    {"Ciências da Saúde", "Área dedicada à promoção da saúde, prevenção de doenças e cuidado com as pessoas. Indicada para quem possui interesse pelo funcionamento do corpo humano, empatia e disposição para ajudar.", 2},

    {"Educação", "Área voltada ao ensino, à aprendizagem e ao desenvolvimento das pessoas. Indicada para quem gosta de compartilhar conhecimentos, orientar, comunicar ideias e contribuir para a formação humana.", 3},

    {"Ciências Humanas e Sociais", "Área dedicada à compreensão do comportamento humano, da sociedade, da cultura e das relações sociais. Indicada para pessoas que gostam de investigar, refletir e compreender diferentes realidades.", 4},

    {"Comunicação e Linguagens", "Área voltada à produção e transmissão de informações, ideias e conteúdos. Indicada para pessoas que gostam de escrever, falar, interpretar textos e estabelecer conexões por meio da comunicação.", 5},

    {"Artes e Design", "Área dedicada à expressão artística, à criatividade e ao desenvolvimento de soluções visuais. Indicada para pessoas que gostam de criar, imaginar, experimentar e transformar ideias em produções artísticas.", 6},

    {"Administração e Finanças", "Área voltada à gestão de organizações, recursos, pessoas e investimentos. Indicada para quem gosta de planejamento, organização, liderança, empreendedorismo e tomada de decisões.", 7},

    {"Ciências Biológicas e Ambientais", "Área dedicada ao estudo dos seres vivos, dos ecossistemas e da preservação ambiental. Indicada para pessoas que gostam da natureza, da investigação científica e da sustentabilidade.", 8},

    {"Direito e Serviço Público", "Área voltada ao estudo das leis, dos direitos, da justiça e da gestão pública. Indicada para pessoas que gostam de argumentar, analisar situações, defender direitos e contribuir para a sociedade.", 9}
};



//Preencher o vetor das Perguntas na ordem: texto e alternativas (cada alternativa com o texto e o identificados da área)
Pergunta perguntas[qtd_perguntas] = { 
    {"Sua escola vai organizar uma feira de conhecimentos. Qual atividade você gostaria de assumir?", 
        {
        {"Preparar uma apresentação sobre prevenção de doenças e cuidados com a saúde.", 2},
        {"Planejar a estrutura dos estandes e calcular os materiais necessários.", 1},
        {"Pesquisar como diferentes culturas contribuíram para o desenvolvimento da sociedade.", 4},
        {"Organizar uma oficina para ensinar algo novo aos visitantes.", 3},
        {"Criar um aplicativo para orientar os visitantes durante o evento.", 0}
        }
    },

    {"Você foi convidado a participar de um projeto comunitário. Qual atividade escolheria?",
        {
        {"Organizar o orçamento e planejar a utilização dos recursos.", 7},
        {"Investigar problemas ambientais e propor ações de preservação.", 8},
        {"Pesquisar os direitos da comunidade e formas de participação nas decisões públicas.", 9},
        {"Criar cartazes, ilustrações e a identidade visual da campanha.", 6},
        {"Produzir entrevistas e reportagens para divulgar o projeto.", 5}
        }
    },

    {"Imagine que sua turma precisa melhorar a biblioteca da escola. Como você gostaria de contribuir?",
        {
        {"Preparar atividades de incentivo à leitura para outros estudantes.", 3},
        {"Pesquisar livros sobre saúde e bem-estar para ampliar o acervo.", 2},
        {"Criar um sistema digital para localizar e organizar os livros.", 0},
        {"Selecionar obras que abordem história, cultura e questões sociais.", 4},
        {"Planejar a disposição das estantes, considerando medidas e aproveitamento do espaço.", 1}
        }
    },

    {"Um festival cultural será realizado na sua cidade. Em qual atividade você preferiria trabalhar?",
        {
        {"Orientar a organização sobre regras de segurança e direitos dos participantes.", 9},
        {"Planejar os custos, os ingressos e a organização financeira.", 7},
        {"Desenvolver ações para reduzir o lixo produzido durante o evento.", 8},
        {"Entrevistar os participantes e produzir notícias sobre o festival.", 5},
        {"Criar o cenário e os elementos visuais das apresentações.", 6},
        }
    },

    {"Você recebeu a oportunidade de participar de uma pesquisa. Qual tema escolheria?",
        {
        {"Estudar como as relações sociais influenciam o comportamento das pessoas.", 4},
        {"Investigar como programas de computador podem resolver problemas cotidianos.", 0},
        {"Pesquisar como o corpo humano reage a diferentes hábitos de vida.", 2},
        {"Investigar quais estratégias ajudam as pessoas a aprender melhor.", 3},
        {"Estudar como construir estruturas mais resistentes e eficientes.", 1}
        }
    },

    {"Sua escola quer criar uma revista digital. Qual função mais combina com você?",
        {
        {"Produzir conteúdos sobre animais, plantas e preservação ambiental.", 8},
        {"Pesquisar normas relacionadas à publicação de imagens e informações.", 9},
        {"Planejar os custos e buscar formas de manter a publicação.", 7},
        {"Criar ilustrações, capas e o estilo visual da revista.", 6},
        {"Escrever reportagens e entrevistar pessoas sobre assuntos atuais.", 5}
        }
    },

    {"Um grupo de estudantes deseja criar uma solução para facilitar a vida das pessoas. O que você gostaria de fazer?",
        {
        {"Desenvolver a programação de uma ferramenta digital.", 0},
        {"Projetar e testar um equipamento que facilite tarefas diárias.", 1},
        {"Estudar as necessidades e os hábitos das pessoas que utilizarão o projeto.", 4},
        {"Investigar como a solução poderia contribuir para a saúde das pessoas.", 2},
        {"Preparar orientações para ensinar outras pessoas a utilizar a solução.", 3}
        }
    },

    {"Você vai participar de uma campanha para melhorar seu bairro. Qual tarefa escolheria?",
        {
        {"Investigar problemas de poluição e sugerir soluções ambientais.", 8},
        {"Produzir vídeos e mensagens para divulgar a campanha.", 5},
        {"Criar murais e intervenções artísticas para valorizar os espaços.", 6},
        {"Pesquisar políticas públicas e encaminhar propostas aos órgãos responsáveis.", 9},
        {"Organizar os recursos financeiros e o cronograma das atividades.", 7}
        }
    },

    {"Imagine que você pode participar de uma oficina durante uma semana. Qual escolheria?",
        {
        {"Primeiros socorros e cuidados com a saúde.", 2},
        {"Estudo de culturas, sociedades e relações humanas.", 4},
        {"Planejamento de aulas e atividades educativas.", 3},
        {"Construção de protótipos e resolução de desafios matemáticos.", 1},
        {"Programação e desenvolvimento de jogos digitais.", 0}
        }
    },

    {"Uma instituição está organizando uma exposição aberta ao público. Como você gostaria de participar?",
        {
        {"Desenvolver esculturas, desenhos e a ambientação artística.", 6},
        {"Administrar inscrições, despesas e recursos disponíveis.", 7},
        {"Analisar as regras de acessibilidade e os direitos dos visitantes.", 9},
        {"Produzir textos informativos e entrevistar especialistas.", 5},
        {"Preparar uma exposição sobre biodiversidade e conservação da natureza.", 8}
        }
    },

    {"Você foi convidado a ajudar a melhorar o transporte de sua cidade. Qual contribuição escolheria?",
        {
        {"Desenvolver um aplicativo com informações sobre horários e trajetos.", 0},
        {"Investigar como a mobilidade urbana afeta diferentes grupos sociais.", 4},
        {"Estudar trajetos, distâncias e possíveis melhorias na infraestrutura.", 1},
        {"Pesquisar os efeitos da poluição do trânsito sobre a saúde.", 2},
        {"Criar uma campanha educativa sobre comportamento seguro no trânsito.", 3}
        }
    },

    {"Sua turma vai desenvolver um projeto sobre consumo consciente. Qual atividade você prefere?",
        {
        {"Investigar os direitos dos consumidores e as responsabilidades das empresas.", 9},
        {"Criar embalagens e peças visuais que incentivem o consumo responsável.", 6},
        {"Produzir um podcast com entrevistas sobre hábitos de consumo.", 5},
        {"Planejar um orçamento e comparar custos de diferentes produtos.", 7},
        {"Pesquisar os impactos do consumo sobre os ecossistemas.", 8}
        }
    },

    {"Você poderá participar de um projeto sobre alimentação. Qual tarefa escolheria?",
        {
        {"Desenvolver equipamentos ou soluções para melhorar o preparo dos alimentos.", 1},
        {"Criar um sistema para registrar receitas e organizar informações nutricionais.", 0},
        {"Preparar oficinas para ensinar hábitos alimentares saudáveis.", 3},
        {"Estudar como a alimentação varia entre culturas e grupos sociais.", 4},
        {"Investigar a relação entre alimentação e funcionamento do organismo.", 2}
        }
    },

    {"Imagine que sua escola organizará uma mostra de talentos. Em que você gostaria de atuar?",
        {
        {"Organizar inscrições, recursos e despesas do evento.", 7},
        {"Apresentar o evento e entrevistar os participantes.", 5},
        {"Planejar ações para reduzir o desperdício de materiais.", 8},
        {"Elaborar regras de participação que garantam tratamento justo aos inscritos.", 9},
        {"Criar coreografias, figurinos ou apresentações artísticas.", 6}
        }
    },

    {"Uma equipe está desenvolvendo um projeto para melhorar a qualidade de vida de pessoas idosas. O que você escolheria?",
        {
        {"Projetar dispositivos que tornem os ambientes mais seguros.", 1},
        {"Organizar oficinas para ensinar novas habilidades às pessoas idosas.", 3},
        {"Pesquisar cuidados e práticas que favoreçam a saúde na terceira idade.", 2},
        {"Criar uma ferramenta digital que facilite atividades do dia a dia.", 0},
        {"Investigar como as relações familiares e sociais influenciam o envelhecimento.", 4}
        }
    },

    {"Sua comunidade deseja valorizar sua história e suas tradições. Qual atividade você prefere?",
        {
        {"Produzir documentários e entrevistas com moradores antigos.", 5},
        {"Criar uma exposição artística inspirada nas tradições locais.", 6},
        {"Planejar a organização financeira de eventos culturais.", 7},
        {"Pesquisar a relação entre a comunidade e o ambiente natural ao longo do tempo.", 8},
        {"Investigar políticas de proteção do patrimônio cultural.", 9}
        }
    },
        
    {"Você participará de um projeto sobre acessibilidade. Qual tarefa mais desperta seu interesse?",
        {
        {"Pesquisar barreiras sociais enfrentadas por pessoas com deficiência.", 4},
        {"Preparar materiais didáticos acessíveis para diferentes estudantes.", 3},
        {"Programar recursos digitais para facilitar o acesso à informação.", 0},
        {"Projetar adaptações em espaços físicos para melhorar a mobilidade.", 1},
        {"Investigar necessidades relacionadas à saúde e à reabilitação.", 2}
        }
    },

    {"Uma organização quer desenvolver um projeto de turismo sustentável. Como você gostaria de contribuir?",
        {
        {"Desenvolver a identidade visual e os materiais artísticos do projeto.", 6},
        {"Estudar os impactos do turismo sobre a fauna, a flora e os recursos naturais.", 8},
        {"Criar conteúdos e reportagens para apresentar os destinos turísticos.", 5},
        {"Planejar os custos e avaliar a viabilidade financeira das atividades.", 7},
        {"Pesquisar normas de proteção ambiental e direitos das comunidades locais.", 9}
        }
    },

    {"Você foi convidado a participar de um desafio de inovação na escola. Qual atividade escolheria?",
        {
        {"Criar uma atividade para ensinar o funcionamento da solução a outras pessoas.", 3},
        {"Desenvolver uma proposta para melhorar hábitos de saúde.", 2},
        {"Construir e testar um protótipo utilizando princípios da Física e da Matemática.", 1},
        {"Criar um programa para automatizar uma tarefa repetitiva.", 0},
        {"Investigar como a inovação pode modificar o cotidiano das comunidades.", 4}
        }
    },

    {"Uma cidade está planejando uma semana de conscientização sobre cidadania. Qual tarefa você escolheria?",
        {
        {"Produzir uma campanha de comunicação para informar a população.", 5},
        {"Promover debates sobre direitos, deveres e participação nas decisões públicas.", 9},
        {"Criar apresentações artísticas que incentivem a participação social.", 6},
        {"Organizar uma atividade sobre preservação de áreas verdes urbanas.", 8},
        {"Planejar os recursos e a logística das atividades.", 7}
        }
    }
};