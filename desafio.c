#include <stdio.h>
#include <string.h>

//variavel global
#define MAX_TERRITORIO 5


//Criação da Struct territorio
struct Territorio
  {
    char nome[30];
    char cor[10];
    int tropas;    
  };

//Programa principal
int main(){
  struct Territorio desafio[MAX_TERRITORIO];
  int contador = 0;
  printf("Vamos cadastrar os 5 territorios iniciais do nosso mundo. \n");
  for(int i =0; i <MAX_TERRITORIO; i++){
    printf("\n");
    printf("----Cadastrando o Territorio %d----\n ", i+1);
    printf("Nome do territorio: ");
    fgets(desafio[contador].nome, 30, stdin);
    desafio[contador].nome[strcspn(desafio[contador].nome, "\n")] = 0;

    printf("Cor do exercito(Ex: Azul, verde): ");
    fgets(desafio[contador].cor, 10, stdin);
    desafio[contador].cor[strcspn(desafio[contador].cor, "\n")] = 0;

    printf("Numero de tropas: ");
    scanf("%d",&desafio[contador].tropas );
    getchar();//remover buffer entrada

    contador++;    
  }

  printf("----- RESULTADO DO CADASTRO -----");
  printf("\n");
  for(int i =0; i <MAX_TERRITORIO; i++){
    printf("\n");
    printf("----- Mostrando ... %d  Territorio ----- \n", i+1);
    printf("Nome do territorio: %s\n ",desafio[i].nome ); 
    printf("Cor escolhida: %s\n",desafio[i].cor);
    printf("Quantidade de tropas: %d \n",desafio[i].tropas);
  }
}