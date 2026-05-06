#include <stdio.h>

 voimultiplication (int lignes_a, int lignes_b, int cols_a, int cols_b,
                  double a [lignes_a][cols_a],
                  double b [lignes_b][cols_b],
                  double c [lignes_a][cols_a]){
               if(lignes_a == lignes_b && cols_a== cols_b) {
                for (int i = 0 ; i < lignes_a ;i++){
                    for (int j = 0 ; j < cols_a ;j++){
                        c[i][j] = 0;
                        for (int k = 0; k < cols_a ; k++){
                            c[i][j] = a [i][k] * b [k][j];
                        }


                    }
                }
               }
               return c;
                  }



