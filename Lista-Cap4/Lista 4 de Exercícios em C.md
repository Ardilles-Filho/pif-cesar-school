##### 1. Avaliação de Expressões Condicionais e Atribuição vs. Igualdade — Em relação à sintaxe e semântica do comando if na Linguagem C, responda analiticamente:

a) Qual é o efeito prático de escrever if (x = 0) em vez de if (x == 0)? Explique o que acontece com a variável x e qual bloco de código será executado.

Em `if (x = 0)` acontece uma atribuição, não uma comparação: a variável `x` perde o valor que tinha e passa a valer 0. O valor da expressão de atribuição é o próprio valor atribuído (0), que em C é falso, então o bloco do `if` nunca é executado (se houver `else`, é ele que executa). Já `if (x == 0)` apenas compara `x` com 0, sem alterar a variável.

b) Como a Linguagem C interpreta valores numéricos inteiros ou reais dentro da condição do comando if? O que significa um resultado ser avaliado como 'falso' ou 'verdadeiro'?

No ANSI C não existe um tipo booleano. Qualquer valor igual a zero (`0` ou `0.0`) é considerado falso, e qualquer valor diferente de zero (positivo ou negativo) é considerado verdadeiro. As expressões relacionais e lógicas retornam 1 para verdadeiro e 0 para falso.

c) Analise a instrução if (x = -5) e determine se o bloco de código associado será executado ou ignorado. Justifique sua resposta com base no padrão ANSI C.

O bloco será executado. A variável `x` recebe -5 e o valor da expressão é -5, que é diferente de zero, logo é avaliado como verdadeiro pelo padrão ANSI C.

##### 2. Associação do Comando else e Aninhamento de Decisões — Analise o trecho de código C abaixo que contém estruturas condicionais aninhadas:
```
int x = 15, y = 5;
if (x > 10)
    if (y > 10)
        printf("Opção A\n");
else
    printf("Opção B\n");
```

a) Qual mensagem será impressa no console ao executar o código acima? Justifique por que a Opção B é ou não exibida.

Será impresso `Opção B`. Apesar da indentação sugerir que o `else` pertence ao `if (x > 10)`, ele pertence ao `if (y > 10)`. Como `x > 10` é verdadeiro, o programa entra no `if` interno; como `y > 10` é falso, executa o `else` desse `if` interno.

b) Qual é a regra oficial da Linguagem C para associar uma cláusula else a um comando if em códigos sem chaves de bloco?

O `else` sempre é associado ao `if` mais próximo (anterior) que ainda não tenha um `else`, dentro do mesmo bloco. A indentação não tem nenhum efeito para o compilador.

c) Reescreva o código acima utilizando chaves { } para garantir explicitamente que a Opção B seja impressa apenas quando x <= 10.
```
int x = 15, y = 5;
if (x > 10) {
    if (y > 10) {
        printf("Opção A\n");
    }
} else {
    printf("Opção B\n");
}
```

##### 3. Operador Condicional Ternário vs. Estrutura if-else — O operador condicional ternário (? :) é uma forma concisa de tomada de decisão. Observe a instrução abaixo:
```
media = (nota1 + nota2) / 2.0;
situacao = (media >= 7.0) ? 'A' : 'R';
```

a) Explique detalhadamente o funcionamento da segunda linha de código e qual valor será armazenado na variável situacao se media = 6.8.

Primeiro é avaliada a condição `media >= 7.0`. Se for verdadeira, a expressão inteira vale `'A'`; se for falsa, vale `'R'`. O valor resultante é atribuído à variável `situacao`. Com `media = 6.8` a condição é falsa, então `situacao` recebe `'R'`.

b) Reescreva o trecho de código acima utilizando obrigatoriamente a estrutura tradicional if-else.
```
media = (nota1 + nota2) / 2.0;
if (media >= 7.0)
    situacao = 'A';
else
    situacao = 'R';
```

c) O operador ternário pode substituir qualquer estrutura if-else na Linguagem C? Explique as limitações do operador ternário em relação a blocos com múltiplos comandos.

Não. O ternário é um operador que produz um valor, então cada ramo precisa ser uma única expressão. Ele não aceita comandos como blocos `{ }` com vários comandos, declarações de variáveis, `return`, `break` ou laços, e obriga a ter os dois ramos (não existe ternário sem a parte do "senão"). Por isso ele só substitui `if-else` simples que escolhem entre dois valores.

