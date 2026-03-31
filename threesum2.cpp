#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;

int threeSum(){
    // optimized hash approach //
 vector<int> nums = {-1,0,1,2,-1,-4};
vector<vector<int>> ans;
 set<vector<int>> uniqueTriplet;

 for(int i=0; i< nums.size();i++){
    int tar = -nums[i];
    set<int> s;
    for(int j=i+1;j<nums.size();j++){
         int third = tar - nums[j];

         if (s.find(third) != s.end())
         {
            vector<int> trip = {nums[i],nums[j],third};
            sort(trip.begin(),trip.end());
            uniqueTriplet.insert(trip);
            ans.push_back(trip);
             
         }

         s.insert(nums[j]);
         
    }
 }

 // reome duplicate triplets//

 for(auto triplet : uniqueTriplet){
    cout << "[";
    for(int i=0;i<triplet.size();i++){
        cout << triplet[i];
        if(i < triplet.size() - 1) cout << ",";
    }
    cout << "] ";
 }
  



 return 0;
}
  

 




int main(){
   cout << threeSum();
    return 0;
}

