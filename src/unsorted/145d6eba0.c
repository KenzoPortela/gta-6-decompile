#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6eba0.h"
#include "unsorted/140066af0.h"
#include "unsorted/143632880.h"
#include "unsorted/14578fc40.h"

void sub_145d6eba0(uint64_t a1, struct class_146480630 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146480630;
        sub_14578fc40((void *)a2 + 8);
        *(uint128_u *)((void *)a2 + 24) = 0;
        *(uint128_u *)((void *)a2 + 36) = 0;
    }
    return;
}
