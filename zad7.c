#include "stdio.h"
int liczba_rozwiazan(float a, float b, float c) {
  int ile = 0;
  if (a == 0) {
    if (b != 0)
      return 1;
    if (c != 0)
      return 0;
    return -1;
  }
  float delta = b * b - 4 * a * c;
  if (delta > 0) {
    ile = 2;
  } else if (delta == 0) {
    ile = 1;
  }
  return ile;
}

int main() {
  float a, b, c;
  printf("Podaj współczynniki równania: ");
  scanf("%f%f%f", &a, &b, &c);
  int liczba = liczba_rozwiazan(a, b, c);
  if (liczba >= 0)
    printf("Ilość rozwiązań równania: %d\n", liczba);
  else
      printf("Równanie ma nieskończenie wiele rozwiązań\n");
}
