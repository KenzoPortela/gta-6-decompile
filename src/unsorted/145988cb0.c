#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145988cb0.h"
#include "unsorted/1419cbf40.h"
#include "unsorted/141b7ff00.h"
#include "unsorted/141c92490.h"

void sub_145988cb0(struct s_145988cb0_0 *a1)
{
    uint16_t v1;
    struct s_141c925a0_0 *v2, *v11;
    void *v3, *v6, *v7, *v15;
    uint64_t v4, v5, v8;
    uint32_t v9, v12, v13, v16;
    int32_t v10, v17;
    int64_t v14;

    v1 = a1->f0x20_16;
    sub_141b803b0((void *)a1 + 48, v1);
    if (v1 == 0) {
        v2 = (struct s_141c925a0_0 *)a1->f0x38_64;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        v5 = 20;
        do {
            sub_141c92a30(v3 + v4);
            v3 = (void *)a1->f0x18_64;
            v2 = (struct s_141c925a0_0 *)a1->f0x38_64;
            v6 = v3 + v4;
            v7 = (void *)v2 + v5;
            *(ptr_u *)(v7 - 12) = v6;
            v4 = v4 + 104;
            *(uint32_u *)(v7 - 4) = *(uint32_u *)(*(uint64_u *)(v6 + 96) + 16);
            *(uint8_t *)v7 = 1;
            v5 = v5 + 24;
        } while ((uint64_t)v1 * 104 != v4);
    }
    v8 = a1->f0x34_32;
    sub_141c925a0(v2, (void *)v2 + v8 * 24, v8);
    v9 = a1->f0x34_32;
    v10 = v9 - 1;
    if (v10 < 0) {
        return;
    }
    v11 = (struct s_141c925a0_0 *)a1->f0x38_64;
    v12 = v9;
    v13 = v9 - 2;
    v14 = (uint32_t)v10;
    for (;;) {
        if ((int32_t)(v12 - 2) <= -1) goto continue_b6;
        v15 = (void *)v11 + 16 + (uint64_t)v13 * 24;
        v16 = v14;
        for (;;) {
            v17 = v16 - 1;
            *(float_u *)v15 = *(float_u *)v15 * *(float_u *)((void *)v11 + v14 * 24 + 16);
            if (v17 < 1) break;
            v15 = v15 - 24;
            v16 = v17;
        }
    continue_b6:
        if (v14 > 0) {
            v12 = v14;
            v13 = v13 - 1;
            v14 = v14 - 1;
        } else {
            break;
        }
    }
    return;
}
