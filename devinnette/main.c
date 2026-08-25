#include <stdio.h>
#include <stdlib.h>
#include<math.h>
#include<time.h>

int main()
{
    int n ,reponse;
    srand(time(NULL));
    n = rand() %58;

    do {
        printf("entrer une nombre : ");
        scanf("%d", &reponse);
        if ( n < reponse) {
            printf("plus petit %d\n" , reponse);

        }else {
        printf("plus petit %d\n ", reponse;
        }


    }
    while ( n != repeter);

    printf("vous avez trouvez le nombre" , repeter );

    return 0;
}
