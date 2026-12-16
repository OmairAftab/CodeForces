
#include <iostream>
using namespace std;
#include <string>
#include <algorithm> 
#include <vector>
#include <climits>
#include <unordered_map>

using ll = long long;

int main(){

    ll t;
    cin >> t;

    while(t--){
    
        ll a,b;
        cin >> a >> b;
            
            ll diff=abs(a-b);

            ll divANS=diff/10;

            if(diff%10==0){
                cout << divANS << endl;
            }
            else{
                cout << divANS+1 << endl;
            }
        


    }

}