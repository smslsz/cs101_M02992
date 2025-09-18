#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
bool cmp(pair<int, int> a, pair<int, int> b){
    if(a.first==b.first) return a.second<b.second;
    return a.first>b.first;
}

int main(){
    int t;
    cin>>t;
    vector<pair<int, int>> arr(t);
    for(int i=0; i<t; i++) {
        int count=0;
        for(int j=0; j<t; j++){
            int k;
            cin>>k;
            if(k==3) {count++;}
        }
        arr.push_back({count, i+1});
    }
    sort(arr.begin(), arr.end(), cmp);
    cout << arr[0].second<<'\n';
    return 0;
}