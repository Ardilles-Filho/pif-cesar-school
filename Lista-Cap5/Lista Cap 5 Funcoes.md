##### 1. Anatomia de uma Função e o Papel do Protótipo — Observe o programa abaixo:
```
#include <stdio.h>
float celsius(float);
int main() {
    float c, f = 100.0;
    c = celsius(f);
    printf("Celsius = %.2f\n", c);
    return 0;
}
float celsius(float fahr) {
    return (fahr - 32.0) * 5.0 / 9.0;
}
```

a) Identifique no código o protótipo, a chamada e a definição da função celsius(). Explique o papel de cada uma dessas três etapas.

- Protótipo: `float celsius(float);`, antes da `main()`. Declara ao compilador o nome da função, o tipo de retorno e os tipos dos parâmetros.
- Chamada: `c = celsius(f);`, dentro da `main()`. Executa a função passando o valor de `f` e guarda em `c` o valor retornado.
- Definição: `float celsius(float fahr) { ... }`, depois da `main()`. É o corpo da função, com as instruções que fazem a conversão e o `return` com o resultado.

b) Qual é a função do protótipo para o compilador? O que aconteceria, em termos de verificação de parâmetros, se ele fosse omitido e a função fosse definida depois da main()?

O protótipo informa ao compilador a assinatura da função antes dela ser usada, permitindo verificar se a chamada passa a quantidade e os tipos certos de argumentos e se o valor retornado é usado corretamente. Sem o protótipo, quando o compilador chega na chamada dentro da `main()` ele ainda não conhece a função, então não consegue verificar os parâmetros e, pelo padrão ANSI C, assume que ela retorna `int`. Como `celsius()` na verdade retorna `float`, isso gera erro de tipos conflitantes quando a definição aparece, ou um resultado errado.

c) Qual é o tipo da função celsius()? Explique por que o tipo de uma função é determinado pelo valor retornado e não pelos parâmetros recebidos.

O tipo é `float`. O tipo da função é o tipo do valor que ela devolve para quem chamou, porque a chamada funciona como uma expressão que é substituída pelo valor retornado. Os parâmetros são apenas as entradas, podem ser vários e de tipos diferentes, e não determinam o que a função produz.

##### 2. O Comando return e suas Limitações — Analise os trechos a seguir:
```
int calcular(int a, int b, int c) {
    int soma = a + b + c;
    int media = soma / 3;
    return soma, media;
}

void imprime_mensagem(int erro) {
    if (erro < 0) {
        printf("Erro invalido\n");
        return;
    }
    printf("Codigo processado: %d\n", erro);
}
```

a) Quantos valores uma função em C pode devolver por meio do comando return? O que o programador pretendia fazer na função calcular() e por que a abordagem não cumpre esse objetivo?

Apenas um valor. O programador queria devolver a soma e a média ao mesmo tempo, mas em `return soma, media;` a vírgula funciona como operador vírgula: `soma` é avaliada e descartada, e só o valor de `media` é retornado.

b) Qual é o efeito do comando return; dentro da função void imprime_mensagem()? Ele é obrigatório no final de uma função void? Justifique.

O `return;` encerra a função na hora e volta para quem chamou, sem devolver valor. Assim, quando `erro < 0`, a mensagem "Codigo processado" não é impressa. Ele não é obrigatório no final de uma função `void`, porque ao chegar na chave de fechamento `}` a função retorna automaticamente.

c) Reescreva a função calcular() para que ela retorne apenas a média dos três valores. Em seguida, crie uma segunda função, separada, que retorne apenas a soma. Explique por que, em C, precisamos de duas funções para devolver dois resultados diferentes quando usamos apenas o comando return.
```
int media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int soma(int a, int b, int c) {
    return a + b + c;
}
```
Como o `return` devolve um único valor, usando só ele cada resultado diferente precisa de uma função própria.

##### 3. Funções void, Parâmetros e Assinaturas — Considere os três protótipos abaixo:
```
void exibe_mensagem(char* msg);
int obter_codigo(void);
void limpar_tela(void);
```

a) Classifique cada protótipo quanto à existência de parâmetros de entrada e de valor de retorno.

