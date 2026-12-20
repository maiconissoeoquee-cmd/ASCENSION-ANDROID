# Asset Specification

## Formatos
- Modelos: GLB/glTF 2.0 preferencialmente.
- Texturas: PNG para origem; formatos GPU-compressed gerados no pipeline conforme suporte.
- Áudio: WAV de origem; formato final definido pelo pipeline Android.
- Configuração: JSON UTF-8 versionado.

## Pacote obrigatório de personagem jogável
Cada forma precisa fornecer:
1. Modelo 3D completo e arquivo-fonte editável quando disponível.
2. Materiais e todas as texturas referenciadas, com caminhos relativos válidos.
3. Skeleton/armature, bind pose e skinning funcional.
4. Rig documentado, nomes de ossos estáveis e escala/orientação documentadas.
5. Clips: idle, walk, run, start/stop, turn, jump, fall, land, dodge, hit reactions, attacks, ability casts, death/defeat e transform in/out quando aplicável.
6. Colisor principal, hitboxes por região quando necessárias e sockets de efeitos/armas.
7. Configuração JSON de personagem, forma, atributos e habilidades.
8. Licença, autoria, origem, versão e restrições de uso.
9. Testes de importação, animação, colisão, escala e integração.

## Personagens
A.X.I.S. (forma-base), VÉRTICE, TITÃ, NEXUS, PULSAR e ABYSS. Cada forma de combate deve ser visualmente distinta e ter conjunto de animações apropriado à sua anatomia e estilo de movimento. Não reutilizar rig entre formas diferentes sem teste e aprovação técnica.

## Ambiente e props
Modelos com escala consistente, pivôs corretos, colisores simplificados, LODs quando necessários, UVs e materiais verificados. Props destrutíveis devem declarar estados intacto/danificado/quebrado e comportamento físico esperado.

## Validação automatizada
- GLB abre e passa por parser.
- Referências de textura resolvem.
- Skeleton existe e tem hierarquia válida.
- Meshes skinned apontam para joints válidos.
- Pesos são normalizados dentro de tolerância.
- Clips obrigatórios existem e têm duração maior que zero.
- Escala, orientação, bounds e pivôs estão dentro dos limites definidos.
- Colisores e hitboxes têm dimensões válidas.
- Config JSON passa no schema e referencia arquivos existentes.

## Critério de aprovação
O asset só recebe status **APPROVED** depois de importado no jogo, exibido com materiais corretos, animado, testado em movimento e colisão e aprovado em revisão visual. Arquivo baixado ou modelo parado não equivale a integração concluída.
