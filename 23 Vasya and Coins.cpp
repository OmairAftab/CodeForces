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

        int a,b;
        cin >> a >> b;

        if(a==0){
            cout << 1 << endl;
        }
        else{
            cout << a+(b*2)+1 << endl;
        }
        


    }

}