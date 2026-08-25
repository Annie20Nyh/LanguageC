#include <unistd.h> // provides write
void ft_putchar(int c) {
write(1, &c, 1);
      }

int main (void) {
 ft_putchar('ABB');
  ft_putchar('\n');
 return 0;
}
