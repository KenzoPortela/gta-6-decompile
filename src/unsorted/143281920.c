#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143281920.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140cba630.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14200d510.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"

void sub_143281920(struct s_143281920_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v2;
    uint16_t v3, v5, v9;
    uint64_t v4, v6, v7, v11, v12, v15, v17, v24;
    uint8_t v8;
    struct s_143281920_32 *v10;
    struct s_143281920_33 *v13, *v14;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26;
    uint8_t local_50[20];

    v1 = a5;
    v2 = a8;
    *(uint64_u *)local_50 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)a4, v1, 32, 32)));
    *(uint32_u *)&local_50[16] = v2;
    v3 = *(uint16_u *)&g_14849fb7c;
    *(uint64_u *)&local_50[8] = 0;
    if (v3 != 0) {
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != (uint64_t)a3) {
            *(ptr_u *)v4 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14849fb78;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = (uint64_t)a1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != (uint64_t)a2) {
            *(ptr_u *)v7 = a2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(a1, v5, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v8 = a7;
    v9 = *(uint16_u *)&g_14849fb7a;
    if (v9 != 0) {
        sub_144da8e20(a1, v9, sub_144e3d460(a1, v9, local_50, 32));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)v9 >> 2) << 1) + 0x70c0) = 0;
    }
    v10 = *(ptr_u *)&g_14849fb70;
    v11 = a6;
    v12 = v10->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146add8e0 << 2)) >> 15) & 0x1ff) + v8) * 24;
    a1->f0x12298_64 = v12;
    v13 = *(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 5) << 3));
    v14 = (struct s_143281920_33 *)a1->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v13;
        a1->f0x20_64 = a1->f0x20_64 | v15;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, ((a4 >> 1) + 15) >> 4, ((v1 >> 1) + 15) >> 4, v11);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v26 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
        sub_140037a50(v26, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}
