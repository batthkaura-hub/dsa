// LeetCode 503: Next Greater Element II
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = (int)nums.size();
        vector<int> answer(n, -1);
        stack<int> st;

        for (int i = 2 * n - 1; i >= 0; i--) {
            int index = i % n;

            while (!st.empty() && st.top() <= nums[index]) {
                st.pop();
            }

            if (i < n && !st.empty()) {
                answer[index] = st.top();
            }
            st.push(nums[index]);
        }
        return answer;
    }
};
