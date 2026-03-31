#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> nums = {-2,-1,-1,1,1,2,2};
    vector<vector<int>> ans;
    int n = nums.size();

    sort(nums.begin(),nums.end());

    for(int i=0;i<n;i++){
        if(i > 0 && nums[i] == nums[i-1]) continue; // removes duplicates //
        for(int j=i+1;j<n;){
            
            int p = j+1, q = n-1;

            while(p < q){
                long long sum = long(nums[i]) + long(nums[j]) + long(nums[p]) + long(nums[q]);

                if(sum < 0) p++;
                else if(sum > 0) q--;

                else{
                    ans.push_back({nums[i],nums[j],nums[p],nums[q]});
                    p++; q--;

                    while(p < q && nums[p] == nums[p-1]) p++; // check duplicate conditon for p and q indexes //
                      while(p< q && nums[q] == nums[q+1]) q--;
                }

            }
            j++;
            while(j< n && nums[j] == nums[j-1]) j++; // condition for not repating j index for duplication //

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



    return 0;
}