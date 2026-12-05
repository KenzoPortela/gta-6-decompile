#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140886630.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141fef1e0(struct s_141fef1e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141fef1e0_33 *v1;
    uint16_t v2;
    struct s_141fef1e0_34 *v3, *v5;
    uint64_t v4, v7, v10, v13, v26, v34;
    int64_t v6;
    uint32_t v8, v12, v22, v25, v27, v30, v33, v35;
    void *v9, *v11, *v15, *v18, *v23, *v24, *v29, *v31, *v32, *v37;
    uint128_t v14, v28, v36;
    int32_t v16;
    struct s_141fef1e0_35 *v17, *v21;
    struct s_141fef1e0_37 *v19;
    struct class_146600350 *v20;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = *(ptr_u *)&g_1498f7fb8;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141fef1e0_34 *)v1->f0x10_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2856;
        if (*(uint32_u *)((void *)v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = (void *)v5 + 2856 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2856 || v5->f0x0_32 != a2) {
        return 0;
    }
    a1->f0x4_32 = 0;
    v8 = v5->f0xc4_32;
    if (v8 != 0) {
        v9 = (void *)v5->f0xc8_64;
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = v9;
        do {
            v12 = a1->f0x4_32;
            a1->f0x4_32 = v12 + 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_150 = a3;
                sub_1455db994();
                a3 = local_150;
            }
            v13 = ((uint64_t)v12 << 5) + ((uint64_t)a1 + 8);
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)v13 = 0;
            }
            *(uint32_u *)v13 = *(uint32_u *)v11;
            v14 = *(uint128_u *)(v11 + 13);
            v15 = v11 + 32;
            *(uint128_u *)(v13 + 4) = *(uint128_u *)(v11 + 4);
            *(uint128_u *)(v13 + 13) = v14;
            v11 = v15;
        } while ((uint64_t)v11 != ((uint64_t)v8 << 5) + (uint64_t)v9);
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a3);
    sub_144ed0120(local_148, 1, a4);
    sub_144ed0120(local_148, 2, a5);
    v16 = v5->f0xb20_32;
    if (v16 == 0) {
        v17 = (struct s_141fef1e0_35 *)(uint64_t)v16;
        return 1;
    }
    v18 = (void *)a1 + 8;
    v19 = (void *)v5 + 208;
    do {
        v20 = (struct class_146600350 *)v19->f0x0_64;
        if (v20 != NULL) {
            v17 = (struct s_141fef1e0_35 *)sub_14519fae0(v20, local_148);
            if ((uint8_t)(uint64_t)v17 == 0) goto continue_b17;
        }
        v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v19->f0xec_32 == 0) {
            v17 = v21;
        } else {
            a1->f0x4_32 = 0;
            v22 = v19->f0xec_32;
            if (v22 == 0) {
                v17 = v21;
            } else {
                v23 = (void *)v19->f0xf0_64;
                v24 = v23;
                do {
                    v25 = a1->f0x4_32;
                    a1->f0x4_32 = v25 + 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v26 = ((uint64_t)v25 << 5) + (uint64_t)v18;
                    if (v21->f0x1448_64 == 0) {
                        *(uint32_u *)v26 = 0;
                    }
                    v27 = *(uint32_u *)v24;
                    *(uint32_u *)v26 = v27;
                    v28 = *(uint128_u *)(v24 + 13);
                    v29 = v24 + 32;
                    *(uint128_u *)(v26 + 4) = *(uint128_u *)(v24 + 4);
                    *(uint128_u *)(v26 + 13) = v28;
                    v24 = v29;
                } while ((uint64_t)v24 != ((uint64_t)v22 << 5) + (uint64_t)v23);
                v17 = (struct s_141fef1e0_35 *)(uint64_t)v27;
            }
        }
        v30 = v19->f0xfc_32;
        if (v30 == 0) goto continue_b17;
        v31 = (void *)v19->f0x100_64;
        v32 = v31;
        do {
            v33 = a1->f0x4_32;
            a1->f0x4_32 = v33 + 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = ((uint64_t)v33 << 5) + (uint64_t)v18;
            if (v21->f0x1448_64 == 0) {
                *(uint32_u *)v34 = 0;
            }
            v35 = *(uint32_u *)v32;
            *(uint32_u *)v34 = v35;
            v36 = *(uint128_u *)(v32 + 13);
            v37 = v32 + 32;
            *(uint128_u *)(v34 + 4) = *(uint128_u *)(v32 + 4);
            *(uint128_u *)(v34 + 13) = v36;
            v32 = v37;
        } while ((uint64_t)v32 != ((uint64_t)v30 << 5) + (uint64_t)v31);
        v17 = (struct s_141fef1e0_35 *)(uint64_t)v35;
    continue_b17:
        v19 = (void *)v19 + 264;
    } while ((uint64_t)v19 != (uint64_t)v5 + (((int64_t)v16 << 8) + ((int64_t)v16 << 3)) + 208);
    return 1;
}
