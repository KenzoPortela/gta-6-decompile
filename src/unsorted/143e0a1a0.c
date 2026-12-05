#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e0a1a0.h"
#include "unsorted/140064f50.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/140d20ac0.h"
#include "unsorted/1413fe8a0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143ddd4e0.h"
#include "unsorted/143dec830.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145dbed90.h"

void sub_143e0a1a0(struct s_143e0a1a0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v24, v25, v28, v29, v32, v34, v38, v42, v46;
    uint16_t v3, v6, v16, v22;
    uint64_t v4, v7, v9, v11, v13, v18, v20, v26, v30, v33, v36, v40, v43, v44, v47, v48, v49, v50, v51,
        v54;
    void *v5, *v15, *v17, *v19, *v23, *v27, *v31, *v35, *v37, *v45, *v52, *v53;
    bool v8;
    struct s_143e0a1a0_32 *v10, *v14;
    struct s_143e0a1a0_33 *v12;
    struct s_143e0a1a0_34 *v21;
    struct s_143e0a1a0_37 *v39;
    struct s_143e0a1a0_35 *v41;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a9;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (void *)a8;
    a1->f0x10_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x20_64 = (uint64_t)&g_14abc3cb0;
    a1->f0x8_64 = *(uint64_u *)v5;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x76_64 = 0;
    a1->f0x6c_32 = ((uint32_t)(a1->f0x98_64 != 0) << 7) | 0x4000;
    a1->f0x70_16 = *(uint16_u *)&g_14abc3d20 + v3;
    a1->f0x72_8 = 31 - (uint8_t)clz32(v2);
    a1->f0x73_8 = 0;
    v6 = *(uint16_u *)&g_14abc3d30;
    v7 = (uint32_t)v6 + 1;
    v8 = v4 == 0;
    if (v8) {
        v9 = v7;
        v10 = NULL;
    } else {
        v11 = 0;
        v10 = NULL;
        v9 = v7;
        do {
            v12 = *(ptr_u *)(a4 + (v11 << 3));
            v13 = v12->f0x80_16;
            v14 = (struct s_143e0a1a0_32 *)v12->f0x50_64;
            if (((v10 == NULL) & (v14 != NULL)) == 1) {
                a1->f0x50_64 = (uint64_t)v14;
                v10 = v14;
            }
            v9 = (uint32_t)(v9 + v13 + 1);
            v11 = v11 + 1;
        } while (v4 != v11);
    }
    v15 = (void *)sub_144f97130(((uint64_t)((uint32_t)v9 << 1) << 2) + 4);
    v16 = *(uint16_u *)&g_14abc3d2e;
    v17 = *(ptr_u *)&g_14abc3d10;
    v18 = (uint64_t)v6 << 3;
    local_60 = v16;
    memcpy(v15, v17, v18);
    v19 = v15 + v18;
    *(uint32_u *)v19 = *(uint32_u *)&g_14abc3ccc;
    *(uint32_u *)(v19 + 4) = 0;
    if (!v8) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(a4 + (v20 << 3));
            v22 = v21->f0x80_16;
            if (v22 != 0) {
                v23 = (void *)v21->f0x60_64;
                v24 = 0;
                do {
                    v25 = *(uint32_u *)v23;
                    if ((uint32_t)v7 != 0) {
                        v26 = 0;
                        do {
                            if (*(uint32_u *)(v15 + ((uint64_t)((uint32_t)v26 & 0xfffffffe) << 2)) == v25) goto continue_b14;
                            v26 = v26 + 2;
                        } while ((uint64_t)(uint32_t)v7 << 1 != v26);
                    }
                    v27 = v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2);
                    *(uint32_u *)v27 = v25;
                    *(uint32_u *)(v27 + 4) = 0;
                    v7 = (uint32_t)v7 + 1;
                continue_b14:
                    v28 = v24 + 1;
                    v23 = v23 + 8;
                    v24 = v28;
                } while (v24 != v22);
            }
            v29 = v21->f0x1c_32;
            if ((uint32_t)v7 != 0) {
                v30 = 0;
                do {
                    if (*(uint32_u *)(v15 + ((uint64_t)((uint32_t)v30 & 0xfffffffe) << 2)) == v29) goto continue_b20;
                    v30 = v30 + 2;
                } while ((uint64_t)(uint32_t)v7 << 1 != v30);
            }
            v31 = v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2);
            *(uint32_u *)v31 = v29;
            *(uint32_u *)(v31 + 4) = 0;
            v7 = (uint32_t)v7 + 1;
        continue_b20:
            v20 = v20 + 1;
        } while (v20 != v4);
    }
    *(uint32_u *)(v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2)) = 0xffffffff;
    if ((uint32_t)v7 < 2) {
        v32 = v16;
    } else {
        v33 = *(uint64_u *)&g_14aae3878;
        v34 = *(uint32_u *)&g_14aae3870 - 1;
        local_58 = v33;
        v35 = (void *)(v33 + 16);
        local_50 = v34;
        local_48 = (uint64_t)v35;
        v36 = 1;
        v32 = v16;
        do {
            v37 = v15 + ((uint64_t)(uint32_t)(v36 << 1) << 2);
            v38 = *(uint32_u *)v37;
            if ((int32_t)v38 < 0) {
                if ((v38 >> 30) & 1) {
                    v39 = (struct s_143e0a1a0_37 *)sub_1414a2270(v38);
                } else {
                    v40 = v38 & 0x3fffffff;
                    v39 = (void *)&g_14abc3cb0 + ((v40 << 7) + (v40 << 3));
                }
            } else {
                v41 = (struct s_143e0a1a0_35 *)v10->f0x148_64;
                v42 = v10->f0x144_32;
                if (v42 != 0) {
                    v43 = v42;
                    do {
                        v44 = v43 >> 1;
                        v45 = (void *)v41 + ((v44 + (v43 & 0xfffffffffffffffe)) << 3);
                        v46 = *(uint32_u *)(v45 + 20);
                        v43 = v46 > v38 ? v44 : ~v44 + v43;
                        v41 = (struct s_143e0a1a0_35 *)(v46 <= v38 ? (uint64_t)v45 + 24 : (uint64_t)v41);
                    } while ((int64_t)v43 > 0);
                }
                v47 = v38 - v41->f0x10_32;
                v39 = (struct s_143e0a1a0_37 *)(*(uint64_u *)(v41->f0x0_64 + 48) + ((v47 << 7) + (v47 << 3)));
                if ((int32_t)v39->f0x6c_32 > -1) goto continue_b34;
                v48 = (((uint64_t)v39 >> 33) ^ (uint64_t)v39) * 0xff51afd7ed558ccd;
                v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                v50 = ((uint32_t)(v49 >> 33) ^ (uint32_t)v49) & v34;
                v51 = v50 << 4;
                for (;;) {
                    v52 = *(ptr_u *)(v33 + v51);
                    if (v52 == NULL || v52 == v39) break;
                    v50 = v34 & (uint32_t)(((v50 << 4) + (uint64_t)v35 - v33) >> 4);
                    v51 = v50 << 4;
                }
                v39 = *(ptr_u *)(v33 + (v50 << 4) + 8);
            }
        continue_b34:
            v36 = v36 + 1;
            *(uint32_u *)(v37 + 4) = v32;
            v32 = v39->f0x7e_16 + v32;
        } while (v36 != (uint32_t)v7);
    }
    if (v32 == 0) {
        v53 = NULL;
    } else {
        v53 = (void *)sub_144f97130((uint64_t)v32 << 3);
    }
    v54 = (uint64_t)v16 << 3;
    memcpy(v53, *(uint64_u *)&g_14abc3d08, v54);
    if (v32 > v16) {
        memset(v53 + v54, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(~(uint32_t)v16 + v32) << 3) + 8);
    }
    a1->f0x58_64 = (uint64_t)v53;
    a1->f0x60_64 = (uint64_t)v15;
    a1->f0x7e_16 = v32;
    a1->f0x80_16 = v7;
    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = (uint32_t)sub_143e0a5b0(a1, v1);
    }
    return;
}

int32_t sub_143e0a5b0(void *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3, *v4;
    uint64_t local_20;

    if (a2 == 0) {
        sub_144fc9930(&local_20, 0);
        v1 = *(uint32_u *)&g_1498c4854;
        if (v1 == *(uint32_u *)&g_1498c4850) {
            sub_145dbed90((v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_1498c4854;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_1498c4858;
        *(uint32_u *)&g_1498c4854 = v2 + 1;
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 3);
        *(uint64_u *)v4 = 0;
        sub_144fd9d80(local_20);
        v5 = v1 | 0xc0000000;
    } else {
        v4 = (void *)(((uint64_t)(a2 & 0x3fffffff) << 3) + *(uint64_u *)&g_1498c4858);
        v5 = a2;
    }
    *(ptr_u *)v4 = a1;
    return v5;
}
