#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4e450.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1422d6620.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141b4e450(struct s_141b4e450_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3)
{
    struct s_141b4e450_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_141b4e450_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x8_64 == 0) {
            v2 = 0;
        } else {
            v2 = sub_141b4e4a0(v1->f0x10_64, a2, a3);
            if (a1->f0x8_64 == 0) {
                *(uint128_u *)a1 = 0;
                return v2;
            }
        }
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    *(uint128_u *)a1 = 0;
    return v2;
}

int32_t sub_141b4e4a0(struct s_141b4e4a0_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    uint8_t v7, v8;
    uint8_t local_51;
    uint8_t local_50[9];

    v1 = a2->f0x18_32;
    local_51 = a3;
    if (a1 == NULL) {
        return v1;
    }
    if (a1->f0x4_32 == 0) {
        return v1;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(uint64_u *)(v5 - 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint32_t)v6 == 0xf000) goto continue_b7;
        v7 = *(uint8_t *)v5;
        *(uint64_u *)local_50 = v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = local_51;
        *(uint8_t *)&local_50[8] = v7;
        v3 = (uint32_t)sub_141b4e590(local_50, a2, v8, v1 < 2 ? (uint32_t)(v1 << 1) : (uint32_t)v1 & 0x7ffffffe);
    continue_b7:
        v4 = v4 + 1;
        v2 = v2 + 12;
    } while (v4 < a1->f0x4_32);
    return v3;
}

int32_t sub_141b4e590(struct s_141b4e590_0 *a1, struct s_141b4e590_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v6, v8, v15, v19, v23, v27;
    bool v2;
    struct s_141b4e590_33 *v3;
    uint8_t v4, v13, v21, v22, v29;
    uint64_t v5, v9, v10, v12, v14, v16, v17, v20, v24, v25, v28;
    int32_t v7, v18, v26;
    struct s_141b4e590_34 *v11;

    v1 = a1->f0x4_32;
    v2 = v1 != 0xf000;
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if ((v2 & a3) == 1) {
        v5 = a1->f0x0_64;
        if (v4 == 0) {
            sub_1455db994();
        }
        v6 = (uint32_t)sub_1422d9860((uint32_t)v5, (uint32_t)(v5 >> 32));
        if (v6 != -1) {
            v7 = a2->f0x18_32;
            a2->f0x18_32 = v7 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v7 << 2)) = v6;
            v8 = a4 + 1;
            v9 = (uint64_t)a2 + (a4 >> 3) + 45;
            *(uint8_t *)v9 = *(uint8_t *)v9 | (uint8_t)((uint32_t)1 << ((uint8_t)a4 & 7));
            v10 = (uint64_t)a2 + (v8 >> 3) + 45;
            *(uint8_t *)v10 = *(uint8_t *)v10 | (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7));
            return a2->f0x18_32;
        }
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x8_8;
    } else {
        v12 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    if ((uint8_t)v12 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v12);
    }
    v13 = a1->f0x8_8;
    if ((v13 & 4) != 0) {
        v14 = 0;
    } else {
        v15 = a1->f0x4_32;
        if ((v13 & 2) != 0 || v15 != 0xf000) {
            v16 = 0;
        } else {
            v16 = ((uint64_t)(uint32_t)((v12 & 0xffffffffffffff00) | v13) & 0xffffffffffffff00) | (v13 & 1);
        }
        v17 = sub_141b4e7c0(a1->f0x0_32, ((v13 & 3) == 0) & (v15 == 0xf000), v16);
        if ((uint32_t)v17 == -1) {
            v14 = 0;
        } else {
            v18 = a2->f0x18_32;
            a2->f0x18_32 = v18 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v18 << 2)) = v17;
            v14 = (v17 & 0xffffffffffffff00) | 1;
        }
    }
    v19 = v2 + a4;
    v20 = (uint64_t)a2 + (v19 >> 3) + 45;
    v21 = *(uint8_t *)v20;
    *(uint8_t *)v20 = ((uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7)) & (-(uint8_t)v14 ^ v21)) ^ v21;
    if (v2) {
        v22 = a1->f0x8_8;
        if ((v22 & 4) != 0) {
            v14 = 0;
        } else {
            v23 = a1->f0x4_32;
            if (((v23 != 0xf000) | ((v22 & 2) >> 1)) == 0) {
                v24 = ((uint64_t)(uint32_t)((v14 & 0xffffffffffffff00) | v22) & 0xffffffffffffff00) | (v22 & 1);
            } else {
                v24 = 0;
            }
            v25 = sub_141b4e7c0(v23, ((v22 & 3) == 0) & (v23 == 0xf000), v24);
            if ((uint32_t)v25 == -1) {
                v14 = 0;
            } else {
                v26 = a2->f0x18_32;
                a2->f0x18_32 = v26 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v26 << 2)) = v25;
                v14 = (v25 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v27 = (v1 == 0xf000) + a4;
    v28 = (uint64_t)a2 + (v27 >> 3) + 45;
    v29 = *(uint8_t *)v28;
    *(uint8_t *)v28 = ((uint8_t)((uint32_t)1 << ((uint8_t)v27 & 7)) & (-(uint8_t)v14 ^ v29)) ^ v29;
    a2->f0x2f_8 = v2;
    return a2->f0x18_32;
}

int32_t sub_141b4e7c0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (((uint32_t)a1 & 0xf000) != 0x3000) {
        return 0xffffffff;
    }
    if ((((a3 | a2) ^ 1) | (((uint32_t)a1 & 0xffff3ffc) != 0x3010)) == 0) {
        v1 = (void *)&g_14619d150;
        v2 = (uint32_t)(a2 + (a1 << 1) - 0x6020);
    } else {
        v3 = (uint32_t)a1 - 0x3000;
        if (v3 > 19) {
            return 0xffffffff;
        }
        v1 = (void *)&g_14619d170;
        v2 = v3;
    }
    return *(uint32_u *)(v1 + (v2 << 2));
}
