# ASCENSION

**ASCENSION** é um projeto de jogo single-player de ação e aventura sci-fi em 3D para Android. A campanha é offline e a experiência será inicialmente em português brasileiro.

> **Estado atual:** repositório e documentação inicial. O motor, os modelos finais, rigs, animações e APK ainda serão implementados e validados. Nenhum asset placeholder deve ser tratado como personagem pronto.

## Visão do jogo
Em 2041, uma entidade bio-adaptativa chamada **A.X.I.S.** cai em Nova Helix. Enquanto o Projeto Eclipse tenta capturá-lo, A.X.I.S. descobre que sua espécie foi criada como arma biológica e que uma inteligência alienígena conhecida como O Arquiteto está transmitindo um sinal para a Terra.

- Gênero: ação e aventura sci-fi, terceira pessoa.
- Plataforma-alvo: Android.
- Modo: campanha single-player offline.
- Cenário: Nova Helix, cidade fictícia em 2041.
- Direção visual: ficção científica sombria, realismo estilizado e apresentação cinematográfica.
- Tecnologia planejada: motor C++20 próprio, Android NDK, CMake, OpenGL ES e física integrada.

## Personagens e formas
A.X.I.S. é a forma-base. As cinco formas de combate são:
| Forma | Especialidade |
|---|---|
| VÉRTICE | Velocidade e mobilidade |
| TITÃ | Força e combate pesado |
| NEXUS | Telecinese e controle |
| PULSAR | Energia e ataques à distância |
| ABYSS | Regeneração e resistência |

Cada forma jogável exige modelo 3D, rig, skinning, conjunto de animações, materiais, colisores, hitboxes, configuração de habilidades e testes próprios.

## Estrutura
- `engine/`: motor C++ e subsistemas.
- `game/`: regras, personagens, combate, missões e progressão.
- `assets/`: modelos, animações, ambientes, áudio e efeitos.
- `platform/android/`: integração Android e empacotamento.
- `docs/`: bíblias de jogo e técnica, especificações e plano de testes.
- `tests/`: testes automatizados.
- `tools/`: validadores e scripts de build.

## Princípios de produção
1. Não aprovar personagem apenas por aparecer na tela: rig, skinning, animações, escala, colisões e integração precisam passar nos testes.
2. Não avançar fase com bloqueadores críticos conhecidos.
3. Preservar arquivos-fonte e licenças de todos os assets.
4. Não incluir chaves, senhas, keystores ou credenciais no Git.
5. Manter o jogo offline; não adicionar APIs externas sem decisão explícita do projeto.
6. Documentar limitações reais. Uma pasta criada não significa que o sistema já está implementado.

## Começar
Leia [GAME_BIBLE.md](docs/GAME_BIBLE.md), [TECHNICAL_BIBLE.md](docs/TECHNICAL_BIBLE.md), [ASSET_SPECIFICATION.md](docs/ASSET_SPECIFICATION.md) e [ROADMAP.md](docs/ROADMAP.md).

A fundação do motor e o projeto Android ainda precisam ser implementados antes de existir um APK compilável. Consulte [BUILD_GUIDE.md](docs/BUILD_GUIDE.md).

## Status
Consulte [PROJECT_STATUS.md](docs/PROJECT_STATUS.md) para distinguir o que existe, o que está planejado e o que ainda precisa ser comprovado.