##### 4. Seleção Múltipla com switch-case e Efeito Fall-Through — O comando switch é utilizado para seleção entre múltiplas alternativas. Observe o programa a seguir:
```
#include <stdio.h>
int main() {
    int codigo = 2;
    switch (codigo) {
        case 1:
            printf("Bronze\n");
        case 2:
            printf("Prata\n");
        case 3:
            printf("Ouro\n");
            break;
        default:
            printf("Sem Medalha\n");
    }
    return 0;
}
```

a) Escreva a saída exata gerada no terminal ao executar este programa. Explique por que ocorreu mais de uma impressão.
```
Prata
Ouro
```
O programa entra no `case 2`, mas como não há `break` depois do `printf("Prata\n")`, a execução continua para o `case 3`, imprimindo `Ouro`, até encontrar o `break`.

b) Qual é o papel da instrução break dentro de um bloco switch-case e qual é o nome do fenômeno que ocorre quando ela é omitida?

O `break` encerra o `switch`, fazendo a execução seguir para o primeiro comando depois dele. Quando o `break` é omitido, a execução "cai" nos `case` seguintes, fenômeno chamado de fall-through (queda em cascata).

c) Quais tipos de dados de variáveis ou expressões podem ser utilizados como argumento no comando switch (expressão)? É permitido usar float ou double? Justifique.

Somente tipos inteiros: `int`, `char`, `short`, `long` (com ou sem `unsigned`) e `enum`. Não é permitido usar `float` ou `double`, pois o padrão C exige que a expressão do `switch` seja de tipo inteiro e que os rótulos `case` sejam constantes inteiras. Além disso, comparar números reais por igualdade exata é impreciso.

##### 5. Avaliação de Curto-Circuito em Operadores Lógicos — Os operadores lógicos (&& e ||) realizam a avaliação de curto-circuito (short-circuit evaluation). Considere as variáveis inteiras a = 0, b = 5, c = 10 e analise o código:
```
if (a != 0 && ++b > 5)
    c += 10;
else
    c -= 2;
printf("a = %d, b = %d, c = %d\n", a, b, c);
```

a) Qual será a saída exata impressa pelo comando printf? Observe se o incremento ++b foi executado ou ignorado.
```
a = 0, b = 5, c = 8
```
Como `a != 0` é falso, o `&&` já sabe que o resultado é falso e não avalia `++b > 5`, então o incremento é ignorado. O `else` é executado e `c` passa de 10 para 8.

b) Explique o conceito de avaliação de curto-circuito para o operador lógico E (&&) e para o operador lógico OU (||).

No `&&`, se o primeiro operando for falso, o segundo não é avaliado, porque o resultado já é falso. No `||`, se o primeiro operando for verdadeiro, o segundo não é avaliado, porque o resultado já é verdadeiro.

c) Qual seria o valor final de b e c se a condição fosse alterada para if (a == 0 || ++b > 5)?

`b = 5` e `c = 20`. Como `a == 0` é verdadeiro, o `||` não avalia `++b > 5`, então `b` não é incrementado, e o bloco do `if` executa `c += 10`.

##### 6. Construções else-if e Análise Lógica de Intervalos — Um programador escreveu o código abaixo para classificar a faixa etária de um indivíduo, mas o programa apresenta comportamento inconsistente para certas idades:
```
int idade = 25;
if (idade >= 60)
    printf("Idoso\n");
if (idade >= 18)
    printf("Adulto\n");
if (idade >= 12)
    printf("Jovem\n");
else
    printf("Criança\n");
```

a) Qual será a saída do programa para idade = 65? Explique por que múltiplas mensagens são exibidas.
```
Idoso
Adulto
Jovem
```
Os três `if` são independentes, então todos são testados. Como 65 é maior ou igual a 60, a 18 e a 12, as três condições são verdadeiras e as três mensagens são impressas. O `else` pertence apenas ao último `if`.

b) Qual é a diferença fundamental de execução entre uma sequência de comandos if independentes e uma cadeia else-if?

