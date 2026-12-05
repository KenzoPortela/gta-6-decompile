#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141244dc0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/144e681d0.h"

void sub_141244dc0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141244dc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_141244dc0_33 *v6;
    uint32_t local_3c;

    v1 = (struct s_141244dc0_32 *)sub_144e681d0(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x304_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x308_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + v5);
        sub_140019da0(*(uint32_u *)(v6->f0x10_64 + 12), &local_3c);
        if (local_3c == a3) break;
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v6->f0x20_32;
    *(uint32_u *)a1 = v2;
    return;
}
