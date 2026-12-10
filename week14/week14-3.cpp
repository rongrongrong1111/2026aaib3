class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        // 不能用3個迴圈找3個邊
        // 只能用1個迴圈
        // ex. 1 3 7 8 9 先排序好，再依序挑3個
        // i: 0 1 2 3 4 5 共6個數
        //
        //       ^^^^^
        //        ^^^^^
        //         ^^^^^

        sort(nums.begin(), nums.end()); // 小到大排序
        int N = nums.size(); // 陣列的大小
        //for (int i=N-1; i>=0; i--) { // 倒過來的迴圈，大到小找答案
        for (int i=N-1; i>=2; i--) { // 因為每次挑3個數，i-2 vs. 2 要選擇範圍
            if (nums[i-2] + nums[i-1] > nums[i]) { // 兩邊相加，大於第3邊
                return nums[i-2] + nums[i-1] + nums[i]; // 周長 = 3邊相加
            }
        }
        return 0; // 找不到三角形，回答 0
    }
};
