#include <bits/stdc++.h>
using namespace std;

int lowerbound(vector<int>& arr , int n , int x){
    int left = 0;
    int right = n-1;
    int ans = 0;
    while(left <= right){
        int mid = (left + right) >> 1;
        if(arr[mid] >= x){
            ans = mid;
            right = mid - 1;
        } else{
            left = mid + 1;
        }
    }
    return ans;
}

void maximumones(vector<vector<int>>& arr,int n , int m){
    int maxi = 0;
    int index = -1;
    
    for(int i = 0;i<n;i++){
     int  cnt = m - lowerbound(arr[i] , m , 1);
      if(cnt > maxi){
         maxi = cnt;
         index = i;
      }
    }
    cout<<index;
    return;
}

int main() {
	int n , m;
	cin>>n>>m;
	vector<vector<int>>arr(n , vector<int>(m , 0));
	for(int i = 0;i<n;i++){
	    for(int j = 0;j<m;j++){
	        cin>>arr[i][j];
	    }
	}
	maximumones(arr,n,m);
}
