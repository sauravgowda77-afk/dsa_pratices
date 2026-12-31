#include <bits/stdc++.h>
using namespace std;

bool canweplace(vector<int>& arr,int mid,int cows,int n){
    int cnt = 1 ;
    int last = arr[0];
    
    for(int i=1;i<n;i++){
        if(arr[i] - last >= mid){
            cnt++;
            last = arr[i];
        }
        if(cnt >= cows){
            return true;
        }
    }
    return false;
}
void aggressivecows(vector<int>& arr,int n,int cows){
    sort(arr.begin(),arr.end());
    int low = 0;
    int high = arr[n-1] - arr[0];
    
    while(low <= high){
        int mid = low + (high - low)/2;
        if(canweplace(arr,mid,cows,n)){
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    cout<<high;
}

int main() {
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	int cows;
	cin>>cows;
	aggressivecows(arr,n,cows);
}
