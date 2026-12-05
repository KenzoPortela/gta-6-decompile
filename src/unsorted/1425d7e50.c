#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d7e50.h"
#include "unsorted/1400317f0.h"
#include "unsorted/1400560b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14061bbb0.h"
#include "unsorted/1406529a0.h"
#include "unsorted/1408239a0.h"
#include "unsorted/140c4b8d0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140dcbde0.h"
#include "unsorted/1421036f0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144eb1340.h"
#include "unsorted/144fab310.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145447590.h"
#include "unsorted/145563920.h"

void sub_1425d7e50(struct s_1425d7e50_0 *a1)
{
    a1->f0x20_32 = 0;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_1425d7e60(struct s_1425d7e60_0 *a1, void *a2, struct s_1425d7e60_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v7, v9, v10, v11, v12;
    uint32_t v6;
    v256_t v8;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a2;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_t *)(a2 + 32);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_t *)(a2 + 48);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_t *)(a2 + 64);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_t *)(a2 + 80);
    a1->f0x4_32 = 6;
    v4 = *(uint128_t *)v3;
    a1->f0x108_64 = v4;
    a1->f0x110_32 = (uint32_t)(v4 >> 64);
    v5 = *(uint128_t *)((void *)a3 + 16);
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(*(uint128_t *)a3, v5, 0, 1, 2, 4);
    *(v256_u *)((void *)a1 + 288) = v_shuffle64x4(concat256_128(v_shuffle32x4(v5, v5, 1, 2, 6, 7), v7), concat256_128(*(uint128_u *)((void *)a3 + 32), v7), 0, 5, 2, 6);
    a1->f0x140_32 = v6;
    v8 = *(v256_u *)(a4 + 32);
    *(v256_u *)((void *)a1 + 324) = *(v256_u *)a4;
    *(v256_u *)((void *)a1 + 356) = v8;
    v9 = *(uint128_t *)v2;
    v10 = *(uint128_t *)v1;
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = v10;
    }
    v11 = v_fmuladd32x4(u128(0xbf0000003f000000, 0xbf0000003f000000), v10, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_fmuladd32x4(u128(0xbf0000003f000000, 0xbf0000003f000000), v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_u *)((void *)a1 + 892) = v_shuffle32x4(v11, v11, 0, 3, 6, 5);
    *(uint128_u *)((void *)a1 + 908) = v_shuffle32x4(v12, v12, 0, 3, 6, 5);
    return;
}

int8_t sub_1425d7f80(struct s_1425d7f80_0 *a1)
{
    struct s_144eb1340_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144eb1340_0 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    v3 = a1->f0x30_32;
    sub_144fab4b0(48);
    sub_144eb1340(v1, v2, v3);
    sub_144da28d0(48);
    return 1;
}

int8_t sub_1425d7fc0(struct s_1425d7fc0_0 *a1)
{
    struct s_145563920_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145563920_0 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    v3 = a1->f0x30_32;
    sub_144fab4b0(48);
    sub_145563920(v1, v2, v3);
    sub_144da28d0(48);
    return 1;
}

int8_t sub_1425d8000(struct s_1425d8000_0 *a1)
{
    struct s_1400317f0_0 *v1;

    v1 = (struct s_1400317f0_0 *)a1->f0x20_64;
    sub_144fab4b0(48);
    sub_1400317f0(v1);
    sub_144da28d0(48);
    return 1;
}

