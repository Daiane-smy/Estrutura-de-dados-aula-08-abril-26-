#include <stdio.h>
#include <string.h>

struct Onibus {
    char nome[20];
    float horario;
    int linha;
    char servico[25];
};

int main() {
    
    struct Onibus cadastro;

    strcpy(cadastro.nome, "Entram");   
    cadastro.horario = 8.30;           
    cadastro.linha = 123;              
    strcpy(cadastro.servico, "Urbano"); 

    struct Onibus *ptr = &cadastro;

    printf("Empresa: %s\n", ptr->nome);
    printf("Horario: %.2f\n", ptr->horario);
    printf("Linha: %d\n", ptr->linha);
    printf("Servico: %s\n", ptr->servico);

    strcpy(ptr->nome, "Empresa Nova");
    ptr->horario = 10.45;
    ptr->linha = 456;
    strcpy(ptr->servico, "Intermunicipal");

    printf("\n--- Apos alteracao ---\n");
    printf("Empresa: %s\n", ptr->nome);
    printf("Horario: %.2f\n", ptr->horario);
    printf("Linha: %d\n", ptr->linha);
    printf("Servico: %s\n", ptr->servico);

    return 0;
}
