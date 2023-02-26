#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
int tamstring, i;
char *string;

printf("digite o tamanho da string: ");
scanf("%d",&tamstring);

string = (char *) malloc(tamstring * sizeof(char));

printf("digite o conteudo da string e: ");
scanf("%s",&string);

printf("o conteudo da string e:");
 
printf(" %s\n", &string);

free(string);

return 0;
} 