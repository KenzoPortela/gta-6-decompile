#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab4ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/141231740.h"
#include "unsorted/14183deb0.h"
#include "unsorted/145d2d7a0.h"

void sub_141ab4ea0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_141ab4ed0(a1, a2, a3); return;
}

void sub_141ab4eb0(struct s_141ab4eb0_0 *a1)
{
    a1->f0x40_32 = 0x1ffff;
    a1->f0x1e2_8 = 0;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_141ab4ed0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4, *v7, *v10;
    uint64_t v8, v11, v12;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a210be8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a210be8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14a210be0;
            v5 = *(uint32_u *)&g_14a210bdc;
            if (v5 != 0) {
                v6 = a1 & 0x3fffff;
                v7 = v4;
                v8 = (uint64_t)v5 << 3;
                do {
                    v9 = *(uint32_u *)v7 & 0x3fffff;
                    if ((uint8_t)(v9 == 0x3fffff ? (uint32_t)(v6 == 0x3fffff) : (uint32_t)((v6 == v9) & (v6 != 0x3fffff))) != 1) goto continue_141ab503a;
                    v10 = v7 + 4;
                    if (*(uint32_u *)v10 == a2) {
                        *(uint32_u *)v10 = a3;
                        sub_140465670(&g_14a210be8); return;
                    }
                continue_141ab503a:
                    v7 = v7 + 8;
                    v8 = v8 - 8;
                } while (v8 != 0);
            }
            if (v5 == *(uint32_u *)&g_14a210bd8) {
                sub_145d2d7a0((v5 > 1 ? v5 >> 1 : 1) + v5);
                v11 = *(uint32_u *)&g_14a210bdc;
                v4 = *(ptr_u *)&g_14a210be0;
            } else {
                v11 = v5;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v11 + 1;
            *(uint32_u *)(v4 + (v11 << 3)) = a1;
            *(uint32_u *)(v4 + (v11 << 3) + 4) = a3;
            sub_140465670(&g_14a210be8); return;
        }
        v12 = v1;
        v13 = *(uint32_u *)&g_14a210be8;
        v14 = v1 == v13;
        *(uint32_u *)&g_14a210be8 = v14 ? v1 + 0x10000 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_14a210bf8;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_14a210bf8;
            } else {
                v18 = *(uint64_u *)&g_14a210bf8;
                v19 = v16 == v18;
                *(uint64_u *)&g_14a210bf8 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_14a210bf8;
        do {
            local_48 = v21;
            for (; v21 <= 4294967295; v21 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b16;
            }
            v22 = *(uint64_u *)&g_14a210bf8;
            v23 = v21 == v22;
            *(uint64_u *)&g_14a210bf8 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_48 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}
