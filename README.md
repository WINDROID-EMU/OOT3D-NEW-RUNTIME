<p align="center">
  <img src="app/src/main/res/mipmap-xxxhdpi/ic_launcher.png" width="128" alt="OOT3D Android" />
</p>

<h1 align="center">OOT3D Android Runtime</h1>

<p align="center">
  Runtime nativo em ARM64 (recompilação estática) de <strong>The Legend of Zelda: Ocarina of Time 3D</strong> para Android com backend Vulkan, tradução PT-BR embutida e atualização automática via GitHub Releases.
</p>

---

## Sobre o Projeto

Este projeto executa o código recompilado de **Ocarina of Time 3D** nativamente em dispositivos Android (`arm64-v8a`), sem emulação tradicional de CPU ARM11, traduzindo chamadas PICA200 e serviços do Nintendo 3DS diretamente para **Vulkan**, **AAudio** e controles touch/gamepad via **SDL3**.

### Principais Recursos
- **Backend Vulkan otimizado para Adreno:**
  - Cache persistente de SPIR-V em disco (`shadercache/spv/`) + `VkPipelineCache` para evitar recompilações de shaders.
  - Barreiras direcionadas (`Synchronization2`) e layouts `OPTIMAL` para melhor aproveitamento de TBDR e UBWC em GPUs Adreno.
  - Suporte a drivers Vulkan customizados (**Turnip / AdrenoTools**) com download e importação integrados.
  - Upload nativo de texturas ETC2/16-bit/8-bit, filtros de textura, MSAA, cel-shader, mod de grama 3D e suporte a pacotes de texturas HD.
- **Tradução em Português (PT-BR) embutida no APK:**
  - Os arquivos de tradução são empacotados nos assets do APK (`mod_ptbr.tar.xz`) e aplicados diretamente em memória sobre o `romfs.bin`, sem modificar a pasta externa de dados do jogo.
- **Atualizador automático via GitHub:**
  - Verifica novas releases em [`WINDROID-EMU/OOT3D-NEW-RUNTIME`](https://github.com/WINDROID-EMU/OOT3D-NEW-RUNTIME/releases) e baixa/instala o APK atualizado diretamente no aparelho sem desinstalar (assinatura permanente compartilhada entre builds locais e CI).
- **Extras e Qualidade de Vida:**
  - Câmera livre, HUD customizável, layout touch editável, exportação/importação de saves e cheats integrados.

---

## Compilação Local

Requisitos: Android SDK 34, NDK `27.2.12479018`, CMake `3.22.1`, JDK 17 e as dependências pré-compiladas em `app/src/main/cpp/deps/android-arm64/`.

```bash
./gradlew assembleRelease --no-daemon
```

O APK assinado com a keystore permanente (`app/oot3d-release.keystore`) será gerado em:
`app/build/outputs/apk/release/app-release.apk`

---

## Créditos e Projetos Utilizados

- **Recompilação & Ferramentas:** `3dsrecomp` (`tools/recomp` — licença EUPL) e runtime base de recompilação estática (`liboot3d` / `liboot3d_ss`).
- **Tradução PT-BR:** **Projeto Zelda Brasil – Heroes of Time** (*Catatau Traduções*, *Elite dos Quatro*, *JumpMan Club Brasil* e *Tradu-Roms*).
- **Bibliotecas Nativas & Gráficas:**
  - [SDL3](https://github.com/libsdl-org/SDL) — janela, entrada e integração Android.
  - [libadrenotools](https://github.com/bylaws/libadrenotools) & drivers **Mesa Turnip** — carregamento de drivers Vulkan customizados em GPUs Adreno.
  - [shaderc](https://github.com/google/shaderc) — compilação GLSL para SPIR-V.
  - [Vulkan Memory Allocator (VMA)](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator) — alocação de memória Vulkan.
  - [FreeType](https://freetype.org/) & [HarfBuzz](https://harfbuzz.github.io/) — renderização de fontes.
  - [xxHash](https://github.com/Cyan4973/xxHash) & [stb_image](https://github.com/nothings/stb) — hashing rápido e decodificação de imagens.
  - [libcurl](https://curl.se/libcurl/) — suporte HTTP.
- **Bibliotecas Java / Android:**
  - [Apache Commons Compress](https://commons.apache.org/proper/commons-compress/) & [XZ for Java (`org.tukaani:xz`)](https://tukaani.org/xz/java.html).
- **Referências Técnicas da Comunidade OoT3D:**
  - `zeldaret/oot`, `SomeoneIsWorking/oot3d-decomp`, `OTPR26/OOT3DHud` (Ocarina ReFramed), `coccofresco/TriAevum`, `folxxsreal/oot3d-texkit`, `xdanieldzd/N3DSCmbViewer` e CloudModding OoT3D Wiki.
