#include <bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int> &nums)
{
    int n = nums.size();
    vector<int> arr(n, 0);

    int pos = 0, neg = 1;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] >= 0)
        {
            arr[pos] = nums[i];
            pos += 2;
        }
        else if (nums[i] < 0)
        {
            arr[neg] = nums[i];
            neg += 2;
        }
    }
    return arr;
}

int main()
{
    vector<int> nums = {3, 1, -2, -5, 2, -4};
    vector<int> result = rearrangeArray(nums);
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }
    return 0;
}