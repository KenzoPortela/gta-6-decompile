#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f310.h"
#include "unsorted/14000dce0.h"

void sub_14491f310(void *a1, struct s_14491f310_1 *a2)
{
    struct s_14491f310_32 *v1;

    v1 = (struct s_14491f310_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xec_8 = (v1->f0xec_8 & 0xfe) | *(uint8_t *)a1;
    }
    return;
}
