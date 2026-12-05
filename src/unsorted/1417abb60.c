#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417abb60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14156d270.h"
#include "unsorted/14256fa00.h"
#include "unsorted/144d9dab0.h"

void sub_1417abb60(struct s_1417abb60_0 *a1, struct s_1417abb60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v7;
    void *v2, *v4, *v9;
    uint64_t v3, v5, v6, v8;
    uint64_t local_48;

    if (a2->f0x4_32 != 0) {
        sub_140c30e50(a2);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = a5;
        local_48 = 0;
        sub_1417abc50(v4, &local_48, a3, a4, v5);
        v6 = local_48;
        if (v6 != 0) {
            v7 = a2->f0x4_32;
            if (v7 == a2->f0x0_32) {
                sub_14256fa00(a2, (v7 > 1 ? v7 >> 1 : 1) + v7);
                v8 = a2->f0x4_32;
            } else {
                v8 = v7;
            }
            v9 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v8 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return;
}

void sub_1417abc50(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_1417abc50_32 *v2;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    if (*(uint64_u *)a2 != 0) {
        sub_140c31030(a2);
    }
    sub_140004b40(&g_1480122e8);
    v2 = *(ptr_u *)&g_148011fd8;
    if (v2->f0xc_32 != v2->f0x10_32) {
        *(uint64_u *)a2 = VCALL(a1, 2)(a1, a3, a4, *(uint64_u *)v1);
    }
    sub_144d9dab0(&g_1480122e8); return;
}