void sub_1425d8030(struct s_1425d8030_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v6, v8, v13, v14, v16, v17, v20, v22, v25, v27, v30, v33, v38, v42, v43, v45,
        v51, v52, v59;
    int32_t v3, v19, v23, v24;
    void *v5, *v7, *v11, *v18, *v26, *v28, *v39, *v44, *v58, *v65;
    uint16_t v9, v32, v36;
    uint32_t v10, v12, v15, v21, v29, v31, v37, v40, v41, v46, v47, v48, v50, v53, v54, v57, v60, v61,
        v64, v66;
    uint8_t v34;
    struct s_1425d8030_32 *v35;
    struct s_1452718b0_0 *v49, *v55, *v62;
    bool v56, v63;
    uint16_t local_4e;
    uint32_t local_4c;
    uint64_t local_48;

    sub_1425d7e50(a1);
    sub_140c4b8d0(a1);
    v1 = (int32_t)a1->f0x184_32;
    v2 = v1 << 4;
    v3 = *(uint32_u *)(g_148563b8c + v2);
    if (v3 >= 1) {
        v4 = v2 + (uint64_t)g_148563b90;
        v5 = *(ptr_u *)v4;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            v8 = VCALL(v7, 50)(v7, a1->f0x180_32);
            v9 = a1->f0x18e_16;
            v5 = *(ptr_u *)v4;
            v10 = (uint8_t)v8;
            v11 = v5 + v6;
            *(uint16_u *)(v11 + 10) = v9;
            v12 = a1->f0x18c_32;
            *(uint16_u *)(v11 + 12) = v12;
            v6 = v6 + 16;
            a1->f0x18c_16 = v12 + v10;
            a1->f0x18e_16 = v9 + v10;
        } while ((uint64_t)((int64_t)v3 << 4) != v6);
        v1 = (int32_t)a1->f0x184_32;
    }
    v13 = v1 << 4;
    v14 = v13 + (uint64_t)g_148563f0c;
    v15 = *(uint32_u *)v14;
    v16 = v13 + (uint64_t)g_147650634;
    *(uint32_u *)v16 = 0;
    if (v15 != 0) {
        v17 = v13 + (uint64_t)g_148563f10;
        v18 = *(ptr_u *)v17;
        sub_145447590(v18, v18 + (uint64_t)v15 * 24, v15);
        v19 = *(uint32_u *)v14;
        if (v19 >= 1) {
            local_48 = v13 + (uint64_t)g_148563f08;
            local_4c = v19;
            v20 = v13 + (uint64_t)g_147650630;
            v21 = 0;
            do {
                v22 = v21;
                v23 = v21 + 1;
                v24 = v19 > v23 ? v19 : v23;
                v25 = *(uint64_u *)v17 + v22 * 24;
                v26 = (void *)(v25 + 8);
                v27 = *(uint64_u *)v26;
                v28 = (void *)(v25 + 40);
                v29 = *(uint16_u *)(v25 + 16);
                v30 = v22 * 3;
                for (;;) {
                    if ((uint32_t)(v24 - 1) == v22) {
                        v21 = v24;
                        break;
                    }
                    v30 = *(uint64_u *)(v28 - 8);
                    if (v30 != v27) {
                        v31 = 0;
                    } else {
                        v31 = *(uint16_u *)v28;
                    }
                    v22 = v22 + 1;
                    v29 = v29 | v31;
                    v28 = v28 + 24;
                    if (v30 != v27) {
                        v21 = v22;
                        break;
                    }
                }
                v32 = a1->f0x18c_16;
                v33 = a1->f0x180_32;
                local_4e = v32;
                v34 = (uint8_t)VCALL(v27, 50)(v27, v33, v28, v30);
                a1->f0x18c_16 = a1->f0x18c_16 + v34;
                v35 = *(ptr_u *)v26;
                if ((v35->f0x33c_8 & 4) == 0) {
                    rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                } else {
                    v36 = a1->f0x18e_16;
                    a1->f0x18e_16 = v34 + (uint32_t)v36;
                    rbp = v36;
                }
                v37 = *(uint32_u *)v16;
                if (v37 != *(uint32_u *)v20) {
                    v38 = v37;
                    v39 = *(ptr_u *)(g_147650638 + v13);
                } else {
                    v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                    v39 = (void *)sub_144d9c140(8, (uint64_t)v40 << 4);
                    v41 = *(uint32_u *)v16;
                    if (v41 != 0) {
                        memcpy(v39, *(uint64_u *)(g_147650638 + v13), (uint64_t)v41 << 4);
                    }
                    v42 = v13 + (uint64_t)g_147650638;
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    *(ptr_u *)v42 = v39;
                    *(uint32_u *)v20 = v40;
                    v38 = *(uint32_u *)v16;
                }
                *(uint32_u *)v16 = v38 + 1;
                v44 = v39 + ((uint64_t)(uint32_t)v38 << 4);
                *(ptr_u *)v44 = v35;
                *(uint16_u *)(v44 + 8) = v29;
                *(uint16_u *)(v44 + 10) = rbp;
                *(uint16_u *)(v44 + 12) = v32;
            } while ((int32_t)v21 < v19);
        }
    }
    a1->f0x158_64 = sub_144e333d0((uint32_t)a1->f0x18e_16 << 4, 0, 1, 0);
    a1->f0x160_64 = sub_144e333d0((uint64_t)a1->f0x18c_16 * 168, 0, 1, 0);
    a1->f0x150_64 = sub_14061bbb0(a1->f0x180_32);
    v45 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v46 = *(uint32_u *)(g_148563b8c + v45);
    v47 = *(uint32_u *)(g_147650634 + v45);
    a1->f0xac_32 = 0;
    v48 = (v47 + 29) / 30 + (v46 + 29) / 30;
    if (a1->f0xa8_32 < v48) {
        v49 = (struct s_1452718b0_0 *)sub_144d9c140(8, (uint64_t)v48 * 112);
        v50 = a1->f0xac_32;
        if (v50 != 0) {
            memcpy(v49, a1->f0xb0_64, (uint64_t)v50 * 112);
        }
        v51 = a1->f0xb0_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        a1->f0xb0_64 = (uint64_t)v49;
        a1->f0xa8_32 = v48;
    }
    a1->f0xb8_64 = (uint64_t)sub_1425d8000;
    a1->f0xc0_32 = 0;
    a1->f0xc4_16 = 4096;
    a1->f0xc3_8 = 1;
    a1->f0xd8_64 = (uint64_t)a1;
    if (v46 != 0) {
        v52 = 0;
        do {
            v53 = a1->f0xac_32;
            v54 = v52 + 30;
            v55 = (struct s_1452718b0_0 *)a1->f0xb0_64;
            v56 = v54 < v46;
            v57 = v56 ? v54 : v46;
            a1->f0xac_32 = v53 + 1;
            v58 = (void *)v55 + (uint64_t)v53 * 112;
            *(ptr_u *)v58 = (void *)sub_1425d7f80;
            *(uint32_u *)(v58 + 8) = 0;
            *(uint16_u *)(v58 + 12) = 4096;
            *(ptr_u *)(v58 + 32) = a1;
            *(uint32_u *)(v58 + 40) = v52;
            *(uint32_u *)(v58 + 48) = v57;
            *(uint16_u *)(v58 + 10) = 257;
            *(ptr_u *)(v58 + 16) = (void *)a1 + 184;
            a1->f0xc0_16 = a1->f0xc0_16 + 1;
            v52 = v57;
        } while (v56);
    }
    if (v47 != 0) {
        v59 = 0;
        do {
            v60 = a1->f0xac_32;
            v61 = v59 + 30;
            v62 = (struct s_1452718b0_0 *)a1->f0xb0_64;
            v63 = v61 < v47;
            v64 = v63 ? v61 : v47;
            a1->f0xac_32 = v60 + 1;
            v65 = (void *)v62 + (uint64_t)v60 * 112;
            *(ptr_u *)v65 = (void *)sub_1425d7fc0;
            *(uint32_u *)(v65 + 8) = 0;
            *(uint16_u *)(v65 + 12) = 4096;
            *(ptr_u *)(v65 + 32) = a1;
            *(uint32_u *)(v65 + 40) = v59;
            *(uint32_u *)(v65 + 48) = v64;
            *(uint16_u *)(v65 + 10) = 257;
            *(ptr_u *)(v65 + 16) = (void *)a1 + 184;
            a1->f0xc0_16 = a1->f0xc0_16 + 1;
            v59 = v64;
        } while (v63);
    }
    sub_1452718b0(a1->f0xb0_64, a1->f0xac_32, 112);
    v66 = *(uint32_u *)&g_1493f3650;
    *(uint32_u *)&g_1493f3650 = v66 - 1;
    if (v66 != 0x80000001) {
        return;
    }
    SetEvent(*(uint64_u *)&g_1493f3658); return;
}
