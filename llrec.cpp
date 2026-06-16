#include "llrec.h"

void llpivot(Node *&head, Node *&smaller, Node *&larger, int pivot)
{
    if (head == NULL) {
        smaller = NULL;
        larger = NULL;
        return;
    }

    Node* next = head->next;
    head->next = NULL;

    if (head->val <= pivot) {
        smaller = head;
        head = next;
        llpivot(head, smaller->next, larger, pivot);
    }
    else {
        larger = head;
        head = next;
        llpivot(head, smaller, larger->next, pivot);
    }
}

