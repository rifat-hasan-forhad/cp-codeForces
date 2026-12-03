#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, ans = 0, temp = 0;
    string s;
    cin>> n >> s;
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] == ')'){
            temp--;
        }else{
            temp++;
        }
        
        if(temp < 0){
            ans++;
            temp = 0;
        }
    }
    
    cout<< ans << endl;
}

int main() {
	int t;
	cin>> t;
	while(t--){
	    solve();
	}
}
