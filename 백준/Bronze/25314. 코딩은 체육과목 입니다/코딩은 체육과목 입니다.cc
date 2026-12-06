#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    int long_count = N / 4;
    for(int i=0;i<long_count;i++){
        cout << "long ";
    }
    cout << "int" << endl;

    return 0;
}