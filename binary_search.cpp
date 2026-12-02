#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> &nums, int a);

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;
    int a, x = 0;
    cin >> a;
    vector<int> nums(n);
    for (int x = 0; x < n; x++)
        cin >> nums[x];
    x = binarySearch(nums, a);
    if (x != -1)
        cout << a << " found at index = " << x << endl;
    else
        cout << a << " not exits in the array" << endl;

    return 0;
}

int binarySearch(vector<int> &nums, int a)
{
    int n = nums.size();
    int left = 0;
    int right = n - 1;
    
    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == a)
            return mid;

        else if (nums[mid] < a)
            left = mid + 1;

        else
        {
            right = mid - 1;
        }
    }
    return -1;
}