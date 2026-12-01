#include <bits/stdc++.h>
using namespace std;

int secondElement(vector<int> &nums);

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int x = 0; x < n; x++)
        cin >> nums[x];
    int maxi = secondElement(nums);
    if (maxi == -1)
        cout << "there is no second largest element in array" << endl;
    else
    {
        cout << "second largest element in array is: " << maxi << endl;
    }
    return 0;
}

int secondElement(vector<int> &nums) {

    if (nums.size() <= 1)
        return -1;
    int max = 0;
    int secondMax = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] > max)
        {
            secondMax = max;
            max = nums[i];
        }
        else if (nums[i] > secondMax && secondMax < max)
        {
            secondMax = nums[i];
        }
    }
    return secondMax;
}
