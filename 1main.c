#include <stdio.h>
#include <ctype.h>
#include <string.h>

void enterLinha(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) {
            printf("\n");
        } else {
            printf("%c", str[i]);
        }
    }
}

int main() {
  char str[100];

  printf("Digite uma frase: ");
  fgets(str, 100, stdin);

  enterLinha(str);

    return 0;
}
