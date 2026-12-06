#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364d7e0.h"
#include "unsorted/140d04d10.h"

void sub_14364d7e0(struct s_14364d7e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_14364d7e0_32 *v3;

    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)a3 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a4 + v2);
        if (v3 != NULL && v3->f0x18_32 == a2) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x8_64 = v3->f0x8_64;
    return;
}
