##### 1. Associação do else em Decisões Aninhadas (Cap. 4) — Analise o trecho de código a seguir e assinale a alternativa que apresenta a saída exata gerada no console:
```
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```
a) X e, em seguida, Z.
**b) Y e, em seguida, Z.**
c) Apenas Z.
d) X, Y e Z.

O `else` sempre se associa ao `if` mais próximo que ainda não tem `else` (a indentação não importa para o compilador). Então ele pertence ao `if (b > 5)`. Como `a > 5` é verdadeiro e `b > 5` é falso, executa o `else` e imprime `Y`. O `printf("Z\n")` está fora dos `if` e sempre é executado.

##### 2. Fall-Through no switch-case (Cap. 4) — Considerando o código abaixo, qual é o valor impresso para a variável t?
```
int op = 2, t = 0;
switch (op) {
   case 1: t += 1;
   case 2: t += 2;
   case 3: t += 3; break;
   case 4: t += 4;
}
printf("%d\n", t);
```
a) 2
b) 3
**c) 5**
d) 9

O `switch` entra no `case 2` (t = 2). Como não há `break`, a execução "cai" para o `case 3` (t = 2 + 3 = 5), onde o `break` encerra o `switch`.

##### 3. Controle de Ingressos de Cinema (Cap. 4) — Um cinema vende ingressos a R$ 40,00. Pessoas com menos de 12 anos ou com mais de 60 anos pagam metade do valor. Às quartas-feiras, todos os clientes pagam metade do valor (o desconto não é acumulativo). Escreva um programa em C que leia a idade do cliente e o dia da semana (1 = Domingo, ..., 7 = Sábado) e exiba o valor do ingresso.

Código: `questao03.c`

##### 4. Análise de Empréstimo Pessoal (Cap. 4) — Um banco aprova empréstimos pessoais seguindo as regras: o cliente deve ter entre 18 e 70 anos (inclusive) e renda mensal de pelo menos R$ 2.000,00; além disso, o valor solicitado não pode ultrapassar 10 vezes a renda. Escreva um programa que leia a idade, a renda e o valor solicitado e exiba "Empréstimo aprovado!", "Valor acima do limite permitido." (quando o cliente atende às condições de idade e renda, mas pede valor alto demais) ou "Empréstimo negado." nos demais casos.

Código: `questao04.c`

##### 5. Passagem de Parâmetros por Valor (Cap. 5) — Observe o programa abaixo e assinale o que será exibido na tela:
```
void troca(int a, int b) {
  int t = a;
  a = b;
  b = t;
}

int main() {
   int x = 3, y = 7;
   troca(x, y);
   printf("%d %d\n", x, y);
   return 0;
}
```
a) 7 3
b) 3 3
c) 7 7
**d) 3 7**

Na passagem por valor, a função recebe cópias de `x` e `y`. A troca acontece só nas cópias `a` e `b`, então `x` e `y` na `main()` continuam valendo 3 e 7.

##### 6. Rastreamento de Função Recursiva (Cap. 5) — Considere a função recursiva a seguir. Qual é o valor retornado pela chamada f(4)?
```
int f(int n) {
   if (n <= 1) return 1;
   return n + f(n - 1);
}
```
**a) 10**
b) 24
c) 6
d) 4

f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1) = 4 + 3 + 2 + 1 = 10.

##### 7. Números Primos com Função (Cap. 5) — Crie a função int ehPrimo(int n), que devolve 1 se n for primo e 0 caso contrário. Na main(), leia um inteiro N e exiba todos os números primos de 1 até N. Declare o protótipo da função antes da main().

Código: `questao07.c`

##### 8. Funções Recursivas: Soma de Dígitos e Potência (Cap. 5) — Implemente, de forma recursiva, as funções int somaDigitos(int n), que devolve a soma dos algarismos de n (por exemplo, 1234 resulta em 10), e long potencia(int base, int exp), que calcula base elevado a exp sem usar pow(). Na main(), leia os valores necessários e exiba os resultados.

Código: `questao08.c`

##### 9. Índice de Massa Corporal com Funções (Cap. 5) — Escreva um programa que utilize duas funções: float calculaIMC(float peso, float altura), que retorna o IMC (peso / altura²), e void classificaIMC(float imc), que exibe a classificação: abaixo de 18,5 "Abaixo do peso"; de 18,5 até 24,9 "Peso normal"; de 25,0 até 29,9 "Sobrepeso"; a partir de 30,0 "Obesidade". Na main(), leia peso e altura, exiba o IMC com duas casas decimais e chame a classificação.

