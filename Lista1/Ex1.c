#include <stdio.h>

int main(){//Criar um programa com 3 palavras e imprimir na ordem inversa

char p1[100], p2[100],p3[100];

printf("Digite tres palavras:");
scanf("%s %s %s",p1,p2,p3);

printf("As palavras na ordem inversa:\n");
printf("%s\n %s\n%s \n",p3,p2,p1);

return 0;

}