Em `if` independentes todas as condições são testadas e vários blocos podem ser executados. Em uma cadeia `else-if` as condições são testadas em ordem e, assim que uma é verdadeira, o seu bloco é executado e as demais são ignoradas, então no máximo um bloco é executado.

c) Reescreva o programa utilizando a estrutura elegante e correta else-if para garantir que apenas uma categoria seja impressa.
```
int idade = 25;
if (idade >= 60)
    printf("Idoso\n");
else if (idade >= 18)
    printf("Adulto\n");
else if (idade >= 12)
    printf("Jovem\n");
else
    printf("Criança\n");
```

##### 7. Raiz Quadrada ou Quadrado de um Número Real — Escreva um programa em C que leia um número real. Se o número for positivo ou igual a zero, calcule e imprima a sua raiz quadrada (utilizando a função sqrt() da biblioteca <math.h>). Caso o número seja negativo, imprima o quadrado desse número (x²).
```
#include <stdio.h>
#include <math.h>

int main() {
    float x;

    printf("Digite um número real: ");
    scanf("%f", &x);

    if (x >= 0)
        printf("Raiz quadrada: %.2f\n", sqrt(x));
    else
        printf("Quadrado: %.2f\n", x * x);

    return 0;
}
```

##### 8. Verificação de Ano Bissexto — Desenvolva um programa em C que solicite ao usuário um ano (número inteiro positivo) e determine se esse ano é bissexto ou não. Regra: Um ano é bissexto se for divisível por 400 OU se for divisível por 4 e NÃO for divisível por 100. Exiba uma mensagem clara no console confirmando o resultado.
```
#include <stdio.h>

int main() {
    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);

    if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0))
        printf("O ano %d é bissexto.\n", ano);
    else
        printf("O ano %d não é bissexto.\n", ano);

    return 0;
}
```

##### 9. Cálculo de Média Ponderada e Situação Acadêmica — Elabore um programa que leia as notas de três avaliações de um estudante: Trabalho de Laboratório (peso 2), Avaliação Semestral (peso 3) e Exame Final (peso 5). O programa deve calcular a média ponderada e exibir a situação do aluno conforme a tabela:
- Média entre 0.0 e 2.9: Reprovado
- Média entre 3.0 e 4.9: Em Recuperação
- Média igual ou superior a 5.0: Aprovado
```
#include <stdio.h>

int main() {
    float lab, semestral, exame, media;

    printf("Nota do Trabalho de Laboratório: ");
    scanf("%f", &lab);
    printf("Nota da Avaliação Semestral: ");
    scanf("%f", &semestral);
    printf("Nota do Exame Final: ");
    scanf("%f", &exame);

    media = (lab * 2 + semestral * 3 + exame * 5) / 10;

    printf("Média: %.1f\n", media);

    if (media < 3.0)
        printf("Reprovado\n");
    else if (media < 5.0)
        printf("Em Recuperação\n");
    else
        printf("Aprovado\n");

    return 0;
}
```

##### 10. Análise de Paridade e Sinal de Inteiros — Faça um programa em C que receba um número inteiro do usuário e determine simultaneamente:
a) Se o número é PAR ou ÍMPAR (utilizando o operador resto da divisão %).
b) Se o número é POSITIVO, NEGATIVO ou ZERO.
```
#include <stdio.h>

int main() {
    int n;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("PAR\n");
    else
        printf("ÍMPAR\n");

    if (n > 0)
        printf("POSITIVO\n");
    else if (n < 0)
        printf("NEGATIVO\n");
    else
        printf("ZERO\n");

    return 0;
}
```

##### 11. Ordenação Crescente de Três Valores Numéricos — Escreva um programa em C que leia três números inteiros fornecidos pelo usuário e os exiba em ordem estritamente crescente (do menor para o maior). Utilize estruturas de decisão para comparar e ordenar os valores sem usar vetores.
```
#include <stdio.h>

int main() {
    int a, b, c, aux;

    printf("Digite três números inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) {
        aux = a;
        a = b;
        b = aux;
    }
    if (a > c) {
        aux = a;
        a = c;
        c = aux;
    }
    if (b > c) {
        aux = b;
        b = c;
        c = aux;
    }

    printf("Ordem crescente: %d %d %d\n", a, b, c);

    return 0;
}
```

