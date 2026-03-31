#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;

int threeSum2(){
    vector<int> nums = {-1,0,1,2,-1,-4};
    vector<vector<int>> ans;
    int n = nums.size();

    // most optimized approach //

    // two‑pointer algorithm requires sorted input
    sort(nums.begin(), nums.end());

    for(int i=0; i < n; i++ ){
        if(i > 0 && nums[i] == nums[i-1]) continue;
        int j = i+1, k = n-1;

        while(j < k){
            int sum = nums[i] + nums[j] + nums[k];
            if(sum < 0) j++;
            else if(sum > 0) k--;
            else{
                ans.push_back({nums[i],nums[j],nums[k]});
                j++; k--;

                while(j < k && nums[j] == nums[j-1]) j++;
                while(j < k && nums[k] == nums[k+1]) k--;
            }
        }
    }

    for(int i=0;i<ans.size();i++){
        cout << "[";
        for(int j=0;j<ans[i].size();j++){
            cout << ans[i][j];
            if(j < ans[i].size() - 1) cout << ",";
        }
        cout << "] ";
    }

    // returning something meaningful isn't needed; just return 0
    return 0;
}



int main(){

    // brute force approach // 
vector<int> nums = {-1,0,1,2,-1,4};
vector<vector<int>> ans;

set<vector<int>> s;


for(int i=0; i< nums.size();i++){

    for(int j=i+1;j < nums.size();j++){

        for(int k = j+1;k < nums.size();k++){
            if(nums[i] + nums[j] + nums[k] == 0){
               vector<int> triplet = {nums[i],nums[j],nums[k]};

               sort(triplet.begin(), triplet.end());
               if(s.find(triplet) == s.end()){
                s.insert(triplet);
                ans.push_back(triplet);
               }

            }
        }
    }
}

for(int i=0;i<ans.size();i++){
   cout << "[";
   for(int j=0;j<ans[i].size();j++){
      cout << ans[i][j];
      if(j < ans[i].size() - 1) cout << ",";
   }
   cout << "] ";
}

cout << endl <<  threeSum2();


    return 0;
}