| Protótipo        | Parâmetros de entrada | Valor de retorno |
| :--------------- | :-------------------- | :--------------- |
| `exibe_mensagem` | Sim (`char* msg`)     | Não (`void`)     |
| `obter_codigo`   | Não (`void`)          | Sim (`int`)      |
| `limpar_tela`    | Não (`void`)          | Não (`void`)     |

b) Qual é a diferença prática entre uma função com retorno e um procedimento (função void)? Dê um exemplo de situação em que cada um é a escolha mais adequada.

A função com retorno devolve um valor que pode ser usado em uma expressão ou atribuição, por exemplo calcular a média de notas ou verificar se um número é primo. O procedimento (`void`) apenas executa ações e não devolve nada, por exemplo imprimir um menu na tela ou limpar a tela.

c) Uma chamada como x = limpar_tela(); é válida? Justifique com base no tipo da função.

Não é válida. `limpar_tela()` é do tipo `void`, ou seja, não produz nenhum valor, então não há o que atribuir a `x` e o compilador gera erro.

##### 4. Recursão: Caso Base, Passo Recursivo e Pilha de Execução — Analise a função recursiva:
```
long fatorial(int n) {
    return ((n == 0) ? (long)1 : (long)n * fatorial(n - 1));
}
```

a) Identifique o caso base e o passo recursivo. O que aconteceria se o caso base fosse removido?

Caso base: `n == 0`, que retorna 1. Passo recursivo: `n * fatorial(n - 1)`. Sem o caso base a função chamaria a si mesma infinitamente (0, -1, -2, ...) até estourar a pilha de execução.

b) Faça o rastreamento completo da chamada fatorial(4), mostrando a fase de empilhamento e a fase de desempilhamento, com o valor devolvido por cada chamada.

Empilhamento:
```
fatorial(4) = 4 * fatorial(3)
fatorial(3) = 3 * fatorial(2)
fatorial(2) = 2 * fatorial(1)
fatorial(1) = 1 * fatorial(0)
fatorial(0) = 1 (caso base)
```
Desempilhamento:
```
fatorial(0) retorna 1
fatorial(1) retorna 1 * 1 = 1
fatorial(2) retorna 2 * 1 = 2
fatorial(3) retorna 3 * 2 = 6
fatorial(4) retorna 4 * 6 = 24
```

c) Explique, em termos de pilha de execução, o que acontece na memória a cada chamada recursiva e por que uma recursão sem caso base pode causar falha no programa.

A cada chamada é criado um novo registro na pilha de execução com os parâmetros, as variáveis locais e o endereço de retorno daquela chamada, e ele só é removido quando a chamada termina. Sem caso base nenhuma chamada termina, os registros se acumulam até a memória da pilha acabar e o programa é encerrado com estouro de pilha (stack overflow).

##### 5. Diretiva #define, Constantes e Macros com Argumentos — Analise o código:
```
#define PI 3.14
#define SQR(x) ((x)*(x))
#define DOBRO(x) x*2
int main() {
    printf("%d\n", SQR(2+3));
    printf("%d\n", DOBRO(2+3));
    return 0;
}
```

a) Qual será a saída de cada printf? Explique por que SQR e DOBRO se comportam de maneira diferente, relacionando o resultado ao uso de parênteses de proteção.
```
25
8
```
A macro faz apenas substituição de texto. `SQR(2+3)` vira `((2+3)*(2+3))`, e os parênteses garantem que a soma seja feita primeiro: 5 * 5 = 25. `DOBRO(2+3)` vira `2+3*2`, e como `*` tem precedência sobre `+`, o resultado é 2 + 6 = 8, e não 10.

b) Por que a diretiva #define não termina com ponto e vírgula? Por que, por convenção, usamos identificadores em maiúsculas?

Porque `#define` não é uma instrução C, é uma diretiva do pré-processador que substitui texto. Se tivesse ponto e vírgula, ele faria parte do texto substituído e causaria erros no código. As maiúsculas são uma convenção para diferenciar constantes e macros de variáveis e funções.

c) Explique por que #define PRN (n) printf("%d", n) está incorreto e qual é a forma correta. Aponte também uma diferença entre uma macro com argumentos e uma função comum.

