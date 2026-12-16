
#include <iostream>
using namespace std;
#include <string>
#include <algorithm> 
#include <vector>
#include <climits>
#include <unordered_map>


int main(){

    int t;
    cin >> t;

    while(t--){

        long long n;
        cin >> n;

       

       long long divisonANS=n/3;

       long long count1=divisonANS;
       long long count2=divisonANS;

       if(n%3==0){
            cout << count1 << " " << count2 << endl;
       }
       else if(n%3==1){
            cout << ++count1 << " " << count2 << endl;     //agar aik ka difference reh gya to wo aik wala coin pura krdega
       }
       else{
            cout << count1 << " " << ++count2 << endl;     //agar do ka difference reh gya to wo do wala coin pura krdega
       }

    }

}


// 25 Polycarp and Coins