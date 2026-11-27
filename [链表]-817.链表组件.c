//#include <stdio.h>
//struct ListNode {
//	int val;struct ListNode* next;
//};
//int numComponents(struct ListNode* head, int* nums, int numsSize) {
//    struct ListNode* p = head;
//    int ans = 0;
//    while (p != NULL) {
//        int token = 0;
//        for (int i = 0; i < numsSize; i++) {
//            if (p->val == nums[i]) {
//                token = 1;
//                break;
//            }
//        }
//        if (token) {
//            int next_token = 0; 
//            if (p->next != NULL) {
//                for (int i = 0; i < numsSize; i++) {
//                    if (p->next->val == nums[i]) {
//                        next_token = 1;
//                        break;
//                    }
//                }
//            }
//            if (next_token == 0) {
//                ans++;
//            }
//        }
//        p = p->next;
//    }
//
//    return ans;
//}