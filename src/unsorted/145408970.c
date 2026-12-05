#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145408970.h"
#include "unsorted/1408a7b80.h"
#include "unsorted/1454087b0.h"
#include "unsorted/145408b30.h"

void sub_145408970(struct s_145408970_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v13, v18, v19, v20;
    void *v4, *v7;
    uint64_t v6, v10, v14, v15;
    struct s_145408970_32 *v9;
    uint128_t v11, v16;
    int32_t v12, v17;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    local_a8 = (uint64_t)a1 + 16;
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x18_64;
        v5 = a1->f0x4_32;
        v6 = (uint64_t)v2 << 7;
        local_a0 = v6;
        v7 = v4 + v6;
        if (v5 != 0) {
            v8 = *(uint32_u *)(v7 + 112);
            v9 = (struct s_145408970_32 *)a1->f0x8_64;
            v10 = v5;
            do {
                if (v8 != v9->f0x70_32) goto continue_b6;
                v11 = *(uint128_t *)((void *)v9 + 80);
                local_78 = *(uint128_t *)((void *)v9 + 96);
                local_68 = v11;
                if ((uint8_t)sub_145408b30(v7 + 32, &local_68, &local_78, 0.010000001f) != 0) {
                    sub_1408a7e10(v9, v7 + 16);
                    sub_1408a7ef0(local_a8, local_a0 + a1->f0x18_64);
                    v2 = v2 - 1;
                    goto continue_b12;
                }
            continue_b6:
                v9 = (void *)v9 + 160;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v12 = v3 - 1;
        if (v12 <= (int32_t)v2) goto continue_b12;
        v13 = v12;
        do {
            v14 = (uint64_t)v13 << 7;
            v15 = a1->f0x18_64 + v14;
            if (*(uint32_u *)(v7 + 112) != *(uint32_u *)(v15 + 112)) goto continue_b11;
            v16 = *(uint128_t *)(v15 + 80);
            local_98 = *(uint128_t *)(v15 + 96);
            local_88 = v16;
            if ((uint8_t)sub_145408b30(v7 + 32, &local_88, &local_98, 0.010000001f) != 0) {
                sub_1408a7e10(v7, v15 + 16);
                sub_1408a7ef0(local_a8, v14 + a1->f0x18_64);
            }
        continue_b11:
            v17 = v13 - 1;
            v13 = v17;
        } while ((int32_t)v13 > (int32_t)v2);
    continue_b12:
        v18 = a1->f0x14_32;
        v19 = v2 + 1;
        v2 = v19;
        v3 = v18;
    } while (v2 < v3);
    v20 = v18 + a1->f0x4_32;
    if (a1->f0x0_32 < v20) {
        sub_1408a89c0(a1, v20); return;
    }
    return;
}
