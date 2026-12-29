#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct ALLink {
    struct ALLink *next;
    struct ALLink **prev;
} ALLink;

/* Inserts node at the head of the doubly linked list whose head pointer is *list. */
void alLink(ALLink *node, ALLink **list) {
    node->next = *list;
    node->prev = list;
    if (*list) {
        (*list)->prev = (ALLink **) node;
    }
    *list = node;
}
