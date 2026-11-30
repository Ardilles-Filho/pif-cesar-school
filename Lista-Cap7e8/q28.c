#include <stdio.h>
#include <string.h>
#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro b[], int *n);
void listar(Livro b[], int n);
int buscar(Livro b[], int n, char titulo[]);
void emprestar(Livro b[], int n);
void devolver(Livro b[], int n);

int main() {
    Livro biblioteca[MAX];
    int n = 0, opcao, pos;
    char titulo[50];

    do {
        printf("\n1 - Cadastrar livro\n2 - Listar todos\n3 - Buscar por titulo\n4 - Emprestar\n5 - Devolver\n0 - Sair\nOpcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrar(biblioteca, &n); break;
            case 2: listar(biblioteca, n); break;
            case 3:
                printf("Titulo: ");
                scanf(" %[^\n]", titulo);
                pos = buscar(biblioteca, n, titulo);
                if (pos == -1)
                    printf("Livro nao encontrado\n");
                else
                    printf("%s - %s (%d) - %s\n", biblioteca[pos].titulo, biblioteca[pos].autor,
                           biblioteca[pos].ano, biblioteca[pos].disponivel ? "disponivel" : "emprestado");
                break;
            case 4: emprestar(biblioteca, n); break;
            case 5: devolver(biblioteca, n); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida\n");
        }
    } while (opcao != 0);
    return 0;
}

void cadastrar(Livro b[], int *n) {
    if (*n == MAX) {
        printf("Biblioteca cheia\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %[^\n]", b[*n].titulo);
    printf("Autor: ");
    scanf(" %[^\n]", b[*n].autor);
    printf("Ano: ");
    scanf("%d", &b[*n].ano);
    b[*n].disponivel = 1;
    (*n)++;
    printf("Livro cadastrado\n");
}

void listar(Livro b[], int n) {
    int i;
    if (n == 0)
        printf("Nenhum livro cadastrado\n");
    for (i = 0; i < n; i++)
        printf("%d. %s - %s (%d) - %s\n", i + 1, b[i].titulo, b[i].autor, b[i].ano,
               b[i].disponivel ? "disponivel" : "emprestado");
}

int buscar(Livro b[], int n, char titulo[]) {
    int i;
    for (i = 0; i < n; i++)
        if (strcmp(b[i].titulo, titulo) == 0)
            return i;
    return -1;
}

void emprestar(Livro b[], int n) {
    char titulo[50];
    int pos;
    printf("Titulo: ");
    scanf(" %[^\n]", titulo);
    pos = buscar(b, n, titulo);
    if (pos == -1)
        printf("Livro nao encontrado\n");
    else if (!b[pos].disponivel)
        printf("Livro ja esta emprestado\n");
    else {
        b[pos].disponivel = 0;
        printf("Emprestimo registrado\n");
    }
}

void devolver(Livro b[], int n) {
    char titulo[50];
    int pos;
    printf("Titulo: ");
    scanf(" %[^\n]", titulo);
    pos = buscar(b, n, titulo);
    if (pos == -1)
        printf("Livro nao encontrado\n");
    else if (b[pos].disponivel)
        printf("Este livro nao estava emprestado\n");
    else {
        b[pos].disponivel = 1;
        printf("Devolucao registrada\n");
    }
}
