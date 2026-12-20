# Test Plan

## Fundação
- Configuração CMake e compilação C++ em CI.
- Inicialização Android, ciclo de vida, pausa/retomada e logging.
- APK instala, inicia e encerra sem crash.

## Assets e personagens
- GLB importa sem referências ausentes.
- Rig, skinning, bind pose e clips válidos.
- Escala e orientação corretas; pés apoiam no chão.
- Movimento, root motion, colisores e hitboxes coerentes.
- Sem personagem flutuante, atravessando o piso ou deformando inesperadamente.

## Gameplay
- Trocas de forma durante corrida, salto e combate.
- Habilidades, cooldowns, dano, ragdoll e IA.
- Destruição e recuperação de estado ao recarregar missão.
- Missões, progressão e saves com dados válidos e inválidos.

## Android e qualidade
- Diferentes proporções e densidades de tela.
- Controles por toque, câmera e áreas seguras.
- Pausa, retomada, perda de foco, áudio e chamadas do sistema.
- Medição de FPS, memória, temperatura, tempo de carregamento e crashes.

Cada teste deve registrar dispositivo/ABI, versão, passos, resultado esperado, resultado observado e logs relevantes.
