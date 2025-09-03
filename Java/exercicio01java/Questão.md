### Implemente classes para representar expressões aritméticas.

Algumas subclasses seriam usadas para representar:
- 1. **expressões binárias**, com operador e dois operados (como "3 + 2");
- 2. **expressões unárias** (como "- 5");
- 3. **literais** (os números). 
```
Expressão := Literal {número}
                     | Expressão "+" Expressão
                     | Expressão "-" Expressão
                     | Expressão "*" Expressão
                     | "-" Expressão
```
- [ ] Essas classes devem ter atributos para os seus componentes (dependendo do caso, operador, expressões, número) e métodos para gerar uma string ("toString").
- [x] crie um programa principal em que você cria algumas árvores de expressões aritméticas e imprimem  as mesmas como uma string, usando o método toString.
- [ ] crie métodos nas subclasses de expressão que avaliem as mesmas (calculem seu valor). Métodos "eval".
- [ ] crie um programa principal em que você cria algumas árvores de expressões aritméticas e imprimem  além da expressão usando toString o seu resultado, usando eval.
- [ ] crie uma nova subclasse para representar uma expressão que é uma variável (como "x" em "25 + x * x"). Assuma que as variáveis só podem ser uma letra.
- [ ] agora, para avaliar uma expressão usando eval, é preciso passar o valor das variáveis (em um array, tabela ou um map). Adapte as classes para este novo cenário.