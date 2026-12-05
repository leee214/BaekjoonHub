#include <iostream>
#include <string>

using namespace std;

int ct=1;
string s1;

void BOJ16953(long long A,long long B){
    if(A == B){
        return;
    }
    else if(A > B){
        ct = -1;
        return;
    }
    else{
        if(B % 2 == 0){
            B /= 2;
            ct++;
        }
        else if(B % 10 == 1){
            B = B / 10;
            ct++;
        }
        else{
            ct = -1;
            return;
        }
        BOJ16953(A,B);
    }
    return;
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long A,B;
    cin >> A >> B;
    BOJ16953(A,B);
    cout << ct << endl;
    return 0;
}