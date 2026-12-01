#include <bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> &nums)
{
    vector<int> temp;
    int n = nums.size();
    int maxi = nums[n - 1];
    temp.push_back(maxi);
    if (n <= 1)
        return nums;
    for (int i = n - 2; i >= 0; i--)
    {
        if (nums[i] > maxi)
        {
            temp.push_back(nums[i]);
            maxi = nums[i];
        }
    }
    reverse(temp.begin(), temp.end());
    return temp;
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int x = 0; x < n; x++)
        cin >> arr[x];
    vector<int> result = leaders(arr);
    for (int j = 0; j < result.size(); j++)
        cout << result[j] << " ";
    return 0;
}