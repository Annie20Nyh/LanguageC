void motif (n)
{
    for ( int i = 0; i<n ;i++){
         printf("A");
    }

}


void motif_2 (int n)
    {

        for (int i =0; i < n; i++){
        for (int j =0; j < n; j++){
            printf("A");
            } printf ("\n");
        }

    }

    void motif_3 (int n)
    {

        for (int i =0; i < n; i++){
        for (int j =0; j < i+1; j++){
            printf("A");
            } printf ("\n");
        }
    }


     void motif_4 (int n)
    {

        for (int i =n; i < n; i--){
        for (int j =0; j < i; j++){
            printf("A");
            } printf ("\n");
        }

    }

    void motif_5 (int n)
    {

        for (int i =1; i <=n; i++){
        for (int j =1; j <= n; j++){
                if( i % 2==1)
            printf("A");
        else
            printf("B");
            } printf ("\n");
        }

    }

     void motif_6(int n)
    {

        for (int i =1; i <=n; i++){
        for (int j =1; j <= n; j++){
                if( j % 2==1)
            printf("A");
        else
            printf("B");
            } printf ("\n");
        }
    }


         void motif_7(int n)
    {

        for (int i =1; i <=n; i++){
        for (int j =1; j <= n; j++){
                if( (i+j) % 2==0)
            printf("A");
        else
            printf("B");
            } printf ("\n");
        }
    }


     void motif_8(int n)
    {


        for (int i =1; i <=n; i++){
        for (int j =1; j <= n; j++){
                if( (i+j) % 2==0)
            printf("A");
        else
            printf("B");
            } printf ("\n");
        }
    }








