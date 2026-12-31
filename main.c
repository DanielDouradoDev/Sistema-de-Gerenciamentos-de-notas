#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include <locale.h>
#define MAX_ALUNOS 50

struct Aluno {
    char matricula[10];
    char nome[50];
    float nota1;
    float nota2;
};

void limparBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}
void cadastrarAluno(struct Aluno alunos[], int *totalAlunos) {
    // Verifica se ainda há espaço para cadastrar mais alunos
    if (*totalAlunos >= MAX_ALUNOS) {
        printf("Limite de alunos atingido. Não é possível cadastrar mais alunos.\n");
        return;
    }
    int i = *totalAlunos; // índice do próximo aluno a ser cadastrado
    limparBuffer(); // Limpa o buffer antes de ler strings

    printf("Digite a matrícula do aluno: ");
    fgets(alunos[i].matricula, sizeof(alunos[i].matricula), stdin);
    alunos[i].matricula[strcspn(alunos[i].matricula, "\n")] = '\0'; // Remove o '\n' do final

    printf("Digite o nome do aluno: "); 
    fgets(alunos[i].nome, sizeof(alunos[i].nome), stdin);
    alunos[i].nome[strcspn(alunos[i].nome, "\n")] = '\0'; // Remove o '\n' do final

    printf("Digite a nota 1 do aluno: ");
    while (scanf("%f", &alunos[i].nota1) != 1 || alunos[i].nota1 < 0 || alunos[i].nota1 > 10) {
        limparBuffer(); 
        printf("Nota inválida. Digite novamente a nota 1 do aluno (0 a 10): ");
    }

    printf("Digite a nota 2 do aluno: ");
    while (scanf("%f", &alunos[i].nota2) != 1 || alunos[i].nota2 < 0 || alunos[i].nota2 > 10) {
        limparBuffer(); 
        printf("Nota inválida. Digite novamente a nota 2 do aluno (0 a 10): ");
    }

    printf("Aluno cadastrado com sucesso!\n");

    (*totalAlunos)++; // Incrementa o total de alunos cadastrados
}

int main() {
    setlocale(LC_ALL, "Portuguese");
    // Declaração de variáveis
    int opcao;
    int totalAlunos = 0; // necessário para controlar o número de alunos cadastrados
    struct Aluno alunos[MAX_ALUNOS];
    
    printf("SISTEMA DE GERENCIAMENTO DE NOTAS\n"); 
    printf("\n");

    do {
        printf(" ------------- Menu ---------------\n");
        printf(" 1 - Cadastrar aluno\n");
        printf(" 2 - Exibir Todos os alunos\n");
        printf(" 3 - Calcular media dos alunos\n");
        printf(" 4 - Consultar Aluno\n");
        printf(" 5 - Listar aprovado e reprovados\n");
        printf(" 6 - Estatitica da turma\n");
        printf(" 0 - Sair\n");
        printf("-------------------------------------\n");
        printf("Escolha uma opcao:");
    
        if (scanf("%d", &opcao) != 1) {
            limparBuffer();
            opcao = -1; // força cair no default
        }
        

        switch(opcao) {
            case 1:
                cadastrarAluno(alunos, &totalAlunos);
                break;
            case 2:
               // exibirAlunos();
                break;
            case 3:
                //calcularMedia();
                break;
            case 4:
                //consultarAluno();
                break;
            case 5:
                //listarAprovadosReprovados();
                break;
            case 6:
               // estatisticaTurma();
                break;
            case 0:
                printf("Saindo do programa...\n");
                break;
            default:
                printf("Opção inválida. Tente novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}