Código: `questao09.c`

##### 10. Elementos de uma Matriz (Cap. 7) — Dada a matriz abaixo, qual é o valor impresso pelo comando printf?
```
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```
a) 12
b) 18
**c) 15**
d) 45

`m[linha][coluna]`, começando do índice 0: `m[0][2]` = 3, `m[1][1]` = 5, `m[2][0]` = 7. Soma: 3 + 5 + 7 = 15.

##### 11. Strings e o Terminador Nulo (Cap. 7) — Analise o código abaixo e assinale a saída produzida:
```
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```
a) 5 PROVA
**b) 9 PROVA2026**
c) 10 PROVA2026
d) 9 2026

`strcat()` junta "2026" no fim de "PROVA", formando "PROVA2026". `strlen()` conta os caracteres até o `'\0'`, sem contar o próprio `'\0'`: 5 + 4 = 9.

##### 12. Temperaturas da Semana (Vetores) (Cap. 7) — Declare #define TAM 10 e um vetor de float. Leia as temperaturas máximas de TAM dias e exiba a temperatura média, a maior temperatura com o número da posição em que ela ocorreu e quantos dias ficaram acima da média.

Código: `questao12.c`

##### 13. Vendas por Loja e Produto (Matriz) (Cap. 7) — Uma rede possui 4 lojas que vendem 3 produtos. Declare uma matriz int vendas[4][3], leia as quantidades vendidas de cada produto em cada loja e exiba o total vendido por loja e qual produto vendeu mais unidades no total da rede.

Código: `questao13.c`

##### 14. Cifra de César (Cap. 7) — Leia uma mensagem em letras maiúsculas (com gets()) e um inteiro k. Criptografe a mensagem deslocando cada letra k posições no alfabeto, voltando ao início após o Z (por exemplo, com k = 3, "ABC XYZ" vira "DEF ABC"). Caracteres que não sejam letras devem ser mantidos. Exiba o resultado com puts().

Código: `questao14.c`

##### 15. Lista de Convidados (Matriz de Strings) (Cap. 7) — Declare char convidados[5][30] e leia o nome de 5 convidados. Em seguida, leia um nome e, usando strcmp(), informe se ele está na lista e em qual posição (de 1 a 5).

Código: `questao15.c`

##### 16. Atribuição de Estruturas (Cap. 8) — Observe o código a seguir e assinale a saída gerada:
```
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```
a) 9 9
b) 1 1
**c) 1 9**
d) Erro de compilação, pois estruturas não podem ser atribuídas.

Estruturas podem ser atribuídas com `=`, e isso copia todos os membros. `b` vira uma cópia independente de `a`, então mudar `b.x` para 9 não altera `a.x`, que continua 1.

##### 17. Tamanho de uma União (Cap. 8) — Considere a união abaixo, em um compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?
```
typedef union {
   char c[8];
   int i;
   double d;
} Dado;
```
a) 20
b) 16
c) 12
**d) 8**

Em uma `union` todos os membros compartilham a mesma área de memória, então o tamanho é o do maior membro: `char c[8]` = 8 bytes, `int` = 4 e `double` = 8. Resultado: 8 (se fosse `struct`, seria a soma).

##### 18. Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8) — Defina, com typedef struct, o tipo Funcionario com nome, código e salário. Leia os dados de 4 funcionários em um vetor e exiba o funcionário com maior salário, a média salarial e, para cada funcionário com salário abaixo da média, o valor do salário após um reajuste de 10%.

Código: `questao18.c`

##### 19. Níveis de Acesso com Enumeração (Cap. 8) — Defina typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel e uma estrutura Usuario com nome e nível. Leia os dados de um usuário e, usando switch-case sobre o nível, exiba suas permissões: Visitante, "apenas leitura"; Usuário, "leitura e escrita"; Administrador, "leitura, escrita e gerenciamento de usuários". Trate níveis inválidos com default.

Código: `questao19.c`

##### 20. Duração de Sessões (Estruturas por Valor) (Cap. 8) — Defina a estrutura Horario com hora e minuto. Crie a função int duracao(Horario ini, Horario fim), que recebe duas estruturas por valor e devolve a duração em minutos (considere que ambos os horários são do mesmo dia). Na main(), leia o horário de início e o de fim de uma sessão de cinema e exiba a duração em minutos e no formato XhYYmin.

Código: `questao20.c`
