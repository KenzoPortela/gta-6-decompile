#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f18370.h"
#include "unsorted/14006d100.h"
#include "unsorted/1407c74d0.h"
#include "unsorted/142760990.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e3af40.h"

void sub_144f18370(uint64_t a1, struct s_144f18370_1 *a2, int32_t a3, struct s_144f18370_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v10, v13, v14, v15, v16, v17, v22, v26, v28, v29, v30, v31, v34, v35, v39, v41, v45,
        v47, v49, v50, v51;
    uint8_t v2;
    uint32_t v3, v8, v11;
    int64_t v4;
    v256_t v6, v21, v38;
    struct s_144f18370_33 *v7;
    void *v9, *v18, *v20, *v32, *v33, *v37, *v48;
    struct s_144f18370_34 *v12;
    int32_t v19, v36;
    uint128_t v23, v24, v25, v42, v43, v44;
    uint16_t v27, v46;
    bool v40;
    uint8_t local_9b8[104];
    uint8_t local_94c[4];
    uint8_t local_948[48];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[48];
    uint8_t local_898[16];

    if (a3 == 0) {
        return;
    }
    *(uint64_u *)&local_9b8[56] = a1;
    v1 = (uint32_t)a3;
    memset(*(uint64_u *)&local_9b8[56], 0, 1280);
    if (a4->f0x1c_8 == 0) {
        return;
    }
    *(uint32_u *)local_94c = 0xfffcffff;
    v2 = a4->f0x30_8;
    if (v2 != 0) {
        if (v2 != 2) {
            return;
        }
        v3 = a4->f0x50_32;
        v4 = v3;
        v5 = v3 >> 16;
    } else {
        sub_144e3af40(local_94c);
        v4 = *(uint16_u *)local_94c;
        v5 = *(uint16_u *)&local_94c[2];
    }
    v6 = zext256_64(a5);
    *(v256_u *)&local_8c8[16] = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    if ((uint8_t)sub_144d9d7a0(v4, v5) != 0) {
        v7 = (struct s_144f18370_33 *)a4->f0x48_64;
        v8 = v7->f0xc4_32;
        *(uint32_u *)local_898 = 256;
        if (v8 == 0) {
            return;
        }
        v9 = (void *)v7->f0xc8_64;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v9 + (v10 << 3));
            if (v12->f0x60_64 == (uint64_t)a4 || v12->f0x58_64 == (uint64_t)a4) {
                *(ptr_u *)(local_9b8 + ((uint64_t)v11 << 3) + 296) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 + 1;
        } while (v8 != v10);
        *(uint32_u *)&local_898[4] = v11;
        if (v11 == 0) {
            return;
        }
        if (a3 < 1) {
            return;
        }
        v13 = a2->f0xc0_64;
        v14 = a2->f0xb0_64;
        v15 = a2->f0x40_64;
        *(uint64_u *)&local_9b8[80] = a2->f0x38_64;
        v16 = a2->f0x48_64;
        *(uint64_u *)&local_9b8[40] = v13;
        *(uint64_u *)&local_9b8[48] = v14;
        *(uint64_u *)&local_9b8[72] = v15;
        *(uint64_u *)&local_9b8[88] = v1;
        *(uint64_u *)&local_9b8[64] = v16;
        v17 = 0;
        do {
            v18 = *(ptr_u *)&local_9b8[48];
            v19 = v17 << 2;
            *(uint64_u *)local_948 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_948[8] = 0x7f7fffff7f7fffff;
            v20 = v18 + ((int64_t)v19 << 3);
            v21 = and256(not256(*(v256_t *)v20), *(v256_u *)&local_8c8[16]);
            *(uint64_u *)&local_9b8[96] = *(uint64_u *)v20;
            if (ne1_256(v21, v256(0, 0, 0, 0))) {
                v22 = v17 << 4;
                v23 = *(uint128_t *)(*(uint64_u *)&local_9b8[80] + v22);
                v24 = *(uint128_t *)(*(uint64_u *)&local_9b8[72] + v22);
                v25 = *(uint128_t *)(*(uint64_u *)&local_9b8[64] + v22);
                v26 = 0;
                do {
                    v27 = *(uint16_u *)(*(uint64_u *)(local_9b8 + v26 + 296) + 122);
                    local_908 = v24;
                    local_8f8 = v23;
                    local_918 = v25;
                    sub_144f18910(v27, &local_8f8, &local_908, &local_918, local_948);
                    v26 = v26 + 8;
                } while ((uint64_t)v11 << 3 != v26);
            }
            if ((a5 & *(uint64_u *)&local_9b8[96]) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + ((int64_t)v19 << 2)) << 2)) = *(uint32_u *)local_948;
            }
            v28 = (int32_t)((uint32_t)v19 | 1);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v28 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v28 << 2)) << 2)) = *(uint32_u *)&local_948[4];
            }
            v29 = (int32_t)((uint32_t)v19 | 2);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v29 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v29 << 2)) << 2)) = *(uint32_u *)&local_948[8];
            }
            v30 = (int32_t)((uint32_t)v19 | 3);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v30 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v30 << 2)) << 2)) = *(uint32_u *)&local_948[12];
            }
            v17 = v17 + 1;
        } while (v17 != *(uint64_u *)&local_9b8[88]);
    } else {
        if (a3 < 1) {
            return;
        }
        v31 = *(uint32_u *)&g_14758a01c;
        v32 = (void *)a2->f0xb0_64;
        v33 = *(ptr_u *)&g_14758a020;
        *(uint64_u *)&local_948[40] = a2->f0x38_64;
        v34 = a2->f0x40_64;
        *(uint64_u *)&local_9b8[64] = v31;
        *(ptr_u *)&local_9b8[80] = v32;
        *(uint64_u *)&local_948[32] = v34;
        *(uint64_u *)&local_948[24] = a2->f0x48_64;
        *(uint64_u *)&local_9b8[40] = a2->f0xc0_64;
        *(uint64_u *)&local_9b8[72] = v1;
        v35 = 0;
        do {
            v36 = v35 << 2;
            *(uint64_u *)&local_9b8[48] = v35;
            v37 = v32 + ((int64_t)v36 << 3);
            v38 = *(v256_t *)v37;
            *(uint64_u *)&local_9b8[88] = v36;
            v39 = *(uint64_u *)v37;
            *(uint64_u *)local_898 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_898[8] = 0x7f7fffff7f7fffff;
            v40 = eq1_256(and256(not256(v38), *(v256_u *)&local_8c8[16]), v256(0, 0, 0, 0));
            *(uint64_u *)&local_9b8[96] = v39;
            if (!v40 && *(uint32_u *)&local_9b8[64] != 0) {
                v41 = *(uint64_u *)&local_9b8[48] << 4;
                v42 = *(uint128_t *)(*(uint64_u *)&local_948[40] + v41);
                v43 = *(uint128_t *)(*(uint64_u *)&local_948[32] + v41);
                v44 = *(uint128_t *)(*(uint64_u *)&local_948[24] + v41);
                v45 = 0;
                do {
                    v46 = *(uint16_u *)(*(uint64_u *)(v33 + v45) + 122);
                    local_8d8 = v43;
                    *(uint128_t *)local_8c8 = v42;
                    local_8e8 = v44;
                    sub_144f18910(v46, local_8c8, &local_8d8, &local_8e8, local_898);
                    v45 = v45 + 8;
                } while (v31 << 3 != v45);
            }
            v47 = a5;
            v48 = *(ptr_u *)&local_9b8[56];
            if ((*(uint64_u *)&local_9b8[96] & v47) == 0) {
                *(uint32_u *)(v48 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (*(uint64_u *)&local_9b8[88] << 2)) << 2)) = *(uint32_u *)local_898;
            }
            v32 = *(ptr_u *)&local_9b8[80];
            v49 = (int32_t)((uint32_t)v36 | 1);
            if ((*(uint64_u *)(v32 + (v49 << 3)) & v47) == 0) {
                *(uint32_u *)(v48 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v49 << 2)) << 2)) = *(uint32_u *)&local_898[4];
            }
            v50 = (int32_t)((uint32_t)v36 | 2);
            if ((*(uint64_u *)(v32 + (v50 << 3)) & v47) == 0) {
                *(uint32_u *)(v48 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v50 << 2)) << 2)) = *(uint32_u *)&local_898[8];
            }
            v51 = (int32_t)((uint32_t)v36 | 3);
            if ((*(uint64_u *)(v32 + (v51 << 3)) & v47) == 0) {
                *(uint32_u *)(v48 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v51 << 2)) << 2)) = *(uint32_u *)&local_898[12];
            }
            v35 = *(uint64_u *)&local_9b8[48] + 1;
        } while (v35 != *(uint64_u *)&local_9b8[72]);
    }
    return;
}

void sub_144f18910(uint16_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (uint32_t)a1 << 4;
    v3 = *(float_u *)(g_14758aecc + v2);
    if (v3 != 3.4028235e38f) {
        v4 = *(uint128_t *)(g_14758aec0 + v2);
        v5 = v_fsub32x4(*(uint128_t *)a4, v_shuffle32x4(v4, v4, 2, 2, 6, 6));
        v6 = v_fsub32x4(*(uint128_t *)a3, v_shuffle32x4(v4, v4, 1, 1, 5, 5));
        v7 = (uint32_t)v4;
        v8 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        v9 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v8, v8, v_fmul32x4(v6, v6)));
        v10 = rsqrtps(v9);
        v11 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), v_shuffle32x4(v4, v4, 3, 3, 7, 7));
    } else {
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    *(uint128_t *)v1 = v_fmin_x86_32x4(v11, *(uint128_u *)v1);
    return;
}
