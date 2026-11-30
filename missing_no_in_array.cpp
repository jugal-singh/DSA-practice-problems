#include <bits/stdc++.h>
using namespace std;

int missingNumber(vector<int>& nums);

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int x = 0; x < n; x++)
        cin >> nums[x];
    cout<<"missing number in array is = "<<missingNumber(nums)<<endl;
    return 0;
}

int missingNumber(vector<int>& nums){
    int xor1=0;
    int x = nums.size();
    int xor2=0;
    for(int j=0;j<x-1;j++)
    {
        xor2 = xor2^nums[j];
        xor1 = xor1^(j+1);
    }
    xor1 = xor1^x;
    return xor1^xor2;
}