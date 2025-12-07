# EDA2-2025.2

* [Rafael C. S. Schouery](https://www.ic.unicamp.br/~rafael)
* [Materiais de Apoio](https://www.ic.unicamp.br/~rafael/mc202.html#unidade-15---%C3%A1rvores-bin%C3%A1rias)
* [Ferramenta de Visualização de Estruturas de Dados](https://visualgo.net/en)
* [Vídeo aulas de grafo do Edson](https://www.youtube.com/watch?v=8MM8xziCCr8&list=PLbkzuS_3Evj9rUeUtNmpd2t7B_Mxy1kIM&index=20)

### Prova Teórica 1
- [x] Aula 01 - Apresentação do curso. Recursão.
- [x] Aula 02 - Revisão
- [x] Aula 03 - Árvores binárias. Árvores de busca binárias.
- [x] Aula 04 - Inserção, remoção, busca e travessia em árvores de busca binárias.
- [] Aula 05 - Balanceamento de árvores.
- [] Aula 06 - Árvores Red-Black: Parte I.
- [] Aula 07 - Árvores Red-Black: Parte II.
- [x] Aula 08 - Heap Binária: Parte I.
- [x] Aula 09 - Heap Binária: Parte II.
- [] Aula 10 - Árvores m-árias. Implementação de árvores (john não passou essa aula).
- [x] Aula 11 - Definição de hashes.
- [] Aula 12 - Sondagem linear e quadrática.

### Prova Teórica 2
- [] Aula 13 - Árvore de Fenwick.
- [] Aula 14 - Árvore de Segmentos: Parte I.
- [] Aula 15 - Árvore de Segmentos: Parte II.
- [x] Aula 16 - Definição de grafos.
- [x] Aula 17 - DFS.
- [x] Aula 18 - BFS.
- [] Aula 19 - Componentes Conectados.
- [] Aula 20 - Union-Find Disjoint Sets.
- [] Aula 21 - Ordenação Topológica.
- [] Aula 22 - Grafos bipartidos.
- [] Aula 23 - Pontes e pontos de articulação.
- [] Aula 24 - Árvore geradora mínima.
- [] Aula 25 - Algoritmo de Dijkstra.

### Prova Prática
* Só o conteúdo do semestre inteiro...

**"Deus tenha piedade dessa nação" - Cunha, Eduardo.**

# Evitando dor de cabeça com configurações de ambiente

Passei por uma dor de cabeça envolvendo múltiplas instalações de compiladores C++ no Windows então vou deixar anotado o que fiz pra resolver. Tava usando uma versão muito antiga do MinGW e tive os seguintes problemas:

- Compilador não reconhecia o `auto` (atribuição automática de tipos)
- Não conseguia vizualizar as estruturas do STL no debugger do VS Code
- Executáveis pararam de funcionar do nada com erros estranhos ("missing DLL", "entry point not found", não esperava input e nem mostrava saídas)

Eu tive vários conflitos entre múltiplas instalações do MinGW e tals:

- `<partição>:\mingw64\bin\libstdc++-6.dll`
- `<partição>:\MinGW\bin\libstdc++-6.dll`
- `<partição>:\msys64\usr\bin`

Só remover as variáveis de ambiente não resolveu e também não era do meu interesse, já que usava elas pra outras coisas, descobri que era o msys64 que me permitia usar o `clear` e outros comandos no terminal do VS Code.

---

### 1. Remover todas as variáveis de ambiente relacionadas ao MinGW
Ao **apagar todas as variáveis de ambiente**:

- `<partição>:\MinGW\bin`
- `<partição>:\msys64\mingw64\bin`

…tudo voltou a funcionar de imediato.  
Mesmo ao adicioná-las novamente depois, o sistema permaneceu funcional — provavelmente era a ordem correta que importava, apesar de ter tentado colocar o MinGW64 antes de todas, só funcionou removendo todas e adicionando novamente.

---

### 2. Configurar o VS Code explicitamente para usar o g++ correto
Após resolver o MinGW, surgiu outro erro ao tentar usar o `Run`/`Debug` do VS Code:

> **"cl.exe build and debug active file is only available when VS Code is run from the Developer Command Prompt for VS"**

Isso acontece porque:

- O VS Code **detecta automaticamente** o compilador do Visual Studio (`cl.exe`)  
- Mas o `cl.exe` **não funciona a menos que o VS Code seja iniciado pelo Developer Command Prompt**, que seta dezenas de variáveis internas  
- Resultado: o VS Code tentava usar o compilador errado

* **Solução**: mudar o compilador pro `/mingw64/bin/g++.exe` no `tasks.json` e `launch.json`

---

### 3. Visualizar estruturas do STL no debug
No `launch.json` do VS Code (com o extension pack da Microsoft), vale muito a pena ativar:

`"enable-pretty-printing": true,`

Isso faz com que o debugger interprete estruturas como, por exemplo, vector de forma **visual e legível**, em vez de mostrar apenas os endereços de memória e outros dados internos.

---