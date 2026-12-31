#include <bits/stdc++.h>
using namespace std;

void findkthelemnt(vector<int>& arr,int n,int k){
    int low = 0;
    int high = n - 1;
    
    int missing = 0;
    
    while(low <= high){
       int mid = low + (high - low)/2;
       if(arr[mid] - (mid + 1) < k){
           low = mid + 1;
       } else{
           high = mid - 1;
       }
    }
    cout<<(low + k);
}

int main() {
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	int k;
	cin>>k;
	findkthelemnt(arr,n,k);
}
