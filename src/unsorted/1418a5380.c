#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a5380.h"
#include "unsorted/140001000.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/140137c80.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1415225e0.h"
#include "unsorted/144ed4a70.h"
#include "unsorted/1451d2260.h"

void sub_1418a5380(struct s_1418a5390_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1418a5390(a1, a2); return;
}

void sub_1418a5390(struct s_1418a5390_0 *a1, struct s_1451d2260_0 *a2)
{
    struct s_1418a5390_32 *v1, *v3;
    void *v2, *v11, *v14;
    uint32_t v4, v6, v7, v9, v10, v12, v16, v17;
    uint16_t v5;
    struct s_1418a5390_33 *v8;
    int32_t v13;
    uint64_t v15;
    struct s_1418a5390_35 *v18;
    uint8_t local_c8[40];
    uint64_t local_a0;
    uint128_t local_98;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = (struct s_1418a5390_32 *)sub_140937c60(a1->f0x8_32);
    v2 = (void *)a1 + 12;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = v3->f0x18_16;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = 0;
            v6 = 0;
            do {
                v8 = (struct s_1418a5390_33 *)sub_140937cd0(v3, v7);
                v9 = v7 + 1;
                v6 = v6 + (v8->f0x4_32 != 2);
                v7 = v9;
            } while (v5 != v7);
        }
        v10 = v3->f0x5c_32;
        if (v10 == -1) break;
        v3 = *(ptr_u *)(*(uint64_u *)&g_149febac8 + ((uint64_t)v10 << 3));
        if (v3 == NULL) break;
        v4 = v4 + v6;
    }
    v11 = v2 + ((uint64_t)(v6 + v4) << 2);
    local_a0 = (uint64_t)v11 + 16;
    v12 = 0;
    v13 = 0;
    for (;;) {
        if (v12 >= (uint32_t)sub_144ed4b00(v1->f0x18_16, v1->f0x5c_32)) break;
        if (*(uint32_u *)(sub_140937cd0(v1, v12) + 4) != 2) {
            sub_1451d2260(a2, v2 + ((int64_t)v13 << 2), 4);
            v13 = v13 + 1;
        }
        v12 = v12 + 1;
    }
    sub_1451d2260(a2, v11, 16);
    v14 = *(ptr_u *)&g_149febac8;
    local_98 = *(uint128_u *)v11;
    v15 = 0;
    for (;;) {
        *(ptr_u *)(local_c8 + (v15 << 3) + 64) = v1;
        v16 = v1->f0x5c_32;
        if (v16 == -1) break;
        v1 = *(ptr_u *)(v14 + ((uint64_t)v16 << 3));
        if (v1 != NULL) {
            v15 = v15 + 1;
        } else {
            break;
        }
    }
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)(local_c8 + ((uint64_t)(uint32_t)v15 << 3) + 64);
        sub_1415225e0(v18, a2, &local_a0, &local_98, v17);
        if ((int32_t)(v15 + 1) > 1) {
            v15 = v15 - 1;
            v17 = v17 + v18->f0x8_32;
        } else {
            break;
        }
    }
    return;
}
