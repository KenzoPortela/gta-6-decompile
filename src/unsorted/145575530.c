#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145575530.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140046660.h"
#include "unsorted/14011f640.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/141f79670.h"
#include "unsorted/143258110.h"
#include "unsorted/144da9930.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e3ab00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144fe9d30.h"
#include "unsorted/14506cf70.h"

void sub_145575530(struct s_145575530_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145575530_32 *v2;
    uint64_t v4, v6, v8, v11, v16, v19, v23, v24, v25;
    struct s_144e6cf90_0 *v7;
    struct s_145575530_33 *v9, *v17;
    struct s_145575530_34 *v10;
    struct s_145575530_35 *v12;
    struct s_145575530_36 *v13, *v21;
    uint16_t v14, v22;
    struct s_144e6cf90_0 *v15;
    struct s_145575530_38 *v18;
    struct s_145575530_39 *v20;
    uint8_t local_68[14];
    uint8_t local_58[6];
    uint8_t local_50[16];

    sub_144e3ab00(a1, local_68, sub_143266480);
    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 != 0) {
        *(ptr_u *)&local_50[8] = (void *)g_14840a500 + (uint64_t)v1 * 1120;
        v2 = (struct s_145575530_32 *)g_14840a500;
        do {
            v3 = v2->f0x10c_32;
            if (v3 == 0) goto continue_b20;
            v4 = 0;
            v5 = v3;
            do {
                v6 = v4 << 3;
                v7 = *(ptr_u *)(v2->f0x68_64 + v6);
                if (v7 == NULL) goto continue_b19;
                if (*(uint64_u *)(v2->f0x78_64 + v6) == 0) goto continue_b19;
                v8 = sub_144e6cf90(v7);
                v9 = (struct s_145575530_33 *)a1->f0x0_64;
                v10 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)v8 << 3) + 64);
                v11 = a1->f0x8_64;
                v12 = (struct s_145575530_35 *)v10->f0x8_64;
                if (v9 == NULL) {
                    *(uint16_u *)&local_68[4] = v10->f0x16_16;
                    *(uint32_u *)local_68 = v10->f0x12_32;
                    ((fn_t)v11)(v12, local_68, 2, 0);
                } else {
                    *(uint16_u *)&local_58[4] = v10->f0x16_16;
                    *(uint32_u *)local_58 = v10->f0x12_32;
                    if (v11 != (uint64_t)sub_144fe9d30) {
                        if (v11 != (uint64_t)sub_14506cf70) {
                            ((fn_t)v11)(v9, v12, local_58, 2, 0);
                        } else {
                            sub_14506cf70(v9, v12, local_58, 2, 0);
                        }
                    } else {
                        *(uint16_u *)&local_68[12] = v10->f0x16_16;
                        *(uint32_u *)&local_68[8] = v10->f0x12_32;
                        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v13 = (struct s_145575530_36 *)v9->f0x0_64;
                            *(uint16_u *)&local_68[4] = v10->f0x16_16;
                            *(uint32_u *)local_68 = v10->f0x12_32;
                            sub_144da9b00(v13->f0x12190_32, v13->f0x12194_32, v12, local_68, 258);
                            v14 = *(uint16_u *)&local_68[12];
                            *(uint32_u *)local_50 = *(uint32_u *)&local_68[8];
                            *(uint16_u *)&local_50[4] = v14;
                            sub_144dbe2f0(v13, v12, local_50, 258);
                        }
                    }
                }
                v15 = *(ptr_u *)(v2->f0x78_64 + v6);
                v16 = sub_144e6cf90(v15);
                v17 = (struct s_145575530_33 *)a1->f0x0_64;
                v18 = *(ptr_u *)(*(uint64_u *)((void *)v15 + ((uint64_t)(uint32_t)v16 << 3)) + 40);
                v19 = a1->f0x8_64;
                v20 = (struct s_145575530_39 *)v18->f0x8_64;
                if (v17 == NULL) {
                    *(uint16_u *)&local_68[4] = v18->f0x16_16;
                    *(uint32_u *)local_68 = v18->f0x12_32;
                    ((fn_t)v19)(v20, local_68, 2, 0);
                } else {
                    *(uint16_u *)&local_58[4] = v18->f0x16_16;
                    *(uint32_u *)local_58 = v18->f0x12_32;
                    if (v19 != (uint64_t)sub_144fe9d30) {
                        if (v19 != (uint64_t)sub_14506cf70) {
                            ((fn_t)v19)(v17, v20, local_58, 2, 0);
                        } else {
                            sub_14506cf70(v17, v20, local_58, 2, 0);
                        }
                    } else {
                        *(uint16_u *)&local_68[12] = v18->f0x16_16;
                        *(uint32_u *)&local_68[8] = v18->f0x12_32;
                        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v21 = (struct s_145575530_36 *)v17->f0x0_64;
                            *(uint16_u *)&local_68[4] = v18->f0x16_16;
                            *(uint32_u *)local_68 = v18->f0x12_32;
                            sub_144da9b00(v21->f0x12190_32, v21->f0x12194_32, v20, local_68, 258);
                            v22 = *(uint16_u *)&local_68[12];
                            *(uint32_u *)local_50 = *(uint32_u *)&local_68[8];
                            *(uint16_u *)&local_50[4] = v22;
                            sub_144dbe2f0(v21, v20, local_50, 258);
                        }
                    }
                }
                v5 = v2->f0x10c_32;
            continue_b19:
                v4 = v4 + 1;
            } while (v4 < v5);
        continue_b20:
            v2 = (void *)v2 + 1120;
        } while ((uint64_t)v2 != *(uint64_u *)&local_50[8]);
    }
    if (*(uint8_t *)&g_14840d8e3 != 0) {
        v23 = *(uint64_u *)&g_1484063a0;
        v24 = a1->f0x0_64;
        v25 = a1->f0x8_64;
        if (v24 == 0) {
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            ((fn_t)v25)(v23, local_68, 2, 0);
        } else {
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            ((fn_t)v25)(v24, v23, local_68, 2, 0);
        }
    }
    return;
}
