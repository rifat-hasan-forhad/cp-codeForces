#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, s;
    cin>> n >> s;
    
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++){
        cin>> a[i];
    }
    
    int l = 0, sum = 0 , ans = 0;
    bool found = false;
    for(int i = 0 ; i < n ; i++){
        
        sum += a[i];
        
        while(sum > s && l <= i){
            sum -= a[l];
            l++;
        }
        if(sum == s){
            ans = max(ans, (i-l+1));
            found = true;
        }
    }
    
    cout<< (found ? n - ans : -1) << endl;
}

int main() {
	int t;
	cin>> t;
	while(t--){
	    solve();
	}
}
