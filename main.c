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

    setlocale(LC_ALL, "Portuguese");

    if (*totalAlunos >= MAX_ALUNOS) {
        printf("Limite de alunos atingido. Não é possível cadastrar mais alunos.\n");
        return;
    }
    int i = *totalAlunos; // índice do próximo aluno a ser cadastrado
    limparBuffer(); // Limpa o buffer antes de ler strings

    printf("Digite a matricula do aluno: ");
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

void exibirAlunos(struct Aluno alunos[], int totalAlunos){
    if (totalAlunos == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    printf("Lista de Alunos:\n");
    for (int i = 0; i < totalAlunos; i++) {
        printf("====================================\n");
        printf("Aluno %d:\n", i + 1);
        printf("- Matricula: %s \n - Nome: %s \n - Nota 1: %.2f \n - Nota 2: %.2f\n", 
               alunos[i].matricula, alunos[i].nome, alunos[i].nota1, alunos[i].nota2);
        printf("====================================\n");       
    }

}

void calcularMedia (struct Aluno alunos[], int totalAlunos){
    printf("Calculando a média dos alunos...\n");
    printf("====================================\n");
    if (totalAlunos == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }
    printf("Lista de Alunos com Média:\n");
    for (int i = 0; i < totalAlunos; i++) {
        float media = (alunos[i].nota1 + alunos[i].nota2) / 2;
        printf("Aluno %d:\n", i + 1);
        printf("- Matricula: %s \n - Nome: %s \n - Nota 1: %.2f \n - Nota 2: %.2f \n - Média: %.2f\n", 
             alunos[i].matricula, alunos[i].nome, alunos[i].nota1, alunos[i].nota2, media);  
    }     
}

void consultarAluno(struct Aluno alunos[], int totalAlunos) {

    if (totalAlunos == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    char matricula[10];
    printf("Digite a matrícula do aluno que deseja consultar: ");
    limparBuffer(); 
    fgets(matricula, sizeof(matricula), stdin);
    matricula[strcspn(matricula, "\n")] = '\0'; // Remove o '\n' do final
    
    for (int i = 0; i < totalAlunos; i++) {
        if (strcmp(alunos[i].matricula, matricula) == 0) {
            printf("Aluno encontrado: %s\n", alunos[i].nome);
            printf("Notas: %.2f, %.2f\n", alunos[i].nota1, alunos[i].nota2);
            printf("Média: %.2f\n", (alunos[i].nota1 + alunos[i].nota2) / 2);
            return;
        }
    }
    printf("Aluno não encontrado.\n");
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
        printf("\n");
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
        
        printf("\n");
        switch(opcao) {
            case 1:
                cadastrarAluno(alunos, &totalAlunos);
                break;
            case 2:
                exibirAlunos(alunos, totalAlunos);
                break;
            case 3:
                calcularMedia(alunos, totalAlunos);
                break;
            case 4:
                consultarAluno(alunos, totalAlunos);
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