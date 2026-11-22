//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int longestSubarray(int* nums, int numsSize) {
//	int l = 0, ans = 0,count=0;
//	for (int r= 0;  r < numsSize; r++)
//	{
//		if (nums[r] == 1) 
//			count++;
//		while( r - l + 1-count>1)
//			if (nums[l++] == 1)
//				count--;
//		if (ans < r - l)
//			ans = r - l;
//	}
//	return ans;
//}
//int main() {
//	int nums[] = { 0, 1, 1, 1, 0, 1, 1, 0, 1 };
//	int numsSize = 9;
//	printf("%d", longestSubarray(nums,numsSize));
//}