##### 12. Dia da Semana com Comando switch-case — Desenvolva um programa em C que leia um número inteiro de 1 a 7 e imprima o dia da semana correspondente (1 = Domingo, 2 = Segunda-feira, ..., 7 = Sábado). Caso o usuário digite um número fora do intervalo [1, 7], o programa deve exibir 'Erro: Opção Inválida!' através da cláusula default.
```
#include <stdio.h>

int main() {
    int dia;

    printf("Digite um número de 1 a 7: ");
    scanf("%d", &dia);

    switch (dia) {
        case 1:
            printf("Domingo\n");
            break;
        case 2:
            printf("Segunda-feira\n");
            break;
        case 3:
            printf("Terça-feira\n");
            break;
        case 4:
            printf("Quarta-feira\n");
            break;
        case 5:
            printf("Quinta-feira\n");
            break;
        case 6:
            printf("Sexta-feira\n");
            break;
        case 7:
            printf("Sábado\n");
            break;
        default:
            printf("Erro: Opção Inválida!\n");
    }

    return 0;
}
```

##### 13. Calculadora Aritmética e Científica com Menu switch — Crie um programa em C que apresente um menu para o usuário escolher entre as operações: + (Soma), - (Subtração), * (Multiplicação), / (Divisão) e ^ (Potenciação usando pow()). Em seguida, o programa lê os dois operandos reais, realiza o cálculo selecionado via switch-case e exibe o resultado formatado. Caso a operação seja divisão, valide para impedir divisão por zero.
```
#include <stdio.h>
#include <math.h>

int main() {
    char op;
    float a, b;

    printf("+ (Soma)\n");
    printf("- (Subtração)\n");
    printf("* (Multiplicação)\n");
    printf("/ (Divisão)\n");
    printf("^ (Potenciação)\n");
    printf("Escolha a operação: ");
    scanf(" %c", &op);

    printf("Digite os dois operandos: ");
    scanf("%f %f", &a, &b);

    switch (op) {
        case '+':
            printf("Resultado: %.2f\n", a + b);
            break;
        case '-':
            printf("Resultado: %.2f\n", a - b);
            break;
        case '*':
            printf("Resultado: %.2f\n", a * b);
            break;
        case '/':
            if (b == 0)
                printf("Erro: divisão por zero!\n");
            else
                printf("Resultado: %.2f\n", a / b);
            break;
        case '^':
            printf("Resultado: %.2f\n", pow(a, b));
            break;
        default:
            printf("Operação inválida!\n");
    }

    return 0;
}
```

##### 14. Matriz de Classificação de Conceito por Nota e Faltas — Uma instituição de ensino define o conceito do estudante combinando a nota final e a quantidade de faltas. Escreva um programa em C que leia a nota (float) e o número de faltas (int) e determine o conceito conforme a tabela:
- Nota 9.0 a 10.0: Até 20 faltas = Conceito A | Acima de 20 faltas = Conceito B
- Nota 7.5 a 8.9: Até 20 faltas = Conceito B | Acima de 20 faltas = Conceito C
- Nota 5.0 a 7.4: Até 20 faltas = Conceito C | Acima de 20 faltas = Conceito D
- Nota 4.0 a 4.9: Até 20 faltas = Conceito D | Acima de 20 faltas = Conceito E
- Nota 0.0 a 3.9: Qualquer quantidade de faltas = Conceito E
```
#include <stdio.h>

int main() {
    float nota;
    int faltas;
    char conceito;

    printf("Digite a nota: ");
    scanf("%f", &nota);
    printf("Digite o número de faltas: ");
    scanf("%d", &faltas);

    if (nota >= 9.0) {
        if (faltas <= 20)
            conceito = 'A';
        else
            conceito = 'B';
    } else if (nota >= 7.5) {
        if (faltas <= 20)
            conceito = 'B';
        else
            conceito = 'C';
    } else if (nota >= 5.0) {
        if (faltas <= 20)
            conceito = 'C';
        else
            conceito = 'D';
    } else if (nota >= 4.0) {
        if (faltas <= 20)
            conceito = 'D';
        else
            conceito = 'E';
    } else {
        conceito = 'E';
    }

    printf("Conceito %c\n", conceito);

    return 0;
}
```

