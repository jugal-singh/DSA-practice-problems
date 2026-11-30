#include <bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums);

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int x = 0; x < n; x++)
        cin >> nums[x];
    cout<<"max consecutive of ones is = "<<findMaxConsecutiveOnes(nums)<<endl;
    return 0;
}

int findMaxConsecutiveOnes(vector<int>& nums) {
        int count =0;
        int cnt =0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                cnt++;
                if(cnt>count){
                    count = cnt;
                }
            }
            else {
                cnt = 0;
            }
            
        }
        return count;
    }