O espaço entre `PRN` e `(n)` faz o pré-processador entender `PRN` como uma constante sem argumentos, cujo texto é `(n) printf("%d", n)`. A forma correta é sem espaço: `#define PRN(n) printf("%d", n)`. Diferença: a macro é expandida no código antes da compilação, sem chamada e sem verificação de tipos, enquanto a função é compilada uma única vez, é chamada em tempo de execução e tem os tipos dos parâmetros verificados.

##### 6. Diretivas #include, #undef e Compilação Condicional — Considere o trecho:
```
#include <stdio.h>
#include "areas.h"
#define SOMA(x,y) ((x)+(y))
#undef SOMA
#ifdef DEBUG
    printf("Modo de depuracao\n");
#else
    printf("Modo normal\n");
#endif
```

a) Qual é a diferença entre #include <stdio.h> e #include "areas.h"? Em que situação usamos cada sintaxe?

Com `< >` o arquivo é procurado nos diretórios padrão do compilador, por isso é usado para as bibliotecas padrão como `stdio.h`. Com `" "` o arquivo é procurado primeiro no diretório do programa-fonte, por isso é usado para arquivos de cabeçalho criados pelo próprio programador, como `areas.h`.

b) Qual é o efeito de #undef SOMA? Por que a forma #undef SOMA(x,y) está incorreta?

`#undef SOMA` remove a definição da macro, e a partir dessa linha `SOMA` deixa de ser reconhecido. A forma `#undef SOMA(x,y)` está incorreta porque o `#undef` recebe apenas o nome da macro, sem os argumentos.

c) Se DEBUG não foi definido, qual mensagem será impressa? Explique em que momento (pré-processamento ou execução) essa decisão é tomada e por que as diretivas não aparecem no executável final.

Será impresso `Modo normal`. A decisão é tomada no pré-processamento, antes da compilação: o pré-processador descarta o trecho cuja condição não foi satisfeita e remove as diretivas, entregando ao compilador apenas o código escolhido. Por isso as diretivas não existem no executável final.

##### 7. Soma de Dois Inteiros — Escreva um programa em C que leia dois números inteiros e utilize uma função int soma(int a, int b) para calcular e retornar a soma. O resultado deve ser impresso na main(). Declare o protótipo antes da main().
```
#include <stdio.h>

int soma(int a, int b);

int main() {
    int a, b;

    printf("Digite dois números inteiros: ");
    scanf("%d %d", &a, &b);

    printf("Soma: %d\n", soma(a, b));

    return 0;
}

int soma(int a, int b) {
    return a + b;
}
```

##### 8. Conversor de Fahrenheit para Celsius — Desenvolva um programa que leia uma temperatura em graus Fahrenheit e utilize uma função float celsius(float fahr) para convertê-la, aplicando a fórmula C = (F - 32) * 5 / 9. Exiba o resultado com duas casas decimais.
```
#include <stdio.h>

float celsius(float fahr);

int main() {
    float f;

    printf("Temperatura em Fahrenheit: ");
    scanf("%f", &f);

    printf("Celsius: %.2f\n", celsius(f));

    return 0;
}

float celsius(float fahr) {
    return (fahr - 32) * 5 / 9;
}
```

##### 9. Maior de Dois Números — Crie uma função int maior(int a, int b) que retorne o maior entre dois inteiros. Na main(), leia os valores e exiba o resultado.
```
#include <stdio.h>

int maior(int a, int b);

int main() {
    int a, b;

    printf("Digite dois números inteiros: ");
    scanf("%d %d", &a, &b);

    printf("Maior: %d\n", maior(a, b));

    return 0;
}

int maior(int a, int b) {
    if (a > b)
        return a;
    return b;
}
```

##### 10. Área da Esfera com #define — Escreva um programa que leia o raio de uma esfera e calcule sua área por meio de uma função float area(float r), usando a fórmula 4 * PI * r * r. Defina PI com a diretiva #define e declare o protótipo da função antes da main().
```
#include <stdio.h>
#define PI 3.14159

float area(float r);

int main() {
    float r;

    printf("Raio da esfera: ");
    scanf("%f", &r);

    printf("Área: %.2f\n", area(r));

    return 0;
}

float area(float r) {
    return 4 * PI * r * r;
}
```