##### 15. Verificação de Elegibilidade para Aposentadoria — Elabore um programa que leia a idade e o tempo de serviço (em anos) de um trabalhador. O programa deve informar se o trabalhador pode ou não se aposentar. As condições para aposentadoria são:
- Ter pelo menos 65 anos de idade;
- OU ter trabalhado pelo menos 30 anos;
- OU ter pelo menos 60 anos de idade E ter trabalhado pelo menos 25 anos.
```
#include <stdio.h>

int main() {
    int idade, tempo;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite o tempo de serviço (anos): ");
    scanf("%d", &tempo);

    if (idade >= 65 || tempo >= 30 || (idade >= 60 && tempo >= 25))
        printf("O trabalhador pode se aposentar.\n");
    else
        printf("O trabalhador não pode se aposentar.\n");

    return 0;
}
```

##### 16. Classificação de Eficiência de Consumo de Combustível — Faça um programa que leia a distância percorrida por um veículo em km (float) e a quantidade de litros de gasolina consumidos (float). Calcule o consumo em km/l e exiba a mensagem apropriada:
- Consumo < 8.0 km/l: 'Venda o carro!'
- Consumo entre 8.0 e 14.0 km/l: 'Econômico!'
- Consumo > 14.0 km/l: 'Super econômico!'
```
#include <stdio.h>

int main() {
    float distancia, litros, consumo;

    printf("Distância percorrida (km): ");
    scanf("%f", &distancia);
    printf("Litros consumidos: ");
    scanf("%f", &litros);

    consumo = distancia / litros;

    printf("Consumo: %.2f km/l\n", consumo);

    if (consumo < 8.0)
        printf("Venda o carro!\n");
    else if (consumo <= 14.0)
        printf("Econômico!\n");
    else
        printf("Super econômico!\n");

    return 0;
}
```

##### 17. Cálculo de Pagamento e Comissão de Vendas — Escreva um programa em C para auxiliar um vendedor. O programa lê o valor total de uma compra e a opção de pagamento (1 = À Vista com 10% de desconto; 2 = Parcelado em 3x sem juros). O programa deve calcular e exibir:
a) O valor final a pagar com desconto (se à vista) ou o valor de cada parcela (se parcelado).
b) A comissão do vendedor, que é de 5% sobre o valor com desconto (à vista) ou 5% sobre o valor total (parcelado).
```
#include <stdio.h>

int main() {
    float valor, final, parcela, comissao;
    int opcao;

    printf("Valor total da compra: ");
    scanf("%f", &valor);
    printf("Opção de pagamento (1 = À Vista, 2 = Parcelado em 3x): ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        final = valor * 0.90;
        comissao = final * 0.05;
        printf("Valor a pagar: R$ %.2f\n", final);
        printf("Comissão do vendedor: R$ %.2f\n", comissao);
    } else if (opcao == 2) {
        parcela = valor / 3;
        comissao = valor * 0.05;
        printf("Valor de cada parcela: R$ %.2f\n", parcela);
        printf("Comissão do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Opção inválida!\n");
    }

    return 0;
}
```

##### 18. Conversor Multidirecional de Escalas Termométricas — Desenvolva um programa que apresente um menu de opções de conversão de temperatura:
1. Celsius para Fahrenheit (F = C * 1.8 + 32)
2. Celsius para Kelvin (K = C + 273.15)
3. Fahrenheit para Celsius (C = (F - 32) / 1.8)
4. Kelvin para Celsius (C = K - 273.15)

O programa deve ler a escolha do usuário via switch-case, solicitar a temperatura de entrada e exibir o valor convertido com duas casas decimais.
```
#include <stdio.h>

int main() {
    int opcao;
    float temp;

    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    printf("Digite a temperatura: ");
    scanf("%f", &temp);

    switch (opcao) {
        case 1:
            printf("%.2f F\n", temp * 1.8 + 32);
            break;
        case 2:
            printf("%.2f K\n", temp + 273.15);
            break;
        case 3:
            printf("%.2f C\n", (temp - 32) / 1.8);
            break;
        case 4:
            printf("%.2f C\n", temp - 273.15);
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}
```

