#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

#define dice_time 3

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> dice;
    for(int i=0;i<dice_time;i++){
        int a;
        cin >> a;
        dice.push_back(a);
    }
    vector<int> dice_count(7,0);
    for(int i=0;i<dice_time;i++){
        int a = dice[i];
        dice_count[a]++;
    }
    int max_ind = 1;
    int max_num = 0;
    for(int i=1;i<7;i++){
        if(dice_count[i] >= max_num){
            max_num = dice_count[i];
            max_ind = i;
        }
    }
    int res;
    switch (max_num)
    {
    case 1:
        res = 100*max_ind;
        break;
    case 2:
        res = 1000 + 100*max_ind;
        break;
    case 3:
        res = 10000 + 1000*max_ind;
        break;
    default:
        res = 0;
        break;
    }
    cout << res << endl;
    return 0;
}