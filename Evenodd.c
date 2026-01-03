#include <stdio.h>

int main() {
  int num;
  printf("Enter number: ");
  scanf("%d",&num);
  
  if(num%2==0){
    printf("Number is even\n");
  }
  else if(num==0){
    printf("Number is zero");
  }
  else{
    printf("Number is odd\n");
  }
return 0;
}


/*
str@str:~/Kunal$ gcc Evenodd.c
str@str:~/Kunal$ ./a.out
Enter number: 10
Number is even
*/
