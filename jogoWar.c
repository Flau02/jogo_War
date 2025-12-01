#include <stdio.h>
#include <string.h>


typedef struct 
{
    char nome[30];
    char cor[10];
    int tropas; 
}Territorio;

int main(){

Territorio cad_territorio[4];
int cont = 0;
int i = 0;

printf("==================================================\n\n");
printf("Vamos cadastrar os 5 territorios do nosso jogo!\n\n");

while (cont <= 4){

    printf("--- CADASTRANDO TERRITORIO %d --- \n", cont + 1);

    printf("Nome do territorio: ");
    scanf(" %30[^\n]", cad_territorio[cont].nome);

    printf("Cor do Exercito (Ex. Azul, Verde): ");
    scanf(" %20[^\n]", cad_territorio[cont].cor);

    printf("Numero de tropas: ");
    scanf(" %d*\n", &cad_territorio[cont].tropas);
    printf("\n");

    cont++;

}
printf("Cadastro inicial concluido!\n\n");

printf("==================================================\n\n");
printf("        MAPA DO MUNDO - CADASTRO INICIAL\n\n");
printf("==================================================\n\n");

for (i = 0; i < 5; i++) {

    printf("TERRITORIO %d:\n", i + 1);
    printf("    - Nome: %s\n", cad_territorio[i].nome);
    printf("    - Dominado por: Exercito %s \n", cad_territorio[i].cor);
    printf("    - Tropas %d", cad_territorio[i].tropas);
    printf("\n\n");
}

return 0;
}