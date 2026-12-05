#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144911780.h"
#include "unsorted/140014c60.h"

void sub_144911780(void *a1, struct s_144911780_1 *a2)
{
    struct s_144911780_32 *v1;

    v1 = (struct s_144911780_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb0_64 = *(uint64_u *)a1;
    }
    return;
}
