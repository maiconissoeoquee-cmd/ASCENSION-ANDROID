# Technical Bible — ASCENSION

## Direção técnica
O objetivo é um motor próprio em C++20 com integração Android nativa. “Motor próprio” significa que a arquitetura, o loop de jogo, os sistemas e a integração são do projeto; bibliotecas maduras podem ser usadas para tarefas especializadas. Não reinventar codecs, formatos ou algoritmos de física sem necessidade demonstrada.

## Stack planejada
- C++20 e CMake para código nativo.
- Android NDK e Gradle para empacotamento Android.
- OpenGL ES 3.x como alvo inicial de renderização; confirmar suporte real no dispositivo.
- glTF 2.0/GLB para modelos, materiais, rigs e animações.
- Bullet Physics como candidato para simulação física e colisões.
- Biblioteca de áudio multiplataforma a selecionar após protótipo.
- JSON para configurações de conteúdo versionadas.

As dependências precisam ser avaliadas quanto a licença, manutenção, ABI Android, tamanho e compatibilidade. Não assumir que todos os componentes estão instalados ou integrados.

## Módulos
- **Core:** ciclo de vida, tempo, logging, eventos, memória e configuração.
- **Renderer:** dispositivo gráfico, recursos, materiais, PBR, luzes, sombras, pós-processamento e partículas.
- **Scene:** entidades, componentes, hierarquia, streaming e cenas.
- **Assets:** importação, cache, validação e carregamento assíncrono.
- **Animation:** skeletons, skinning, blending, state machines e IK quando necessário.
- **Physics:** corpos, colisores, consultas, ragdoll e eventos de contato.
- **Audio:** efeitos, música, mixagem e espacialização.
- **Input:** toque, joystick virtual, câmera e remapeamento.
- **Gameplay:** personagens, combate, habilidades, IA, missões e saves.
- **Android:** Activity/JNI, ciclo de vida, permissões mínimas e empacotamento.

## Regras arquiteturais
1. Separar engine genérica de regras específicas de ASCENSION.
2. Evitar singletons globais sem justificativa e dependências circulares.
3. Definir ownership e ciclo de vida de recursos explicitamente.
4. Carregamento de assets deve reportar erros claros e não travar silenciosamente.
5. Mudanças de forma devem manter estado de personagem consistente.
6. Saves devem ser versionados e tolerar dados inválidos/corrompidos com fallback seguro.
7. O jogo não depende de conexão de rede para campanha ou funcionamento principal.

## Renderização e desempenho
Implementar primeiro câmera, geometria, materiais básicos, iluminação e carregamento GLB. PBR, sombras, reflexos e efeitos avançados entram progressivamente. Usar LOD, culling, streaming e limites de partículas conforme medição. Metas iniciais: 30 FPS estáveis como baseline e 60 FPS em aparelhos capazes; não são garantias antes de profiling.

## Animação e personagem
Cada forma tem skeleton/rig e clips próprios, salvo compatibilidade comprovada. A importação deve validar hierarquia, bind pose, pesos, nomes de bones, escala, orientação, clips e root motion. A troca de forma deve preservar posição/velocidade quando possível e atualizar colisores sem atravessar o cenário.

## Física e destruição
Usar colisores simples para gameplay e malhas detalhadas apenas quando necessário. Ragdolls devem respeitar limites articulares e massa. Destruição usa módulos pré-fraturados/estágios e orçamento de corpos ativos; não fragmentar tudo em tempo real sem perfil de custo.

## Segurança e distribuição
Não versionar keystores, senhas, tokens ou arquivos locais de configuração. Builds de debug podem ser automatizados sem segredo; assinatura de release exige secrets protegidos no ambiente de CI e decisão explícita do mantenedor.
