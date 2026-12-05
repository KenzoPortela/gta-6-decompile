#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d268e0.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/145507240.h"

void sub_141d268e0(struct s_141d268e0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v2 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 104;
        } while ((uint64_t)v1 * 104 != v3);
    }
    sub_145507240(v2);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
