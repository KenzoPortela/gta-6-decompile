#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212a400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140229980.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144df2420.h"

void sub_14212a400(struct s_14212a400_0 *a1, void *a2, struct s_14212a400_2 *a3)
{
    struct s_14212a400_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v7, v9, v11, v14;
    bool v4;
    uint32_t v6, v12, v13;
    void *v8, *v10, *v15;

    v1 = (struct s_14212a400_32 *)sub_144dfd5e0(a2);
    v2 = v1->f0xb4_32;
    if (v2 < 0) {
        return;
    }
    v3 = a1->f0x24_32 - 1;
    v4 = v2 == 0;
    if (v4) {
        v5 = v3;
    } else {
        v5 = *(uint32_u *)v1->f0xb8_64;
    }
    v6 = a3->f0x4_32;
    if (v6 == a3->f0x0_32) {
        sub_1448e2140(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a3->f0x4_32;
    } else {
        v7 = v6;
    }
    v8 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v7 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5 << 32;
    if (v4) {
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)v1->f0xb8_64;
        if ((uint64_t)((int64_t)v2 - 1) == v9) {
            v11 = v3;
        } else {
            v11 = *(uint32_u *)(v10 + (v9 << 2) + 4);
        }
        v12 = *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2));
        v13 = a3->f0x4_32;
        if (v13 == a3->f0x0_32) {
            sub_1448e2140(a3, (v13 > 1 ? v13 >> 1 : 1) + v13);
            v14 = a3->f0x4_32;
        } else {
            v14 = v13;
        }
        v15 = (void *)a3->f0x8_64;
        v9 = v9 + 1;
        a3->f0x4_32 = v14 + 1;
        *(uint64_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = (v12 + 1) | (v11 << 32);
    } while ((uint64_t)(uint32_t)(v2 + 1) - 1 != v9);
    return;
}
