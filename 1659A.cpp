#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, r, b;
    cin>> n >> r >> b;
    
    while(b > 0){
        
        int k = r / (b + 1);
        
        while(k--){
            cout<< 'R';
            r--;
        }
        
        cout<< 'B';
        b--;
    }
    
    while(r--){
        cout<< 'R';
    }
    cout<< endl;
}

int main() {
	int t;
	cin>> t;
	while(t--){
	    solve();
	}
}
