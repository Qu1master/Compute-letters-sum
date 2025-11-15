#include <stdio.h>

main()
{
  int ndigit = 0;
  int Uletters = 0;
  int Lletters = 0;

  int c;
  while((c = getchar()) != 'L'){
    if(c >= '0' && c <= '9'){
      ndigit++;
    }
    if(c >= 'A' && c <= 'Z'){
      Uletters++;
    }
    if(c >= 'a' && c <= 'z'){
      Lletters++;
    }
  }

  printf("\n");
  if(Uletters < 10){
    printf("Upper letters: %8d ",Uletters);
  }
  else{
    printf("Upper letters: %7d ",Uletters);
  }

  for(int i = 0; i < Uletters; i++){
    putchar(35);
  }

  printf("\n");


  printf("Lower letters: %7d ",Lletters);

  for(int i = 0; i < Lletters; i++){
    putchar(35);
  }

  printf("\n");

  printf("Digits: %16d ",ndigit);

  for(int i = 0; i < ndigit; i++){
    putchar(35);
  }

  printf("\n");
}