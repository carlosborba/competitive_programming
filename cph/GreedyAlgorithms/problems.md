# Problema: O Ponto de Equilíbrio

## Descrição do Problema
Você recebeu uma lista de $n$ números inteiros, $a_1, a_2, \dots, a_n$. O seu objetivo é encontrar um valor real $x$ que minimize o custo total de deslocamento de todos os pontos até $x$. 

O cálculo do custo depende de um parâmetro $c$, que define a função de custo baseada na distância. A função que você deve minimizar é dada por:

$$S(x) = |a_1 - x|^c + |a_2 - x|^c + \dots + |a_n - x|^c$$

Como o organizador do problema quer testar diferentes cenários, ele fará perguntas para dois casos específicos:
* **Caso $c = 1$:** O custo é a soma das distâncias absolutas.
* **Caso $c = 2$:** O custo é a soma dos quadrados das distâncias (neste caso, as barras de valor absoluto podem ser ignoradas).

Sua tarefa é calcular o **custo mínimo possível** para ambos os cenários.