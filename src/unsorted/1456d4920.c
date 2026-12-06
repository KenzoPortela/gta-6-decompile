#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d4920.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/140745530.h"

void sub_1456d4920(struct s_1456d4920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (a1->f0x10_64 >= a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = ((a3 > 64 ? a3 : 64) + 31) & 0xffffffffffffffe0;
    v3 = v2 << 3;
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        v6 = *(ptr_u *)&g_14abcc310;
        local_14 = 2;
        v5 = v6->vt->vf14__purecall(v6, a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
