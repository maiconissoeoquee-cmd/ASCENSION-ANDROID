# Build Guide

## Estado atual
Este repositório contém a estrutura e documentação inicial. Ainda não há projeto Gradle/Android completo nem APK produzido. Não execute instruções de build como se a fundação estivesse pronta.

## Ambiente-alvo planejado
- Android SDK e Android NDK compatíveis entre si.
- CMake e Ninja.
- JDK compatível com a versão Gradle escolhida.
- Android Studio opcional para inspeção; builds devem ser reproduzíveis por linha de comando/CI.

## Futuro fluxo de build
1. Configurar SDK/NDK e versões fixadas no projeto.
2. Configurar CMake para compilar a biblioteca nativa.
3. Configurar Gradle para empacotar a aplicação Android.
4. Rodar testes nativos e validação de assets.
5. Gerar APK debug e instalar em dispositivo/emulador.
6. Gerar release assinado somente com secrets seguros.
7. Publicar artefatos e checksum no workflow.

## Regras
Nunca incluir keystore, senha ou token no repositório. Builds de release devem usar GitHub Actions Secrets/Environment. Registrar versões exatas de SDK, NDK, JDK, Gradle e dependências quando forem escolhidas.
