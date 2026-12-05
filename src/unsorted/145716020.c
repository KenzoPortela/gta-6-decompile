#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145716020.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/140d9c6c0.h"
#include "unsorted/1455350b0.h"

void sub_145716020(struct class_1465ae1d0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4, v7, v8, v18;
    void *v5, *v9, *v10, *v11, *v15, *v16, *v19;
    int32_t v6;
    uint32_t v12, v13, v14, v17, v20;

    v1 = a2;
    v2 = v1 << 4;
    v3 = v1 << 2;
    *(uint32_u *)(a1->f0x390_64 + v3) = 0xffffffff;
    v4 = a1->f0x380_64 + v2;
    v5 = (void *)(v4 + 4);
    v6 = *(uint32_u *)v5;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = *(ptr_u *)(v4 + 8);
    v10 = v9 + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) << 2);
    v11 = v10 + 4;
    v12 = *(uint32_u *)v10;
    memmove(v10, v11, v9 + ((uint64_t)(uint32_t)v6 << 2) - (uint64_t)v11);
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    if (*(uint32_u *)(a1->f0x380_64 + v2 + 4) != 0) {
        *(uint32_u *)(a1->f0x390_64 + v3) = v12;
        return;
    }
    v13 = (uint32_t)sub_140d9cba0(a1->f0x270_64, a2);
    if (v13 == 0) {
        *(uint32_u *)(a1->f0x390_64 + v3) = v12;
        return;
    }
    v14 = 0;
    do {
        if (v13 != 1 && v12 == v14) goto continue_b11;
        v15 = (void *)(a1->f0x380_64 + v2);
        v16 = v15 + 4;
        v17 = *(uint32_u *)v16;
        if (v17 != *(uint32_u *)v15) {
            v18 = v17;
        } else {
            sub_1455350b0(v15, (v17 < 2 ? 1 : v17 >> 1) + v17);
            v18 = *(uint32_u *)v16;
        }
        v19 = *(ptr_u *)(v15 + 8);
        *(uint32_u *)v16 = v18 + 1;
        *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = v14;
    continue_b11:
        v20 = v14 + 1;
        v14 = v20;
    } while (v13 != v14);
    *(uint32_u *)(a1->f0x390_64 + v3) = v12;
    return;
}
