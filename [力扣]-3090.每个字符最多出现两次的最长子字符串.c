//#include <stdio.h>
//#include <string.h>
//int maximumLengthSubstring(char* s) {
//	int ans=0,l=0;
//	int arr[128];
//	memset(arr,0,sizeof(arr));
//	for (int r = 0; s[r]; r++) {
//		arr[s[r]]++;
//		while (arr[s[r]] > 2) {
//			arr[s[l]]--;
//			l++;
//		}
//		if (ans < r - l + 1)
//			ans = r - l + 1;
//	}
//	return ans;
//}
//int main() {
//	char* s = "bcbbbcba";
//	printf("%d", maximumLengthSubstring(s));
//}