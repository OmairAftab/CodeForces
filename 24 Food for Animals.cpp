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

        int a,b,c,x,y;
        cin >> a >> b >> c >> x >> y;

        int s1=x-a;
        int s2=y-b;

        if(s2>0 && s1<=0){
            if(s2<=c) cout << "yes" << endl;
            else cout << "no" << endl;
        }
        else if(s1>0 && s2<=0){
            if(s1<=c) cout << "yes" << endl;
            else cout << "no" << endl;
        }
        else{
            if(s1+s2<=c) cout << "yes" << endl;
            else cout << "no" << endl;
        }

    }
}


// 24 Food for Animals.cpp