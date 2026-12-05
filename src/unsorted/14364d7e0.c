#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364d7e0.h"
#include "unsorted/140d04d10.h"

void sub_14364d7e0(struct s_14364d7e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    struct s_14364d7e0_32 *v2;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a4 + v1);
        if (v2 != NULL && v2->f0x18_32 == a2) break;
        v1 = v1 + 8;
        if ((uint64_t)a3 << 3 == v1) {
            return;
        }
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x8_64 = v2->f0x8_64;
    return;
}
