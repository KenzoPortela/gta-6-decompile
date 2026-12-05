#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141900410.h"
#include "unsorted/140095400.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145647140.h"

void sub_141900410(struct s_141900410_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_20;
        }
    }
    sub_1419004a0(v1 + 8, &local_18);
    *(uint64_u *)a1->f0x8_64 = local_18;
    return;
}

void sub_1419004a0(struct s_1419004a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v14, v16, v17, v18, v20, v22, v29, v30, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v46;
    struct s_1419004a0_33 *v6, *v32;
    struct s_1419004a0_35 *v12;
    uint32_t v13, v15, v24, v43, v45, v47;
    void *v19, *v26, *v27;
    uint8_t v21, v23;
    bool v25;
    uint16_t v28, v31;
    struct s_1419004a0_36 *v44;
    uint8_t local_6088[40];
    uint8_t local_6060[16];
    uint8_t local_6050[16];
    uint8_t local_6040[24576];

    __chkstk();
    *(uint64_u *)&local_6060[8] = a2;
    *(ptr_u *)&local_6050[8] = local_6040;
    *(uint64_u *)local_6050 = 1024;
    v1 = 16;
    do {
        *(uint64_u *)(local_6088 + v1 + 56) = 0;
        v1 = v1 + 24;
    } while ((uint32_t)v1 != 0x6010);
    a1->f0x28_64 = (uint64_t)local_6050;
    a1->f0x8_32 = 0;
    v2 = sub_140aeb590(0, 256, &g_14abc3cb0);
    a1->f0x20_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a1->f0x20_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a1->f0x20_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    while (a1->f0x8_32 < *(uint32_u *)(a1->f0x18_64 + 8)) {
        sub_1414a1d50(a1);
    }
    v6 = (struct s_1419004a0_33 *)a1->f0x20_64;
    if (v6->f0x8_32 != 0) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)local_6060 - v7;
        v9 = 0;
        do {
            v10 = *(uint64_u *)((void *)v6 + v6->f0x10_32 * (uint32_t)v9 + 40);
            v11 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_6060 = v10;
            if (((v11 + 0x1fffff < v10) | (v11 > v10) | ((v8 > 0xffffff) | ((uint64_t)local_6060 < v7))) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v10 = *(uint64_u *)local_6060;
            }
            if (((uint32_t)*(uint16_u *)(*(uint64_u *)v10 + 108) & 0x4001) == 0) {
                v12 = (struct s_1419004a0_35 *)a1->f0x28_64;
                v9 = v9 + 1;
                v13 = v12->f0x0_32;
                if (v13 == 0) goto continue_b13;
                v14 = v12->f0x8_64;
                v15 = v13 - 1;
                v16 = v9 * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = ((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v15;
                v19 = (void *)(v14 + v18 * 24);
                v20 = *(uint64_u *)v19;
                v21 = v20 != 0;
                if (((v20 == v9) | (v20 == 0)) == 0) {
                    for (;;) {
                        v18 = ((uint32_t)((v14 + 24 + v18 * 24 - v14) >> 3) * 0xaaaaaaab) & v15;
                        v19 = (void *)(v14 + v18 * 24);
                        v22 = *(uint64_u *)v19;
                        v23 = v22 != 0;
                        v21 = v23;
                        if ((v23 & (v22 != v9)) == 0) break;
                    }
                }
                if (v21 == 0) goto continue_b13;
                v24 = (uint32_t)(((uint64_t)v19 - v14) >> 3) * 0xaaaaaaab;
                for (;;) {
                    v25 = v13 == v24;
                    if (v25) break;
                    v26 = (void *)(v14 + (uint64_t)v24 * 24);
                    if (*(uint64_u *)v26 == 0) goto continue_1419006ae;
                    if (v25) break;
                    v27 = v26 + 16;
                    v28 = *(uint16_u *)v27;
                    if (v28 == 0) break;
                    v29 = *(uint64_u *)&g_14abce1e8;
                    v30 = 0;
                    v31 = v28;
                    do {
                        v32 = (struct s_1419004a0_33 *)a1->f0x20_64;
                        v33 = *(uint64_u *)(v26 + 8) + (v30 << 3);
                        v34 = *(uint64_u *)((void *)v32 + v32->f0x10_32 * *(uint32_u *)(v33 + 4) + 40);
                        v35 = *(uint64_u *)local_6060 + *(uint32_u *)v33 + 8;
                        *(uint64_u *)v35 = v34;
                        v36 = *(uint64_u *)&g_14abce178;
                        if (((v36 + 0x1fffff >= v34) & (v36 <= v34)) != 1) goto continue_b29;
                        v37 = v35 - v29;
                        if (((v37 > 0xffffff) | (v35 < v29)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
                            v31 = *(uint16_u *)v27;
                        }
                    continue_b29:
                        v30 = v30 + 1;
                    } while (v30 < v31);
                    break;
                continue_1419006ae:
                    v24 = v24 + 1;
                }
            } else {
                v9 = v9 + 1;
            }
        continue_b13:
            v6 = (struct s_1419004a0_33 *)a1->f0x20_64;
        } while (v9 < v6->f0x8_32);
    }
    v38 = *(uint64_u *)&g_14abce178;
    v39 = v6->f0x28_64;
    v40 = *(uint64_u *)&local_6060[8];
    *(uint64_u *)v40 = v39;
    if (((v38 + 0x1fffff >= v39) & (v38 <= v39)) == 1) {
        v41 = *(uint64_u *)&g_14abce1e8;
        v42 = v40 - v41;
        if (((v42 > 0xffffff) | (v40 < v41)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v42 >> 9)) = 1;
        }
    }
    *(uint128_u *)&a1->f0x20_64 = 0;
    v43 = *(uint32_u *)&local_6050[4];
    v44 = *(ptr_u *)&local_6050[8];
    if (v43 != 0) {
        v45 = v43;
        do {
            if (v44->f0x0_64 == 0) goto continue_b44;
            v44->f0x0_64 = 0;
            if (v44->f0x12_16 != 0) {
                v46 = v44->f0x8_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                    v45 = *(uint32_u *)&local_6050[4];
                }
            }
            v47 = v45 - 1;
            *(uint32_u *)&local_6050[4] = v47;
            v45 = v47;
        continue_b44:
            v44 = (void *)v44 + 24;
        } while (v45 != 0);
        v44 = *(ptr_u *)&local_6050[8];
    }
    if ((void *)local_6040 != v44 && v44 != NULL) {
        sub_144d9c130(v44);
    }
    return;
}
