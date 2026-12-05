#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141824b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140137c80.h"
#include "unsorted/1409379e0.h"
#include "unsorted/145515110.h"

void sub_141824b90(struct s_141824ba0_0 *a1)
{
    sub_141824ba0(a1); return;
}

int32_t sub_141824ba0(struct s_141824ba0_0 *a1)
{
    struct s_141824ba0_32 *v1, *v2;
    uint32_t v3, v5, v6, v8, v9, v14, v15, v16, v18;
    uint16_t v4;
    struct s_141824ba0_33 *v7;
    void *v10, *v12;
    uint64_t v11, v13;
    struct s_141824ba0_34 *v17;
    uint8_t local_c8[40];
    uint64_t local_a0;
    uint128_t local_98;

    v1 = (struct s_141824ba0_32 *)sub_140937c60(a1->f0x8_32);
    *(uint64_u *)&local_c8[32] = *(uint64_u *)&g_149febac8;
    v2 = v1;
    v3 = 0;
    for (;;) {
        v4 = v2->f0x18_16;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            v5 = 0;
            do {
                v7 = (struct s_141824ba0_33 *)sub_140937cd0(v2, v6);
                v8 = v6 + 1;
                v5 = v5 + (v7->f0x4_32 != 2);
                v6 = v8;
            } while (v4 != v6);
        }
        v9 = v2->f0x5c_32;
        if (v9 == -1) break;
        v2 = *(ptr_u *)(*(uint64_u *)&local_c8[32] + ((uint64_t)v9 << 3));
        if (v2 == NULL) break;
        v3 = v3 + v5;
    }
    v10 = *(ptr_u *)&local_c8[32];
    v11 = (uint64_t)a1 + 12 + ((uint64_t)(v5 + v3) << 2);
    v12 = (void *)(v11 + 16);
    local_a0 = (uint64_t)v12;
    local_98 = *(uint128_u *)v11;
    v13 = 0;
    for (;;) {
        *(ptr_u *)(local_c8 + (v13 << 3) + 64) = v1;
        v14 = v1->f0x5c_32;
        if (v14 == -1) break;
        v1 = *(ptr_u *)(v10 + ((uint64_t)v14 << 3));
        if (v1 != NULL) {
            v13 = v13 + 1;
        } else {
            break;
        }
    }
    v15 = 0;
    v16 = (uint64_t)v12 - (uint64_t)a1;
    for (;;) {
        v17 = *(ptr_u *)(local_c8 + ((uint64_t)(uint32_t)v13 << 3) + 64);
        v18 = v16 + (uint32_t)sub_145515110(v17, &local_a0, &local_98, v15);
        if ((int32_t)(v13 + 1) > 1) {
            v13 = v13 - 1;
            v15 = v15 + v17->f0x8_32;
            v16 = v18;
        } else {
            break;
        }
    }
    return v18;
}
