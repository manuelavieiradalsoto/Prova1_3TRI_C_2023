#include <stdio.h>
#include <ctype.h>
#include <time.h>
#include <stdlib.h>

void vetorAleatorio(int vetor[], int num){
    for (int i = 1;i<=50; i++) {
        vetor[i] = rand() % num+1;
       printf("vet[%i] = %i\n", i, vetor[i]);
    }
}

int main() {
    srand(time(NULL));
    int num;
    int vetor[50];
    
  printf("Digite um numero: ");
  scanf("%i", &num);

  vetorAleatorio(vetor, num);

    return 0;
}