##### 11. Verificação de Número Par — Desenvolva uma função int ehPar(int n) que retorne 1 se o número for par e 0 caso contrário. Na main(), leia um inteiro e imprima uma mensagem clara informando se ele é par ou ímpar.
```
#include <stdio.h>

int ehPar(int n);

int main() {
    int n;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (ehPar(n))
        printf("%d é par.\n", n);
    else
        printf("%d é ímpar.\n", n);

    return 0;
}

int ehPar(int n) {
    if (n % 2 == 0)
        return 1;
    return 0;
}
```

##### 12. Procedimento de Menu — Crie um procedimento void exibeMenu(void) que imprima um menu com as opções 1 - Cadastrar, 2 - Listar, 3 - Remover e 0 - Sair. Na main(), chame o procedimento, leia a opção do usuário e exiba uma mensagem correspondente com switch-case.
```
#include <stdio.h>

void exibeMenu(void);

int main() {
    int opcao;

    exibeMenu();
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Opção Cadastrar selecionada.\n");
            break;
        case 2:
            printf("Opção Listar selecionada.\n");
            break;
        case 3:
            printf("Opção Remover selecionada.\n");
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}

void exibeMenu(void) {
    printf("1 - Cadastrar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("0 - Sair\n");
    printf("Escolha uma opção: ");
}
```

##### 13. Calculadora com Quatro Operações — Implemente o desafio visto em aula: crie as funções soma, subtrai, multiplica e divide, todas recebendo dois valores float e retornando float. A main() deve exibir um menu, ler a opção e os dois operandos e chamar a função correspondente. Na divisão, valide a divisão por zero antes de chamar a função.
```
#include <stdio.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main() {
    int opcao;
    float a, b;

    printf("1 - Soma\n");
    printf("2 - Subtração\n");
    printf("3 - Multiplicação\n");
    printf("4 - Divisão\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    printf("Digite os dois operandos: ");
    scanf("%f %f", &a, &b);

    switch (opcao) {
        case 1:
            printf("Resultado: %.2f\n", soma(a, b));
            break;
        case 2:
            printf("Resultado: %.2f\n", subtrai(a, b));
            break;
        case 3:
            printf("Resultado: %.2f\n", multiplica(a, b));
            break;
        case 4:
            if (b == 0)
                printf("Erro: divisão por zero!\n");
            else
                printf("Resultado: %.2f\n", divide(a, b));
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}

float soma(float a, float b) {
    return a + b;
}

float subtrai(float a, float b) {
    return a - b;
}

float multiplica(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}
```

##### 14. Soma dos Dígitos com Recursão — Crie uma função recursiva int somaDigitos(int n) que retorne a soma dos dígitos de um inteiro positivo (exemplo: 1234 resulta em 10). Dica: use os operadores % e / para separar o último dígito. Na main(), leia o número e exiba o resultado. Indique em comentário o caso base e o passo recursivo.
```
#include <stdio.h>

int somaDigitos(int n);

int main() {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    printf("Soma dos dígitos: %d\n", somaDigitos(n));

    return 0;
}

int somaDigitos(int n) {
    if (n < 10) // caso base: número com um único dígito
        return n;
    return n % 10 + somaDigitos(n / 10); // passo recursivo: último dígito + soma dos dígitos restantes
}
```

##### 15. Média Ponderada e Situação — Escreva a função float mediaPonderada(float n1, float n2, float n3), com pesos 2, 3 e 5, e o procedimento void exibeSituacao(float media), que imprima Aprovado se a média for maior ou igual a 5.0, Em Recuperação se estiver entre 3.0 e 4.9, e Reprovado nos demais casos. Chame ambas na main().
```
#include <stdio.h>

float mediaPonderada(float n1, float n2, float n3);
void exibeSituacao(float media);

int main() {
    float n1, n2, n3, media;

    printf("Digite as três notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    media = mediaPonderada(n1, n2, n3);

    printf("Média: %.1f\n", media);
    exibeSituacao(media);

    return 0;
}

float mediaPonderada(float n1, float n2, float n3) {
    return (n1 * 2 + n2 * 3 + n3 * 5) / 10;
}

void exibeSituacao(float media) {
    if (media >= 5.0)
        printf("Aprovado\n");
    else if (media >= 3.0)
        printf("Em Recuperação\n");
    else
        printf("Reprovado\n");
}
```

