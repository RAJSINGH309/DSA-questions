#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int main(){
    vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
    unordered_set<int> s;
    vector<int> ans;
    int n = grid.size();
    int a , b = 0;
    int idealSum , actualSum = 0;

    for(int i=0; i < n; i++){
        for(int j=0; j < n; j++){
            actualSum += grid[i][j];
            if(s.find(grid[i][j]) != s.end()){
                  a = grid[i][j];
                  ans.push_back(a);
            }

            s.insert(grid[i][j]);
        }
    }

    idealSum = n*n * (n*n + 1) / 2;
    b = idealSum + a - actualSum;
    ans.push_back(b);

    for(int i=0; i<ans.size();i++){
        cout << ans[i] << " ";
    }




    return 0;
}