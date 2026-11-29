//#include <stdio.h>
//#include <stdlib.h>
//struct ListNode {
//    int val;
//    struct ListNode *next;
//};
//struct ListNode* insertionSortList(struct ListNode* head) {
//    struct ListNode* Head = (struct ListNode* )malloc(sizeof(struct ListNode));
//    struct ListNode* up = head;
//    struct ListNode* p = head->next;
//    Head->next = head;
//    Head->val = -5005;
//    while (p != NULL) {
//        struct ListNode* k =Head;//空头节点
//        if(p->val<up->val)
//            while (k != NULL)
//            {
//                if (k->val < p->val && k->next != NULL && k->next->val >= p->val)
//                {
//                    up->next = p->next;
//                    p->next = k->next;
//                    k->next = p;
//                    break;
//                }
//                k = k->next;
//            }
//        up = p;
//        p = p->next;
//    }
//    return Head->next;
//}