##### 19. Validação de Condição de Existência e Tipo de Triângulo — Crie um programa em C que leia três valores reais A, B e C representando os lados de um triângulo. O programa deve primeiramente verificar a condição de existência: cada lado deve ser menor que a soma dos outros dois (A < B + C e B < A + C e C < A + B). Caso seja um triângulo válido, classifique-o em:
- Equilátero: todos os três lados iguais;
- Isósceles: quaisquer dois lados iguais;
- Escaleno: todos os três lados diferentes.

Se os lados não formarem um triângulo, exiba 'Erro: Os lados fornecidos não formam um triângulo!'.
```
#include <stdio.h>

int main() {
    float a, b, c;

    printf("Digite os três lados: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a < b + c && b < a + c && c < a + b) {
        if (a == b && b == c)
            printf("Equilátero\n");
        else if (a == b || a == c || b == c)
            printf("Isósceles\n");
        else
            printf("Escaleno\n");
    } else {
        printf("Erro: Os lados fornecidos não formam um triângulo!\n");
    }

    return 0;
}
```

##### 20. Resolução da Equação do Segundo Grau (Fórmula de Bhaskara) — Desenvolva um programa em C para calcular as raízes de uma equação do segundo grau ax² + bx + c = 0. O programa lê os coeficientes a, b e c (garantindo a != 0). Calcule o delta (Δ = b² - 4ac) e exiba o resultado apropriado:
- Se Δ < 0: 'A equação não possui raízes reais.'
- Se Δ == 0: Calcule e exiba a raiz única x = -b / (2a).
- Se Δ > 0: Calcule e exiba as duas raízes reais distintas x1 e x2 usando sqrt().
```
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, delta, x1, x2;

    printf("Digite os coeficientes a, b e c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0) {
        printf("Erro: o coeficiente a deve ser diferente de zero.\n");
    } else {
        delta = b * b - 4 * a * c;

        if (delta < 0) {
            printf("A equação não possui raízes reais.\n");
        } else if (delta == 0) {
            x1 = -b / (2 * a);
            printf("Raiz única: x = %.2f\n", x1);
        } else {
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f\n", x2);
        }
    }

    return 0;
}
```

##### 21. Cálculo de Reajuste Salarial com Base em Categorias — Uma empresa concederá aumentos salariais diferenciados de acordo com o cargo e o tempo de serviço. Crie um programa que leia o salário atual e o código do cargo (1 = Técnico; 2 = Gerente; 3 = Demais Cargos). Calcule o novo salário segundo os percentuais:
- Técnico (Código 1): 15% de aumento se salário <= 3000; 10% se salário > 3000.
- Gerente (Código 2): 10% de aumento se salário <= 5000; 5% se salário > 5000.
- Demais Cargos (Código 3): 8% de aumento fixo.

Exiba o valor do aumento em reais e o novo salário reajustado.
```
#include <stdio.h>

int main() {
    float salario, percentual, aumento;
    int cargo;

    printf("Salário atual: ");
    scanf("%f", &salario);
    printf("Código do cargo (1 = Técnico, 2 = Gerente, 3 = Demais Cargos): ");
    scanf("%d", &cargo);

    switch (cargo) {
        case 1:
            if (salario <= 3000)
                percentual = 0.15;
            else
                percentual = 0.10;
            break;
        case 2:
            if (salario <= 5000)
                percentual = 0.10;
            else
                percentual = 0.05;
            break;
        case 3:
            percentual = 0.08;
            break;
        default:
            printf("Código de cargo inválido!\n");
            return 0;
    }

    aumento = salario * percentual;

    printf("Aumento: R$ %.2f\n", aumento);
    printf("Novo salário: R$ %.2f\n", salario + aumento);

    return 0;
}
```

##### 22. Cálculo de Impostos Estaduais sobre Produtos — Uma empresa vende produtos para quatro estados diferentes. Escreva um programa em C que leia o valor de um produto (float) e a sigla do estado de destino do frete (lida como inteiro ou código char: 1=MG, 2=SP, 3=RJ, 4=MS). O programa deve adicionar a alíquota de imposto correspondente ao valor final:
- MG: 7% | SP: 12% | RJ: 15% | MS: 8%

