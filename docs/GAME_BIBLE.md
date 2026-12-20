# Game Bible — ASCENSION

## Identidade
ASCENSION é uma aventura sci-fi de ação em terceira pessoa, single-player e offline, planejada para Android. O foco é uma campanha narrativa em uma cidade moderna fictícia, com combate corpo a corpo e à distância, transformações instantâneas e destruição ambiental seletiva.

## Premissa
Ano 2041. A.X.I.S., um organismo alienígena bio-adaptativo, cai em Nova Helix com memórias fragmentadas e capacidades comprometidas. O Projeto Eclipse inicia uma operação para capturá-lo. Ao fugir, A.X.I.S. encontra sobreviventes e descobre que sua espécie foi projetada como arma biológica. Um sinal vindo do espaço revela a presença do Arquiteto, uma inteligência ligada à origem de sua espécie.

## Tom e apresentação
Ficção científica sombria, tensão, mistério, escala urbana e evolução biológica. A narrativa deve ser apresentada por gameplay, diálogos, cenas curtas e eventos ambientais, sem interromper excessivamente o controle do jogador.

## Personagens principais
- **A.X.I.S.** — protagonista bio-adaptativo; forma-base humanoide.
- **Dra. Helena Voss** — cientista ligada ao Projeto Eclipse, cuja lealdade é ambígua.
- **Comandante Raven** — liderança operacional de Eclipse.
- **Kai** — sobrevivente que auxilia A.X.I.S. a compreender Nova Helix.
- **O Arquiteto** — inteligência alienígena associada à origem da espécie.

## Formas de combate
- **VÉRTICE:** velocidade, esquiva, deslocamento e acesso a rotas verticais.
- **TITÃ:** força, ataques pesados, resistência a interrupções e interação com objetos pesados.
- **NEXUS:** telecinese, controle de inimigos e manipulação de objetos.
- **PULSAR:** energia, projéteis e ataques de área.
- **ABYSS:** regeneração, resistência e sobrevivência prolongada.

A.X.I.S. é a forma-base e não conta como uma sexta forma de combate.

## Transformação
A troca de forma deve ocorrer em tempo real durante movimento e combate, sem abrir menu de pausa. A transição visual alvo é aproximadamente 0,2 s, mas o tempo final será validado por legibilidade, animação e desempenho. A lógica de gameplay deve trocar forma, conjunto de habilidades, colisores e hitboxes de forma atômica e segura.

## Mundo: Nova Helix
Distritos previstos: centro financeiro, industrial, residencial, subterrâneo, militar e comercial. A cidade deve combinar áreas exploráveis, interiores selecionados, tráfego, pedestres, clima, ciclo de dia/noite e eventos roteirizados. O tamanho do mundo será definido por protótipos e orçamento técnico, não por promessas de mapa ilimitado.

## Destruição
Sistema híbrido e seletivo: objetos pequenos com física, vidro quebrável, veículos com dano visual/deformação, paredes modulares selecionadas e estruturas especiais que colapsam por estágios. Nem todos os edifícios serão totalmente destrutíveis. O estado de destruição relevante deve persistir durante a missão e no save quando necessário.

## Campanha proposta
12 missões principais, organizadas em três atos:
1. **Sobrevivência:** O Impacto; Primeiro Instinto; Fuga; Contato.
2. **Evolução:** Zona de Contenção; A Segunda Forma; Cidade em Alerta; Origem.
3. **Ascensão:** O Arquiteto; Invasão; Ruptura; ASCENSION.

A ordem, duração e conteúdo serão ajustados após o primeiro vertical slice.

## Progressão
Árvores: física, biológica, energética e adaptativa. Recompensas: experiência de missão, fragmentos genéticos, habilidades e combinações especiais. A progressão deve ser offline e salva localmente.

## Interface e controles
Joystick esquerdo para movimento; área direita para câmera; ações contextuais para ataque, esquiva, salto, habilidade e transformação. Voo só aparece quando desbloqueado. Os controles devem ser configuráveis e testados em diferentes proporções de tela.

## Primeiro vertical slice
Inicialização → sequência curta da queda → controle de A.X.I.S. em uma área urbana pequena → encontro com soldados Eclipse → combate → transformação em TITÃ → destruição de objetos selecionados → conclusão da missão → gravação e leitura do save.
