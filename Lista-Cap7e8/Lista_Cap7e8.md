##### 1. Notas da Turma — Declare #define TAM 10 e um vetor de float. Leia as notas de TAM alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram com nota acima da média.

Código: `q01.c`

##### 2. Vetor Invertido com Controle de Limite — Leia números inteiros e guarde-os em um vetor de 15 posições (#define TAMANHO 15), parando quando o usuário digitar 0 ou quando o vetor estiver cheio. Nesse último caso, exiba a mensagem "BUFFER LOTADO". Ao final, imprima os valores na ordem inversa à da leitura. Use a estrutura abaixo como ponto de partida:
```
do {
   printf("Numero: ");
   scanf("%d", &num);
   if (num != 0) {
       if (n == TAMANHO) { printf("BUFFER LOTADO\n"); break; }
       vet[n++] = num;
   }
} while (num != 0);
```

Código: `q02.c`

##### 3. Frequência de Valores — Preencha um vetor de 30 posições com números aleatórios entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um segundo vetor de 6 posições para contar quantas vezes cada face apareceu e imprima o resultado no formato "Face 1: X vezes".

Código: `q03.c`

##### 4. Dias Corridos no Ano — Inicialize o vetor int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos bissextos) e informe quantos dias se passaram desde 1º de janeiro até essa data e quantos dias faltam para o fim do ano.

Código: `q04.c`

##### 5. Funções que Recebem Vetores — Crie as funções int somaVetor(int v[], int n), int maiorValor(int v[], int n) e int buscaValor(int v[], int n, int x), esta última devolvendo a posição da primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8 inteiros, chame as três funções e exiba os resultados.

Código: `q05.c`

##### 6. Soma de Matrizes — Leia duas matrizes 3x3 de inteiros e armazene a soma delas em uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas alinhadas.

Código: `q06.c`

##### 7. Diagonais da Matriz — Preencha uma matriz 4x4 com valores aleatórios entre 1 e 20. Exiba a matriz, a soma da diagonal principal, a soma da diagonal secundária e a soma dos elementos acima da diagonal principal.

Código: `q07.c`

##### 8. Matriz Transposta — Leia uma matriz 3x4 de inteiros e gere sua transposta em uma matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.

Código: `q08.c`

##### 9. Notas por Aluno e por Prova — Use uma matriz float notas[5][4] (5 alunos, 4 provas) e as funções void lerNotas(float m[][4], int alunos), float mediaAluno(float m[][4], int aluno) e float mediaProva(float m[][4], int alunos, int prova). Na main(), leia as notas e exiba a média de cada aluno e a média de cada prova.

Código: `q09.c`

##### 10. Gerador de Jogos de Loteria — Declare int jogos[JOGOS][6] com #define JOGOS 5. Gere, para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1, garantindo que não haja dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos, um por linha.

Código: `q10.c`

##### 11. Ocupação de um Condomínio (Matriz 3D) — Declare int ocup[3][2][4], representando 3 blocos, 2 andares por bloco e 4 apartamentos por andar, em que cada posição guarda o número de moradores. Leia os valores e exiba o total de moradores de cada bloco e o total geral do condomínio.

Código: `q11.c`

##### 12. Jogo da Velha (questão avançada) — Represente o tabuleiro com uma matriz char tab[3][3] iniciada com espaços. Dois jogadores (X e O) se alternam informando linha e coluna (de 0 a 2), rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada, imprima o tabuleiro e use uma função para verificar se houve vencedor (linha, coluna ou diagonal) ou empate.

Código: `q12.c`

##### 13. Contador de Vogais e Consoantes — Leia uma frase com gets() e utilize strlen() para percorrê-la. Exiba a quantidade de vogais, de consoantes e de espaços. Considere letras maiúsculas e minúsculas.

Código: `q13.c`

##### 14. Palíndromo — Crie a função int ehPalindromo(char s[]) que devolve 1 se a string for um palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(), leia uma palavra e informe o resultado.

Código: `q14.c`

