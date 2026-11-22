//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int maxSubarrayLength(int* nums, int numsSize, int k) {
//	int ans = 0,l=0,MAX=1000;
//	int* arr = (int*)malloc(MAX * sizeof(int));
//	memset(arr, 0, MAX*sizeof(int));
//	for (int r = 0; r < numsSize; r++)
//	{
//		if (nums[r] >= MAX) {
//			arr = (int*)realloc(arr, (nums[r]+ 10) * sizeof(int));
//			for (int i = MAX; i < nums[r] + 10; i++)
//				arr[i] = 0;
//			MAX = nums[r] + 10;
//		}
//		arr[nums[r]]++;
//		while (arr[nums[r]] > k) {
//			arr[nums[l]]--;
//			l++;
//		}
//		if (ans < r - l + 1)
//			ans = r - l + 1;
//	}
//	free(arr);
//	return ans;
//}
//int main() {
//	int nums[] = { 1, 2, 3, 1, 2, 3, 1, 2 };
//	int numsSize = 8;
//	int k = 2;
//	printf("%d", maxSubarrayLength(nums,numsSize ,k));
//}