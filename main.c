#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include <locale.h>
struct Aluno {
    char nome[50];
    float nota1;
    float nota2;
    float nota3;
}Aluno[49];

int main() {
    setlocale(LC_ALL, "Portuguese");
    // Declaração de variáveis
    int opcao;
    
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
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            opcao = -1; // força cair no default
        }
        

        switch(opcao) {
            case 1:
                //cadastrarAluno();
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