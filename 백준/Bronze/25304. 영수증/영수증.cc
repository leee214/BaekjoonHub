#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long X,a,b;
    int N;
    cin >> X >> N;
    for(int i=0;i<N;i++){
        cin >> a >> b;
        X = X - a*b;
    }
    if(X == 0){
        cout << "Yes" << endl;
    }
    else{
        cout << "No" << endl;
    }
    return 0;
}