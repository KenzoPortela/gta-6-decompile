#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412806a0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140358c00.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140d87a10.h"
#include "unsorted/1451dbdb0.h"

void sub_1412806a0(struct s_1412806a0_0 *a1)
{
    struct s_1412806a0_32 *v1;
    struct s_140d87a10_0 *v2;

    v1 = *(ptr_u *)&g_14ab739c0;
    sub_1412806f0(v1->f0xc08_64, v1->f0xc10_16, a1);
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x18_64);
    if (v2 != NULL) {
        sub_140d87a10(v2, 0);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_1412806f0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + (v1 << 3);
        v3 = *(uint64_u *)v2;
        if (((v3 != (uint64_t)a3) | (v3 == 0)) == 0) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return;
        }
    }
    *(uint64_u *)v2 = 0;
    return;
}
