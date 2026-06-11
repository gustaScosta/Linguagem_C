# Relatório: Instalação e Configuração do Ambiente de Desenvolvimento para Linguagem C

Este relatório apresenta a escolha, justificativa e o passo a passo da instalação do ambiente de desenvolvimento utilizado para a programação na linguagem C, em atendimento à atividade acadêmica.

---

## 1. Ambiente de Desenvolvimento Escolhido
O ambiente de desenvolvimento selecionado foi o **Visual Studio Code (VS Code)** em conjunto com o compilador **GCC (GNU Compiler Collection)** por meio do ecossistema **MinGW-w64** (Minimalist GNU for Windows).

### Justificativa da Escolha:
* **VS Code:** É um editor de código-fonte extremamente leve, moderno, altamente personalizável e de padrão industrial. Por meio do sistema de extensões, ele se comporta como uma IDE completa, sendo ideal tanto para projetos simples quanto avançados.
* **GCC (MinGW):** É o compilador de código aberto mais robusto e tradicional para a linguagem C. Ele permite compilar os códigos diretamente do terminal, garantindo conformidade com os padrões da linguagem C.

---

## 2. Sistema Operacional Utilizado
* **Sistema Operacional:** Windows 11 Home / Pro (64-bit).

---

## 3. Passo a Passo para Instalação e Configuração

### Passo 1: Instalação do Visual Studio Code
1. Acesse o site oficial do [Visual Studio Code](https://code.visualstudio.com/).
2. Baixe o instalador para Windows.
3. Execute o instalador baixado, aceite os termos de licença e conclua a instalação com as opções recomendadas ativadas.

### Passo 2: Instalação do Compilador GCC (via MSYS2 / MinGW-w64)
Como o VS Code é apenas um editor, precisamos instalar o compilador GCC no Windows:
1. Acesse o site oficial do [MSYS2](https://www.msys2.org/) e baixe o instalador.
2. Execute o instalador e instale no diretório padrão (`C:\msys64`).
3. Ao finalizar, abra o terminal do MSYS2 (UCRT64) que é aberto automaticamente.
4. Digite o seguinte comando para instalar o compilador GCC e suas ferramentas básicas:
   ```bash
   pacman -S mingw-w64-ucrt-x86_64-gcc
   ```
5. Confirme a instalação pressionando `Y` (Sim) e aguarde o término do download e instalação.

### Passo 3: Configuração das Variáveis de Ambiente (PATH)
Para usar o comando `gcc` a partir de qualquer pasta ou terminal do computador:
1. Abra o Menu Iniciar, digite "variáveis de ambiente" e clique em **Editar as variáveis de ambiente do sistema**.
2. Clique no botão **Variáveis de Ambiente...**.
3. Na caixa inferior (Variáveis do Sistema), selecione a variável **Path** e clique em **Editar...**.
4. Clique no botão **Novo** e adicione o caminho do compilador instalado:
   `C:\msys64\ucrt64\bin`
5. Clique em **OK** em todas as janelas para fechar e aplicar a configuração.
6. Teste abrindo um novo terminal (PowerShell ou CMD) e executando:
   ```cmd
   gcc --version
   ```

### Passo 4: Instalação das Extensões no VS Code
1. Abra o VS Code.
2. Acesse a aba de Extensões pelo menu lateral esquerdo ou usando o atalho `Ctrl + Shift + X`.
3. Busque por **C/C++ Extension Pack** (oficial da Microsoft) e clique em **Instalar**. Ela habilitará realce de sintaxe, auto-complete e depurador de código C.

---

## 4. Demonstração e Captura de Tela da IDE

Abaixo está o registro visual do ambiente configurado no Windows, exibindo o editor com a pasta do projeto `Linguagem_C` aberta, o arquivo `Apresentacao.c` com o código-fonte em C devidamente formatado e o terminal de depuração integrado:

![Captura de Tela do VS Code Configurado](vscode_c_screenshot.png)
