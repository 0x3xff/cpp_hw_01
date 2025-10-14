#include <iostream>

int main(){
   float a = 100;
   float a0 = 1;
   float d = 1;
   float n = (a-a0+d)/d;

   float s = ((a0+a)*n)/2;

   std::cout << s;
};
