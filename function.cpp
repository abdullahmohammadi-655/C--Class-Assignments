
#include <iostream>
using namespace std;
void message(){
  cout<<"Hello from my first function lecture"<<endl;
};
int sum(int a, int b, int c){
           int result = a + b + c;
           return result;
};

int subtract();
int main(){
   int result = subtract();
  cout<<result<<endl;
  return 0;
}

int subtract(){
   int result = 10 - 5;
   return result;
}

