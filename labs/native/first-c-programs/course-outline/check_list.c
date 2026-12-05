/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_list.c
 *
 * PURPOSE:
 *   Build and release a short linked list of local check numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

struct CheckNode {
    unsigned id;
    struct CheckNode *next;
};

static int push_check(struct CheckNode **head, unsigned id)
{
    struct CheckNode *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }

    node->id = id;
    node->next = *head;
    *head = node;
    return 1;
}

static void free_checks(struct CheckNode *head)
{
    while (head != NULL) {
        struct CheckNode *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    struct CheckNode *head = NULL;
    for (unsigned id = 1U; id <= 3U; ++id) {
        if (!push_check(&head, id)) {
            free_checks(head);
            fputs("Could not allocate a check node.\n", stderr);
            return EXIT_FAILURE;
        }
    }

    for (const struct CheckNode *node = head; node != NULL; node = node->next) {
        printf("Check %u\n", node->id);
    }

    free_checks(head);
    return EXIT_SUCCESS;
}
