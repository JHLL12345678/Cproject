//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int arr[100005];
//int maximumUniqueSubarray(int* nums, int numsSize) {
//	int l = 0, ans = 0,sum=0;
//	memset(arr,0,sizeof(arr));
//	for (int r = 0; r < numsSize; r++)
//	{
//		sum += nums[r];
//		arr[nums[r]]++;
//		while(arr[nums[r]] > 1) {
//			sum -= nums[l];
//			arr[nums[l]]--;
//			l++;
//		}
//		if (ans < sum)
//			ans = sum;
//	}
//	return ans;
//}
//int main() {
//	int nums[] = { 5,2,1,2,5,2,1,2,5 };
//	printf("%d", maximumUniqueSubarray( nums, sizeof(nums)/4));
//}