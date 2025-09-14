//function to check prime from 2 to n
#include<iostream>
using namespace std;

void primelist(int n){
    for(int i=2;i<=n;i++){
        bool prime=true;
        for(int x=2;x<i;x++){
             if(i%x==0){
                 prime=false;
                  break;
            };
        };

          if(prime==true){
        cout<<i<<" is a prime number\n";
             };
         };
    }


int main(){
    primelist(11);
    return 0;
}   