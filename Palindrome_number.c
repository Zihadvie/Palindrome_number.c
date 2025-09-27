#include <stdio.h>

int main() {
	// your code goes here
   int a,b;
  scanf("%d",&a);
  while(a>0){
   b=a%10;               
   printf("%d",b);
   
   a=a/10;

}
}

