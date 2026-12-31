#include <bits/stdc++.h>
using namespace std;

void pattern(vector<vector<int>>& arr , int n , int m, int target){
    int low = 0;
    int high = (n*m) - 1;
    
    while(low <= high){
        int mid = low + high >> 1;
        if(arr[mid/m][mid%m] == target){
            cout<<"true";
            return;
        } else if(arr[mid/m][mid%m] > target){
             high = mid - 1;
        } else {
            low = mid - 1;
        }
    }
    cout<<"false";
    return;
}

int main() {
	int n , m;
	cin>>n>>m;
    vector<vector<int>>arr(n , vector<int>(m, 0));
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int target ;
    cin>>target;
    pattern(arr , n , m,target);
}
