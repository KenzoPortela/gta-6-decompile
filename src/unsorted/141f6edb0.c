#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6edb0.h"
#include "unsorted/140032130.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141f6edb0(uint64_t a1, struct s_141f6edb0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1;
    uint64_t v2, v5, v12, v15;
    uint32_t v3, v8, v9, v10, v14, v18;
    uint16_t v4;
    void *v6, *v7, *v13, *v16, *v17;
    bool v11;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a2->f0x8_16 / (float)(int32_t)a4));
    if (v1 <= 0) {
        return;
    }
    v2 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = v1;
        for (;;) {
            v4 = *(uint16_u *)(a6 + 8);
            if (v4 != 0) {
                v5 = (uint32_t)v4 << 2;
                v6 = (void *)sub_144f97130(v5);
                memcpy(v6, *(uint64_u *)a6, v5);
            } else {
                v6 = NULL;
            }
            v7 = (void *)a7;
            *(ptr_u *)&local_99[65] = (void *)sub_1423d13b0;
            *(ptr_u *)&local_99[73] = (void *)sub_1423d1400;
            *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
            VCALL(v7, 1)(v7, local_a8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            if (v3 == 1) {
                return;
            }
            v3 = v3 - 1;
        }
    }
    local_b4 = a4;
    v8 = a3;
    v9 = 0;
    for (;;) {
        v10 = *(uint64_u *)(a6 + 8);
        v11 = (uint16_t)v10 != 0;
        if (v11) {
            v12 = (uint32_t)(uint16_t)v10 << 2;
            local_b0 = v12;
            v13 = (void *)sub_144f97130(v12);
            memcpy(v13, *(uint64_u *)a6, local_b0);
            v8 = a3;
            a4 = local_b4;
        } else {
            v13 = NULL;
        }
        v14 = a5;
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a1;
        *(uint8_t *)(v2 + 16) = 12;
        *(uint32_u *)(v2 + 20) = v8;
        *(uint32_u *)(v2 + 24) = a4;
        *(uint32_u *)(v2 + 28) = v9;
        *(uint32_u *)(v2 + 32) = v14;
        *(uint32_u *)(v2 + 48) = v10;
        if (v11) {
            v15 = (uint32_t)(uint16_t)v10 << 2;
            v16 = (void *)sub_144f97130(v15);
            *(ptr_u *)(v2 + 40) = v16;
            memcpy(v16, v13, v15);
        } else {
            *(uint64_u *)(v2 + 40) = 0;
        }
        *(uint32_u *)(v2 + 56) = a8;
        *(ptr_u *)&local_99[65] = (void *)sub_1423d13b0;
        *(ptr_u *)&local_99[73] = (void *)sub_1423d1400;
        *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
        v17 = (void *)a7;
        VCALL(v17, 1)(v17, local_a8);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        a4 = local_b4;
        v18 = v9 + 1;
        if ((uint32_t)v1 == v18) break;
        v8 = a3;
        v9 = v18;
    }
    return;
}
