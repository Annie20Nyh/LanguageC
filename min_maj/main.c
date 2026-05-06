#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c[100];
     printf("entre des caracteres : ");
    fgets( c, sizeof(c), stdin);

    int i = 0;
    while (c[i] != '\0') {
        if ( c[i] >= 'A'&& c[i] <= 'Z'){
            c[i] = c[i] + 32;

            /* if ( c[i] >= 'a'&& c[i] <= 'z'){
            c[i] = c[i] - 32;*/
        }
    i++;
    }

    printf("transforme en majucule : %s\n", c);

       //------------------------------------------------
     /*char c[100];*/
     printf("entre des caracteres : ");
    fgets( c, sizeof(c), stdin);

    i = 0;
    while (c[i] != '\0') {
        if ( c[i] >= 'A'&& c[i] <= 'Z'){
            c[i] = c[i] + 32;
        }else if ( c[i] >= 'a'&& c[i] <= 'z'){
            c[i] = c[i] - 32;
        }
    i++;
    }


    printf("transforme en majucule : %s\n", c);
}