##### 16. Ano Bissexto — Crie a função int ehBissexto(int ano), que retorne 1 se o ano for bissexto e 0 caso contrário (divisível por 400, ou divisível por 4 e não por 100). Na main(), leia um ano e exiba uma mensagem clara com o resultado.
```
#include <stdio.h>

int ehBissexto(int ano);

int main() {
    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);

    if (ehBissexto(ano))
        printf("O ano %d é bissexto.\n", ano);
    else
        printf("O ano %d não é bissexto.\n", ano);

    return 0;
}

int ehBissexto(int ano) {
    if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0))
        return 1;
    return 0;
}
```

##### 17. Fatorial Iterativo e Recursivo — Escreva duas funções: long fatorialIterativo(int n), usando laço de repetição, e long fatorialRecursivo(int n), usando recursão. Na main(), leia um inteiro não negativo, imprima o resultado das duas versões e confirme se coincidem.
```
#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    int n;
    long it, rec;

    printf("Digite um inteiro não negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: o número deve ser não negativo.\n");
    } else {
        it = fatorialIterativo(n);
        rec = fatorialRecursivo(n);

        printf("Iterativo: %ld\n", it);
        printf("Recursivo: %ld\n", rec);

        if (it == rec)
            printf("Os resultados coincidem.\n");
        else
            printf("Os resultados não coincidem.\n");
    }

    return 0;
}

long fatorialIterativo(int n) {
    long fat = 1;
    int i;

    for (i = 2; i <= n; i++)
        fat = fat * i;

    return fat;
}

long fatorialRecursivo(int n) {
    if (n == 0)
        return 1;
    return n * fatorialRecursivo(n - 1);
}
```

##### 18. Potência com Recursão — Implemente a função recursiva long potencia(int base, int expoente), que calcule base elevado ao expoente (inteiro não negativo) sem usar pow(). Na main(), leia a base e o expoente, valide com if que o expoente não é negativo e exiba o resultado. Indique em comentário o caso base e o passo recursivo.
```
#include <stdio.h>

long potencia(int base, int expoente);

int main() {
    int base, expoente;

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &expoente);

    if (expoente < 0)
        printf("Erro: o expoente não pode ser negativo.\n");
    else
        printf("%d^%d = %ld\n", base, expoente, potencia(base, expoente));

    return 0;
}

long potencia(int base, int expoente) {
    if (expoente == 0) // caso base: qualquer número elevado a 0 é 1
        return 1;
    return base * potencia(base, expoente - 1); // passo recursivo: base * base^(expoente - 1)
}
```

##### 19. Contagem Regressiva Recursiva — Crie um procedimento recursivo void contagem(int n) que imprima os números de n até 1 e, ao final, a mensagem "Fogo!". Na main(), leia n, valide que ele é positivo e chame o procedimento. Em seguida, crie uma segunda versão que imprima de 1 até n, e explique em comentário o que muda na posição da chamada recursiva em relação ao printf.
```
#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um número positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: o número deve ser positivo.\n");
    } else {
        contagem(n);
        contagemCrescente(n);
    }

    return 0;
}

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n) {
    if (n == 0)
        return;
    contagemCrescente(n - 1);
    printf("%d\n", n);
}

// Na contagem regressiva o printf vem antes da chamada recursiva, então cada número é impresso na ida (empilhamento): n, n-1, ..., 1.
// Na versão crescente a chamada recursiva vem antes do printf, então os números só são impressos na volta (desempilhamento), começando pela última chamada: 1, 2, ..., n.
```

##### 20. Número Primo — Crie uma função int ehPrimo(int n) que retorne 1 se n for primo e 0 caso contrário, usando um laço de repetição. Na main(), leia um inteiro e informe o resultado. Em seguida, use a função dentro de um laço for para imprimir todos os números primos de 1 até 50.
```
#include <stdio.h>

int ehPrimo(int n);

int main() {
    int n, i;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (ehPrimo(n))
        printf("%d é primo.\n", n);
    else
        printf("%d não é primo.\n", n);

    printf("Primos de 1 até 50: ");
    for (i = 1; i <= 50; i++) {
        if (ehPrimo(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i < n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}
```

