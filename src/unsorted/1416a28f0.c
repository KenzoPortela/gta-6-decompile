#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a28f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14019a000.h"
#include "unsorted/14050b8f0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140c69310.h"
#include "unsorted/143f2ea50.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f4b590.h"
#include "unsorted/1451c8cc0.h"
#include "unsorted/1452f16e0.h"
#include "unsorted/14553b7a0.h"

int8_t sub_1416a28f0(void *a1)
{
    sub_1416a2910(*(uint64_u *)a1);
    return 1;
}

void sub_1416a2910(struct s_1416a2910_0 *a1)
{
    struct s_1416a2910_32 *v1;
    uint32_t v2;
    struct s_1416a2910_33 *v3;
    int32_t v4, v6, v10, v12, v15, v16, v18, v19, v28, v29, v30, v32;
    void *v5, *v20, *v22, *v23, *v25;
    uint64_t v7, v8, v21, v24, v26, v35;
    struct s_1416a2910_34 *v9;
    int64_t v11, v31;
    struct s_1416a2910_35 *v13;
    struct s_1416a2910_36 *v14;
    uint16_t v17, v27;
    struct s_14052a7e0_0 *v33;
    struct s_140c69450_0 *v34;
    uint64_t local_30;

    sub_143f2ebb0(a1);
    v1 = (struct s_1416a2910_32 *)a1->f0x3960_64;
    if (v1->f0x4b1_8 == 0) {
        v2 = a1->f0x394c_32;
        a1->f0x394c_32 = 0;
        if (v2 != 0) {
            sub_14050b8f0(v1);
        }
    }
    v3 = (struct s_1416a2910_33 *)a1->f0x18_64;
    if ((int32_t)a1->f0x3878_32 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4));
            if ((*(uint8_t *)(v5 + 16) & 1) == 0) {
                sub_1451c8e00(a1, v5);
            }
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0x3878_32);
    }
    if (a1->f0x3474_32 != 0) {
        v7 = 0;
        do {
            v8 = (uint64_t)a1 + 1088 + (uint64_t)*(uint16_u *)((void *)a1 + (v7 << 1) + 0x3478) * 24;
            v9 = (struct s_1416a2910_34 *)sub_144dd0bd0(*(uint32_u *)(v8 + 4));
            if (v9 != NULL && *(uint8_t *)v8 == 0) {
                v9->f0xc0_16 = v9->f0xc2_16;
            }
            v7 = v7 + 1;
        } while (v7 < a1->f0x3474_32);
    }
    a1->f0x3474_32 = 0;
    v10 = a1->f0x396c_32;
    if (v10 >= 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x3970_64 + (v11 << 3));
            if (v13 != NULL) {
                v13->f0x72_8 = 0;
                sub_14052a7e0(v13);
                v12 = a1->f0x396c_32;
            }
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v14 = (struct s_1416a2910_36 *)v3->f0xf98_64;
    sub_1452f16e0(v14->f0x4_32, v14->f0x8_64);
    sub_14553b7a0(a1->f0x3868_64, (uint16_t)a1->f0x3878_32);
    a1->f0x3878_32 = 0;
    v15 = a1->f0x3994_32;
    v16 = a1->f0x3998_32;
    v17 = a1->f0x3950_16;
    *(uint128_u *)((void *)a1 + 0x387c) = 0;
    v18 = v17 < 460 ? (uint32_t)v17 : 460;
    if (v16 >= v18) {
        v19 = v15;
    } else {
        v20 = (void *)a1 + 1088;
        v21 = (uint32_t)v18 - (uint64_t)v16;
        do {
            v22 = v20 + (((int64_t)v16 << 3) + ((int64_t)v16 << 4));
            v23 = v20 + (((int64_t)v15 << 3) + ((int64_t)v15 << 4));
            *(uint64_u *)(v23 + 16) = *(uint64_u *)(v22 + 16);
            *(uint128_u *)v23 = *(uint128_u *)v22;
            v20 = v20 + 24;
            v21 = v21 - 1;
        } while (v21 != 0);
        v19 = (uint32_t)v18 + (uint64_t)v15 - v16;
    }
    if (v19 < v18) {
        v24 = v19;
        v25 = (void *)a1 + v24 * 24 + 1104;
        v26 = (uint32_t)v18 - v24;
        do {
            *(uint8_t *)(v25 - 16) = 4;
            *(uint32_u *)(v25 - 12) = 0x1ffff;
            *(uint64_u *)(v25 - 8) = 0;
            *(uint16_u *)v25 = 0;
            v25 = v25 + 24;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    a1->f0x3950_16 = v19;
    v27 = a1->f0x3952_16;
    v28 = v27 < 100 ? (uint32_t)v27 : 100;
    if (v27 != 0) {
        v29 = v16 - v15;
        if (v29 >= v28) {
            a1->f0x3952_16 = 0;
            a1->f0x388c_64 = 0;
        } else {
            a1->f0x3952_16 = v28 - v29;
        }
    }
    if (a1->f0x39a5_8 == 1) {
        if (v3->f0xfb4_8 == 1) {
            v30 = v3->f0xf8c_32;
            if (v30 >= 1) {
                v31 = 0;
                v32 = v30;
                do {
                    v33 = *(ptr_u *)(v3->f0xf90_64 + (v31 << 3));
                    if (v33 != NULL) {
                        sub_14052a7e0(v33);
                        v32 = v3->f0xf8c_32;
                    }
                    v31 = v31 + 1;
                } while (v31 < v32);
            }
            v3->f0xfb4_8 = 0;
        }
    }
    a1->f0x3870_32 = 0;
    a1->f0x3948_32 = 0;
    a1->f0x3874_32 = 0;
    a1->f0x3854_32 = 0;
    a1->f0x3988_32 = 0;
    a1->f0x398c_32 = 0;
    a1->f0x3990_32 = 2;
    a1->f0x399e_8 = 0;
    v34 = *(ptr_u *)&g_14a210cb0;
    v35 = sub_144f4b590(v34, *(uint32_u *)&g_149930888);
    local_30 = v35;
    if (v35 != 0) {
        sub_140c69310(v34, &local_30);
    }
    return;
}
