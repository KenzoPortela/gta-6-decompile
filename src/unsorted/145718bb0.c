#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145718bb0.h"
#include "unsorted/14050c850.h"

void *sub_145718bb0(struct s_145718bb0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 == 0 || a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (a1->f0xd0_32 & 0x7ff) == 215 ? (void *)a1 : NULL;
    }
    return v1;
}