Exiba o preço final acrescido do imposto. Se o código do estado for inválido, mostre uma mensagem de erro.
```
#include <stdio.h>

int main() {
    float valor, aliquota;
    int estado;

    printf("Valor do produto: ");
    scanf("%f", &valor);
    printf("Estado de destino (1 = MG, 2 = SP, 3 = RJ, 4 = MS): ");
    scanf("%d", &estado);

    switch (estado) {
        case 1:
            aliquota = 0.07;
            break;
        case 2:
            aliquota = 0.12;
            break;
        case 3:
            aliquota = 0.15;
            break;
        case 4:
            aliquota = 0.08;
            break;
        default:
            printf("Erro: código de estado inválido!\n");
            return 0;
    }

    printf("Preço final: R$ %.2f\n", valor + valor * aliquota);

    return 0;
}
```

##### 23. Impressão de Data Por Extenso com switch-case — Elabore um programa que solicite ao usuário uma data no formato numérico de três inteiros: Dia, Mês e Ano (exemplo: 25 12 2026). O programa deve validar se o mês está no intervalo [1, 12] e utilizar a estrutura switch-case para converter o número do mês em seu nome por extenso, imprimindo a saída formatada como: '25 de dezembro de 2026'.
```
#include <stdio.h>

int main() {
    int dia, mes, ano;

    printf("Digite a data (dia mês ano): ");
    scanf("%d %d %d", &dia, &mes, &ano);

    if (mes < 1 || mes > 12) {
        printf("Erro: mês inválido!\n");
    } else {
        printf("%d de ", dia);

        switch (mes) {
            case 1:
                printf("janeiro");
                break;
            case 2:
                printf("fevereiro");
                break;
            case 3:
                printf("março");
                break;
            case 4:
                printf("abril");
                break;
            case 5:
                printf("maio");
                break;
            case 6:
                printf("junho");
                break;
            case 7:
                printf("julho");
                break;
            case 8:
                printf("agosto");
                break;
            case 9:
                printf("setembro");
                break;
            case 10:
                printf("outubro");
                break;
            case 11:
                printf("novembro");
                break;
            case 12:
                printf("dezembro");
                break;
        }

        printf(" de %d\n", ano);
    }

    return 0;
}
```

##### 24. Classificação de Triângulos quanto aos Ângulos Internos — Faça um programa que leia três valores inteiros representando os ângulos internos de um triângulo. Valide se a soma dos ângulos é exatamente igual a 180°. Se for um triângulo válido, classifique-o em:
- Retângulo: possui um ângulo igual a 90°;
- Obtusângulo: possui um ângulo maior que 90°;
- Acutângulo: possui todos os três ângulos menores que 90°.
```
#include <stdio.h>

int main() {
    int a, b, c;

    printf("Digite os três ângulos: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b + c != 180)
        printf("Erro: a soma dos ângulos não é 180°.\n");
    else if (a == 90 || b == 90 || c == 90)
        printf("Retângulo\n");
    else if (a > 90 || b > 90 || c > 90)
        printf("Obtusângulo\n");
    else
        printf("Acutângulo\n");

    return 0;
}
```

##### 25. Decomposição de Troco na Menor Quantidade de Cédulas — Escreva um programa em C que receba o valor total a pagar e o valor entregue pelo cliente ao caixa (inteiros positivos). Calcule o troco devido. Se o valor entregue for insuficiente, exiba uma mensagem de erro. Caso contrário, decomponha o troco na menor quantidade possível de cédulas de R$ 100, R$ 50, R$ 20, R$ 10, R$ 5 e R$ 2 utilizando comandos condicionais e operações aritméticas inteiras.
```
#include <stdio.h>

int main() {
    int total, pago, troco, n100, n50, n20, n10, n5, n2;

    printf("Valor total a pagar: ");
    scanf("%d", &total);
    printf("Valor entregue: ");
    scanf("%d", &pago);

    if (pago < total) {
        printf("Erro: valor entregue insuficiente!\n");
    } else {
        troco = pago - total;
        printf("Troco: R$ %d\n", troco);

        n100 = troco / 100;
        troco = troco % 100;
        n50 = troco / 50;
        troco = troco % 50;
        n20 = troco / 20;
        troco = troco % 20;
        n10 = troco / 10;
        troco = troco % 10;

        n5 = 0;
        if (troco % 2 == 1 && troco >= 5) {
            n5 = 1;
            troco = troco - 5;
        }

        n2 = troco / 2;
        troco = troco % 2;

        if (n100 > 0)
            printf("%d cédula(s) de R$ 100\n", n100);
        if (n50 > 0)
            printf("%d cédula(s) de R$ 50\n", n50);
        if (n20 > 0)
            printf("%d cédula(s) de R$ 20\n", n20);
        if (n10 > 0)
            printf("%d cédula(s) de R$ 10\n", n10);
        if (n5 > 0)
            printf("%d cédula(s) de R$ 5\n", n5);
        if (n2 > 0)
            printf("%d cédula(s) de R$ 2\n", n2);
        if (troco > 0)
            printf("Restam R$ %d sem cédula correspondente\n", troco);
    }

    return 0;
}
```

