#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;
// Brute Force Approach O(n^2)
class Solution1 {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    ans.push_back(i);
                    ans.push_back(j);
                }
            }
        }
        return ans;
    }
};

// Binary Search Approach O(n log n)
class Solution2 {
    public:
    vector<int> twoSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int>ans;
        int left = 0, right = n - 1;
        while (left < right) {
            int sum = nums[left] + nums[right];
            if (sum == target) {
                ans.push_back(left);
                ans.push_back(right);
                break;
            }
            else if (sum < target) {
                left++;
            }
            else {
                right--;
            }
        }
        return ans;
    }
};

// Hash Map Approach O(n)
class Solution3 {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> num_map;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (num_map.find(complement) != num_map.end()) {
                ans.push_back(num_map[complement]);
                ans.push_back(i);
                return ans;
            }
            num_map[nums[i]] = i;
        }
        return ans;
    }
};
int main(){
    Solution1 sol1;
    Solution2 sol2;
    Solution3 sol3;
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> result1 = sol1.twoSum(nums, target);
    vector<int> result2 = sol2.twoSum(nums, target);
    vector<int> result3 = sol3.twoSum(nums, target);
    cout << "Solution1 (Brute Force): ";
    for(int index : result1){
        cout << index << " ";
    }
    cout << endl;
    cout << "Solution2 (Binary Search): ";
    for(int index : result2){
        cout << index << " ";
    }
    cout << endl;
    cout << "Solution3 (Hash Map): ";
    for(int index : result3){
        cout << index << " ";
    }
    cout << endl;
    return 0;
}