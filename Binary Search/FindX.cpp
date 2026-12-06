#include <bits/stdc++.h>

using namespace std;

int findx(vector<int>nums, int target){

  int n = nums.size();
  int low = 0;
  int high = n-1;

  for(int i =0; i < n; i++){
    int mid = (low + high) /2;
    
    if(nums[mid] == target){
      return mid;
    }
    else if(nums[mid] > target ){
      
    }
  }


}

int main(){
vector<int> nums = {1,2,3,4,5,6,8};



}