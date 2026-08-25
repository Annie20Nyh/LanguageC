#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // provides write
void ft_putchar(int c) {
write(1, &c, 1);
      }

int main (void) {
 ft_putchar('ABB');
  ft_putchar('\n');
 return 0;
}

//--------------------------------------------------------------------------------
void ft_print_reverse_alphabet(void){

    char lettre;
    lettre = 'a';

while (lettre >5)  {
write(1, &lettre, 1);
lettre = lettre + 1;

    }
}
