#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6eb80.h"
#include "unsorted/140032130.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455c7060.h"

void sub_141f6eb80(uint64_t a1, struct s_141f6eb80_1 *a2, uint64_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    uint64_t v2, v5, v11, v14;
    uint32_t v3, v8, v9, v13, v17;
    uint16_t v4;
    void *v6, *v7, *v12, *v15, *v16;
    bool v10;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a2->f0x8_16 / (float)a4));
    if (v1 < 1) {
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
            *(ptr_u *)&local_99[65] = (void *)sub_1423d12c0;
            *(ptr_u *)&local_99[73] = (void *)sub_1423d1310;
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
    local_b4 = a3;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(a6 + 8);
        v10 = (uint16_t)v9 != 0;
        if (v10) {
            v11 = (uint32_t)(uint16_t)v9 << 2;
            local_b0 = v11;
            v12 = (void *)sub_144f97130(v11);
            memcpy(v12, *(uint64_u *)a6, local_b0);
            a3 = local_b4;
        } else {
            v12 = NULL;
        }
        v13 = a5;
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a1;
        *(uint8_t *)(v2 + 16) = 12;
        *(uint32_u *)(v2 + 20) = a3;
        *(uint32_u *)(v2 + 24) = a4;
        *(uint32_u *)(v2 + 28) = v8;
        *(uint32_u *)(v2 + 32) = v13;
        *(uint32_u *)(v2 + 48) = v9;
        if (v10) {
            v14 = (uint32_t)(uint16_t)v9 << 2;
            v15 = (void *)sub_144f97130(v14);
            *(ptr_u *)(v2 + 40) = v15;
            memcpy(v15, v12, v14);
        } else {
            *(uint64_u *)(v2 + 40) = 0;
        }
        *(ptr_u *)(v2 + 56) = (void *)sub_1455c7060;
        *(ptr_u *)&local_99[65] = (void *)sub_1423d12c0;
        *(ptr_u *)&local_99[73] = (void *)sub_1423d1310;
        *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
        v16 = (void *)a7;
        VCALL(v16, 1)(v16, local_a8);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v17 = v8 + 1;
        a3 = local_b4;
        v8 = v17;
    } while ((uint32_t)v1 != v8);
    return;
}
