//#include <stdio.h>
//struct ListNode {
//    int val;
//    struct ListNode *next;
//};
//
//struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {
//    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
//    dummy->next = head;
//    struct ListNode* pre = dummy;
//    for (int i = 1; i < left; i++) {
//        pre = pre->next;
//    }
//    struct ListNode* curr = pre->next; 
//    for (int i = 0; i < right - left; i++) {
//        struct ListNode* nextTemp = curr->next; 
//        curr->next = nextTemp->next;
//        nextTemp->next = pre->next;
//        pre->next = nextTemp;
//    }
//    struct ListNode* newHead = dummy->next;
//    free(dummy);
//    return newHead;
//}