##### 21. Macros Utilitárias — Defina as macros SQR(x), MAX(a,b) e MIN(a,b) com parênteses de proteção. Na main(), leia dois inteiros e exiba o quadrado de cada um, o maior e o menor, usando apenas as macros.
```
#include <stdio.h>
#define SQR(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int main() {
    int a, b;

    printf("Digite dois números inteiros: ");
    scanf("%d %d", &a, &b);

    printf("Quadrado de %d: %d\n", a, SQR(a));
    printf("Quadrado de %d: %d\n", b, SQR(b));
    printf("Maior: %d\n", MAX(a, b));
    printf("Menor: %d\n", MIN(a, b));

    return 0;
}
```

##### 22. Biblioteca de Áreas com Arquivo de Cabeçalho — Crie um arquivo areas.h contendo a constante PI e as macros A_CIRC(raio), A_RET(base,alt) e A_TRI(base,alt), todas com parênteses de proteção. Em um programa principal que utilize #include "areas.h", leia os dados do usuário e exiba as áreas calculadas.

areas.h:
```
#define PI 3.14159
#define A_CIRC(raio) (PI * (raio) * (raio))
#define A_RET(base, alt) ((base) * (alt))
#define A_TRI(base, alt) ((base) * (alt) / 2)
```

Programa principal:
```
#include <stdio.h>
#include "areas.h"

int main() {
    float raio, baseRet, altRet, baseTri, altTri;

    printf("Raio do círculo: ");
    scanf("%f", &raio);
    printf("Base e altura do retângulo: ");
    scanf("%f %f", &baseRet, &altRet);
    printf("Base e altura do triângulo: ");
    scanf("%f %f", &baseTri, &altTri);

    printf("Área do círculo: %.2f\n", A_CIRC(raio));
    printf("Área do retângulo: %.2f\n", A_RET(baseRet, altRet));
    printf("Área do triângulo: %.2f\n", A_TRI(baseTri, altTri));

    return 0;
}
```

##### 23. Macro versus Função — Defina a macro #define DOBRO(x) x*2 e a função int dobro(int x). Na main(), chame ambas com o argumento 2+3, imprima os resultados e explique em comentário por que eles diferem. Em seguida, corrija a macro com parênteses de proteção e teste novamente.
```
#include <stdio.h>
#define DOBRO(x) x*2

int dobro(int x);

int main() {
    printf("Macro: %d\n", DOBRO(2+3));
    printf("Função: %d\n", dobro(2+3));

    // A macro faz substituição de texto: DOBRO(2+3) vira 2+3*2, e como * tem precedência sobre +, o resultado é 2 + 6 = 8.
    // A função recebe o valor já calculado (5) e retorna 5 * 2 = 10.

#undef DOBRO
#define DOBRO(x) ((x)*2)

    printf("Macro corrigida: %d\n", DOBRO(2+3));

    return 0;
}

int dobro(int x) {
    return x * 2;
}
```

##### 24. Compilação Condicional para Depuração — Escreva um programa com uma função int somaAteN(int n) que some os inteiros de 1 até n com um laço. Use #ifdef DEBUG para imprimir, dentro do laço, o valor parcial da soma a cada iteração. Compile duas vezes, com e sem #define DEBUG, e documente em comentários a diferença de comportamento.
```
#include <stdio.h>
#define DEBUG

int somaAteN(int n);

int main() {
    int n;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    printf("Soma de 1 até %d: %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int i, soma = 0;

    for (i = 1; i <= n; i++) {
        soma = soma + i;
#ifdef DEBUG
        printf("i = %d, soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}

// Com #define DEBUG: o programa imprime a soma parcial a cada iteração do laço e depois o resultado final.
// Sem #define DEBUG (removendo ou comentando a linha): o pré-processador descarta o printf de dentro do laço e só o resultado final é exibido.
```

