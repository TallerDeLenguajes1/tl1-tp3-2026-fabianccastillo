#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{

    char **matriz;

    matriz = (char **) malloc(5 * sizeof(char));
    
    for (int i = 0; i < 5; i++)
    {
        matriz[i] = (char *) malloc(50 * sizeof(char));

        printf("Ingrese el nombre de la persona %d: ", i + 1);
        scanf("%s", matriz[i]);
    }
    

    return 0;
}