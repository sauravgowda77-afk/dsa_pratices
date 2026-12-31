#include <bits/stdc++.h>
using namespace std;

int multiply(int mid,int n,int m){
    int ans = 1;
    for(int i = 1;i<=n;i++){
        ans = ans * mid;
    }
    if(ans < m) return 2;
    if(ans == m) return 1;
    return 0;
}

int getnroot(int n , int m){
    int left = 1;
    int high = m;
    while(left <= high){
        int mid = left + (high - left)/2;
      int res = multiply(mid,n,m);
        if(res == 1){
            return mid;
        }
        else if(res == 2){
            left = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
	int n;
	cin>>n;
	int m;
	cin>>m;
	int total = 1;
	int result = getnroot(n,m);
	cout<<result;
}
