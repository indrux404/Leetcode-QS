/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

#include <stdlib.h>

struct ListNode* addTwoNumbers(struct ListNode* l1,
                               struct ListNode* l2) {

    int stack1[101];
    int stack2[101];

    int top1 = -1;
    int top2 = -1;

    while (l1 != NULL) {
        top1++;
        stack1[top1] = l1->val;
        l1 = l1->next;
    }

    while (l2 != NULL) {
        top2++;
        stack2[top2] = l2->val;
        l2 = l2->next;
    }

    int carry = 0;

    struct ListNode* head = NULL;

    while (top1 >= 0 || top2 >= 0 || carry != 0) {

        int sum = carry;

        if (top1 >= 0) {
            sum = sum + stack1[top1];
            top1--;
        }

        if (top2 >= 0) {
            sum = sum + stack2[top2];
            top2--;
        }

        int digit = sum % 10;

        carry = sum / 10;

        struct ListNode* newNode =
            (struct ListNode*)malloc(sizeof(struct ListNode));

        newNode->val = digit;

        newNode->next = head;

        head = newNode;
    }

    return head;
}
