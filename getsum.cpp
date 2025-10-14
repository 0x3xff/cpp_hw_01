#include <iostream> 

int main() {
   int i1 = 1;
   int i2 = 100;
   int sum = 0;

   for(int i = i1; i<i2+1; i++) {
      sum += i;
   }

   std::cout << sum;
};
