# Conceitos Básicos sobre Grafos

## Terminologia de grafos

Um grafo é composto por nós e arestas. Aqui, denotaremos n como o número de nós em um grafo, e m como o número de arestas.

Um **caminho** leva do nó a ao nó b através das arestas do grafo.

O **comprimento** de um caminho é o número de arestas nele.

Um caminho é **ciclo** se o primeiro e o último nó forem os mesmos. Um caminho é **simples** se cada nó aparecer no máximo uma vez no caminho.

### Conectividade

Um grafo é **conexo** se houver um caminho entre quaisquer dois nós.

**Componentes** são as partes conectadas de um grafo.

Uma **árvore** é um grafo conexo que consiste em n nós e n-1 arestas. Existe um único caminho entre quaisquer dois nós de uma árvore.

### Direção das arestas

Um grafo é **direcionado** se as aresta puderem ser percorridas em apenas uma dirção.

### Peso das arestas

Em um grafo **ponderado**, cada aresta recebe um **peso**. O comprimento de um caminho em um grafo ponderado é a soma dos pesos das arestas no caminho. 

### Vizinhos e graus

Dois nós são **vizinhos** ou **adjacentes** se houver uma aresta entre eles. O **grau** de um nó é o número de seus vizinhos.

A soma dos graus em um grafo é sempre 2m, onde m, é o número de arestas.

Um grafo é **regular** se o grau de cada nó for uma constante d. Um grafo é **completo** se o grau de cada nó for n-1, ou seja, o grafo contém todas as arestas possíveis entre os nós.

#### Grau de entrada e grau de saída em grafos direcionados.

Em um grafo direcionado, o **grau de entrada** de um nó é o numero de arestas que terminam no nó e o **grau de saída** de um nó é o número de arestas que começam no nó.

### Colorações