##### 25. Máximo Divisor Comum com Recursão (questão avançada) — Implemente o algoritmo de Euclides em uma função recursiva int mdc(int a, int b). Na main(), leia dois inteiros positivos e exiba o MDC. Utilize a função em um procedimento void simplifica(int num, int den) que imprima a fração simplificada.
```
#include <stdio.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main() {
    int a, b;

    printf("Digite dois inteiros positivos: ");
    scanf("%d %d", &a, &b);

    printf("MDC: %d\n", mdc(a, b));
    simplifica(a, b);

    return 0;
}

int mdc(int a, int b) {
    if (b == 0)
        return a;
    return mdc(b, a % b);
}

void simplifica(int num, int den) {
    int d = mdc(num, den);

    printf("Fração simplificada: %d/%d = %d/%d\n", num, den, num / d, den / d);
}
```

##### 26. Sequência de Fibonacci Recursiva (questão avançada) — Desenvolva uma função recursiva long fibonacci(int n) que retorne o n-ésimo termo da sequência (fibonacci(0) = 0 e fibonacci(1) = 1). Na main(), leia a quantidade de termos e imprima a sequência chamando a função em um laço. Comente por que a versão recursiva se torna lenta para valores grandes de n.
```
#include <stdio.h>

long fibonacci(int n);

int main() {
    int qtd, i;

    printf("Quantidade de termos: ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
        printf("%ld ", fibonacci(i));
    printf("\n");

    return 0;
}

long fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// A versão recursiva fica lenta porque cada chamada gera outras duas, e os mesmos termos são recalculados várias vezes
// (por exemplo, fibonacci(n - 2) é calculado dentro de fibonacci(n - 1) e de novo separadamente).
// Assim, o número de chamadas cresce de forma exponencial conforme n aumenta.
```

##### 27. Conversor de Temperaturas Modular — Crie as funções celsiusParaFahrenheit, celsiusParaKelvin, fahrenheitParaCelsius e kelvinParaCelsius, todas com parâmetro e retorno float. Na main(), apresente um menu, leia a escolha e a temperatura e exiba o valor convertido com duas casas decimais usando a função correspondente.
```
#include <stdio.h>

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);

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
            printf("%.2f F\n", celsiusParaFahrenheit(temp));
            break;
        case 2:
            printf("%.2f K\n", celsiusParaKelvin(temp));
            break;
        case 3:
            printf("%.2f C\n", fahrenheitParaCelsius(temp));
            break;
        case 4:
            printf("%.2f C\n", kelvinParaCelsius(temp));
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}

float celsiusParaFahrenheit(float c) {
    return c * 1.8 + 32;
}

float celsiusParaKelvin(float c) {
    return c + 273.15;
}

float fahrenheitParaCelsius(float f) {
    return (f - 32) / 1.8;
}

float kelvinParaCelsius(float k) {
    return k - 273.15;
}
```

##### 28. Caixa Simples de Mercadinho — Desenvolva um programa com as funções float calculaSubtotal(float preco, int quantidade), float aplicaDesconto(float valor, int opcaoPagamento), com 10% de desconto à vista, e float calculaTroco(float total, float pago). Na main(), leia o preço, a quantidade, a forma de pagamento e o valor pago, e exiba o subtotal, o total a pagar e o troco.
```
#include <stdio.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main() {
    float preco, pago, subtotal, total;
    int quantidade, opcao;

    printf("Preço do produto: ");
    scanf("%f", &preco);
    printf("Quantidade: ");
    scanf("%d", &quantidade);
    printf("Forma de pagamento (1 = À vista, 2 = Cartão): ");
    scanf("%d", &opcao);
    printf("Valor pago: ");
    scanf("%f", &pago);

    subtotal = calculaSubtotal(preco, quantidade);
    total = aplicaDesconto(subtotal, opcao);

    printf("Subtotal: R$ %.2f\n", subtotal);
    printf("Total a pagar: R$ %.2f\n", total);

    if (pago < total)
        printf("Erro: valor pago insuficiente!\n");
    else
        printf("Troco: R$ %.2f\n", calculaTroco(total, pago));

    return 0;
}

float calculaSubtotal(float preco, int quantidade) {
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento) {
    if (opcaoPagamento == 1)
        return valor * 0.90;
    return valor;
}

float calculaTroco(float total, float pago) {
    return pago - total;
}
```
