#include <iostream>

bool isneg(int var){
   return var >= 0;
};

int main(){
   int i = 10;
   std::cout << isneg(i) << '\n';
};
