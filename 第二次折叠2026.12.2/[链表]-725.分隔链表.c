//#include <stdio.h>
//#include <stdlib.h>
//struct ListNode {
//int val;
//struct ListNode* next;
// };
//struct ListNode** splitListToParts(struct ListNode* head, int k, int* returnSize) {
//    int len = 0;
//    for (struct ListNode* p = head; p != NULL; p = p->next) {
//        len++;
//    }
//    struct ListNode** arr = (struct ListNode**)malloc(k * sizeof(struct ListNode*));
//    int base = len / k;
//    int extra = len % k;
//    struct ListNode* p = head;
//    for (int i = 0; i < k; i++) {
//        arr[i] = p;
//        int current_len = base + (i < extra ? 1 : 0);
//        for (int j = 0; j < current_len - 1; j++) {
//            if (p != NULL) {
//                p = p->next;
//            }
//        }
//        if (p != NULL) {
//            struct ListNode* temp = p->next;
//            p->next = NULL;
//            p = temp; 
//        }
//    }
//    
//    *returnSize = k;
//    return arr;
//}