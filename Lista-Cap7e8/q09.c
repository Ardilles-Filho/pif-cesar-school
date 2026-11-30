#include <stdio.h>

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main() {
    float notas[5][4];
    int i;

    lerNotas(notas, 5);

    for (i = 0; i < 5; i++)
        printf("Media do aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));

    for (i = 0; i < 4; i++)
        printf("Media da prova %d: %.2f\n", i + 1, mediaProva(notas, 5, i));
    return 0;
}

void lerNotas(float m[][4], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++)
        for (j = 0; j < 4; j++) {
            printf("Aluno %d - Prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
}

float mediaAluno(float m[][4], int aluno) {
    int j;
    float soma = 0;
    for (j = 0; j < 4; j++)
        soma += m[aluno][j];
    return soma / 4;
}

float mediaProva(float m[][4], int alunos, int prova) {
    int i;
    float soma = 0;
    for (i = 0; i < alunos; i++)
        soma += m[i][prova];
    return soma / alunos;
}
