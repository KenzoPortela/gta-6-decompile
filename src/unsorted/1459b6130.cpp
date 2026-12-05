#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b6130.h"
#include "unsorted/141346d90.h"
#include "unsorted/141ca7570.h"
#include "unsorted/14364c880.h"

void sub_1459b6130(uint64_t a1, struct class_14647cea0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647ce50 *)((struct class_14647ce50 *)a2))->ctor();
        a2->vt = ((struct class_14647cea0_vtbl *)((void *)&g_14647cea0));
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}