##### 15. Minhas Próprias Funções de String — Sem usar as funções de string.h, implemente int meuStrlen(char s[]), void inverte(char s[]), que inverte a string no próprio vetor, e void removeChar(char s[], int pos), que remove o caractere da posição pos deslocando os seguintes para a esquerda. Teste as três na main() com uma string lida pelo usuário.

Código: `q15.c`

##### 16. Autenticação de Usuário — O sistema possui a senha "c@esar2026". Peça a senha ao usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso liberado" ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres, avise com strlen() sem contar como tentativa.

Código: `q16.c`

##### 17. Nome Completo — Leia o primeiro nome e o sobrenome em duas strings separadas. Use strcpy() e strcat() para montar, em uma terceira string, o nome no formato "Sobrenome, Nome" e exiba-o com puts(), junto com a quantidade de caracteres (strlen()).

Código: `q17.c`

##### 18. Ordem Alfabética — Leia três nomes e exiba-os em ordem alfabética. Utilize strcmp() para comparar e strcpy() para trocar o conteúdo das strings (com uma string auxiliar).

Código: `q18.c`

##### 19. Agenda de Nomes (Matriz de Strings) — Declare char nomes[5][30]. Leia 5 nomes e, em seguida, exiba o nome mais longo, o nome mais curto e quantos nomes começam com a mesma letra do primeiro nome digitado.

Código: `q19.c`

##### 20. Cadastro de Aluno — Defina, com typedef struct, o tipo Aluno com nome (string), matrícula (int) e duas notas (float). Leia os dados de um aluno, calcule a média e informe "Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".

Código: `q20.c`

##### 21. Soma de Tempos — Defina a estrutura Tempo com horas, minutos e segundos. Crie a função Tempo somaTempo(Tempo a, Tempo b), que devolve a soma já normalizada (60 segundos = 1 minuto, 60 minutos = 1 hora). Leia dois tempos na main() e exiba o resultado no formato hh:mm:ss.

Código: `q21.c`

##### 22. Ponto e Retângulo (Estruturas Aninhadas) — Considere as definições abaixo. Crie as funções float area(Retangulo r), float perimetro(Retangulo r) e int contemPonto(Retangulo r, Ponto p). Na main(), leia os dados de um retângulo e de um ponto, exiba área, perímetro e se o ponto está dentro. Mostre também que é possível copiar um retângulo para outro com uma única atribuição (r2 = r1).
```
typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;
```

Código: `q22.c`

##### 23. Estacionamento — Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo (placa, entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada fração de hora é cobrada como hora cheia. Leia os dados de um veículo, calcule o tempo de permanência com uma função e exiba o valor a pagar.

Código: `q23.c`

##### 24. Controle de Dieta — Crie a estrutura Dieta com o nome do alimento, o peso da porção (g) e o número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a lista, o total de calorias da refeição e o alimento mais calórico.

Código: `q24.c`

##### 25. Meses com Enumeração — Declare enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez }. Leia o número de um mês e exiba seu nome por extenso usando switch. Em seguida, percorra todos os meses com um for e imprima o número de dias de cada um (use o vetor dmes).

Código: `q25.c`

##### 26. Pedidos e Status — Defina typedef enum { PENDENTE, PAGO, ENTREGUE } Status e a estrutura Pedido (código, valor e status). Leia 6 pedidos em um vetor, mude o status de um pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor total existem em cada status.

Código: `q26.c`

##### 27. Dado Genérico com Union — Defina typedef union { int i; float f; char c; } Valor e a estrutura Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE) e um campo Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os usando o campo correto. Exiba também sizeof(Valor) e explique em um comentário por que é esse o tamanho.

Código: `q27.c`

##### 28. Mini Biblioteca (questão avançada) — Crie a estrutura Livro (título, autor, ano e disponível). Armazene até 10 livros em um vetor e implemente um menu com as opções: cadastrar livro, listar todos, buscar por título (strcmp), emprestar (marca como indisponível) e devolver. Cada opção deve ser implementada em uma função.

Código: `q28.c`