##### 26. Quantidade de Dias de um Mês e Validação de Fevereiro Bissexto — Desenvolva um programa que solicite o número de um mês (1 a 12) e o ano corrente. O programa deve informar o nome do mês e quantos dias ele possui. Para o mês de fevereiro (mês 2), o programa deve checar se o ano informado é bissexto para imprimir '29 dias' ou '28 dias'.
```
#include <stdio.h>

int main() {
    int mes, ano;

    printf("Digite o mês (1 a 12): ");
    scanf("%d", &mes);
    printf("Digite o ano: ");
    scanf("%d", &ano);

    switch (mes) {
        case 1:
            printf("Janeiro - 31 dias\n");
            break;
        case 2:
            if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0))
                printf("Fevereiro - 29 dias\n");
            else
                printf("Fevereiro - 28 dias\n");
            break;
        case 3:
            printf("Março - 31 dias\n");
            break;
        case 4:
            printf("Abril - 30 dias\n");
            break;
        case 5:
            printf("Maio - 31 dias\n");
            break;
        case 6:
            printf("Junho - 30 dias\n");
            break;
        case 7:
            printf("Julho - 31 dias\n");
            break;
        case 8:
            printf("Agosto - 31 dias\n");
            break;
        case 9:
            printf("Setembro - 30 dias\n");
            break;
        case 10:
            printf("Outubro - 31 dias\n");
            break;
        case 11:
            printf("Novembro - 30 dias\n");
            break;
        case 12:
            printf("Dezembro - 31 dias\n");
            break;
        default:
            printf("Erro: mês inválido!\n");
    }

    return 0;
}
```

##### 27. Tarifador de Estacionamento com Faixas Progressivas — Um estacionamento cobra tarifação progressiva conforme o tempo de permanência do veículo. Escreva um programa em C que leia o número de horas inteiras que o carro permaneceu no local e calcule o valor total do ticket:
- 1ª e 2ª hora: R$ 2,00 por hora;
- 3ª e 4ª hora: R$ 2,50 por hora;
- 5ª hora em diante: R$ 3,00 por hora adicional.

Exiba o tempo total e o valor final cobrado.
```
#include <stdio.h>

int main() {
    int horas;
    float valor;

    printf("Horas de permanência: ");
    scanf("%d", &horas);

    if (horas <= 2)
        valor = horas * 2.00;
    else if (horas <= 4)
        valor = 4.00 + (horas - 2) * 2.50;
    else
        valor = 9.00 + (horas - 4) * 3.00;

    printf("Tempo total: %d hora(s)\n", horas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}
```

##### 28. Sistema de Atendimento Automático Bancário (SAC) — Crie um programa em C que simule a URA (Unidade de Resposta Audível) de um banco. O programa apresenta o menu:
```
1 - Consultar Saldo
2 - Efetuar Extrato
3 - Fazer Transferência
4 - Falar com Atendente
```
O programa lê a opção digitada e, utilizando a estrutura switch-case, exibe a mensagem de direcionamento correspondente para cada opção. Trate opções inválidas com default.
```
#include <stdio.h>

int main() {
    int opcao;

    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferência\n");
    printf("4 - Falar com Atendente\n");
    printf("Digite a opção desejada: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Você será direcionado para a consulta de saldo.\n");
            break;
        case 2:
            printf("Você será direcionado para a emissão de extrato.\n");
            break;
        case 3:
            printf("Você será direcionado para a área de transferências.\n");
            break;
        case 4:
            printf("Aguarde, você será transferido para um atendente.\n");
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}
```
