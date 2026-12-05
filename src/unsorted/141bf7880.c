#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf7880.h"
#include "unsorted/14003bf10.h"
#include "unsorted/141612300.h"
#include "unsorted/1417b60a0.h"
#include "unsorted/141b505a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458dfe00.h"

void sub_141bf7880(void)
{
    struct s_141bf7880_32 *v1;

    sub_1458dfe00();
    v1 = *(ptr_u *)&g_147b94278;
    while (v1 != NULL) {
        sub_141bf78b0(v1);
        v1 = (struct s_141bf7880_32 *)v1->f0x20_64;
    }
    return;
}

void sub_141bf78b0(struct s_141bf78b0_0 *a1)
{
    int32_t v1, v10, v11, v19;
    void *v2, *v8, *v9, *v13, *v17;
    struct s_141bf78b0_32 *v3;
    uint64_t v4, v5, v6, v7, v14, v16, v20, v21;
    uint32_t v12, v15, v18, v23;
    struct s_141bf78b0_35 *v22;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    a1->f0x8_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141bf78b0_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 3;
            *(ptr_u *)(a1->f0x8_64 + v6) = v3;
            if (v5 == 0) goto continue_b10;
            v7 = 0;
            do {
                v8 = (void *)a1->f0x8_64;
                if ((uint32_t)strcmp(*(uint64_u *)(v8 + (v7 << 3)) + 20, *(uint64_u *)(v8 + v6) + 20) == 0) {
                    __trap("bp");
                }
                v7 = v7 + 1;
            } while (v5 != v7);
        continue_b10:
            v3 = (struct s_141bf78b0_32 *)v3->f0x28_64;
            v5 = v5 + 1;
        } while (v3 != NULL);
        v2 = (void *)a1->f0x8_64;
        v4 = (int32_t)a1->f0x10_32;
    }
    sub_141612300(v2, v2 + (v4 << 3), v4);
    v9 = (void *)a1->f0x8_64;
    v10 = a1->f0x14_32;
    v11 = a1->f0x10_32;
    if (v10 < v11) {
        v12 = 0;
        v13 = v9;
        v14 = v10;
        for (;;) {
            if ((uint64_t)v13 < (uint64_t)v9 + ((int64_t)v10 << 3)) {
                v15 = *(uint32_u *)(*(uint64_u *)v13 + 12);
                if (v12 >= v15) {
                    v12 = v15 + 1;
                    v13 = v13 + 8;
                    continue;
                }
                v12 = v12;
            }
            v16 = v14 + 1;
            *(uint32_u *)(*(uint64_u *)(v9 + (v14 << 3)) + 12) = v12;
            if (v16 == (uint64_t)v11) break;
            v12 = v12 + 1;
            v14 = v16;
        }
    }
    sub_1417b60a0(v9, v9 + ((int64_t)v11 << 3), (int64_t)v11);
    v17 = (void *)a1->f0x8_64;
    v18 = *(uint32_u *)(*(uint64_u *)v17 + 12);
    a1->f0x1c_32 = v18;
    a1->f0x18_32 = v18;
    v19 = a1->f0x10_32;
    if (v19 < 1) {
        return;
    }
    v20 = 0;
    v21 = v18;
    do {
        v22 = *(ptr_u *)(v17 + (v20 << 3));
        v23 = v22->f0xc_32;
        if (v23 == (uint32_t)(v21 + 1)) {
            a1->f0x1c_32 = v23;
            v21 = v23;
        }
        v22->f0x10_32 = v20;
        v20 = v20 + 1;
    } while ((uint64_t)v19 != v20);
    return;
}
