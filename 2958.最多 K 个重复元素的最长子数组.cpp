//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int maxSubarrayLength(int* nums, int numsSize, int k) {
//	int ans = 0, l = 0;
//	unordered_map<int, int> cnt;
//	for (int r = 0; r < numsSize; r++)
//	{
//		arr[nums[r]]++;
//		while (arr[nums[r]] > k) {
//			arr[nums[l]]--;
//			l++;
//		}
//		if (ans < r - l + 1)
//			ans = r - l + 1;
//	}
//	return ans;
//}
