#include <iostream>

char a[255] = "hello";

int main(){
   char *c = a;

   int i = 0;

   while (c[i] != '\0') {
      i++;
   }

   std::cout << i;
};
