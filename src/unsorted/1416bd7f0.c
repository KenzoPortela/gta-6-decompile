#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bd7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141543520.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c77950.h"
#include "unsorted/144e74220.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_1416bd7f0(void *a1)
{
    return sub_1416bd800(a1 + 2240);
}

int8_t sub_1416bd800(struct s_1416bd800_0 *a1)
{
    struct s_1416bd800_32 *v1, *v4;
    int32_t v2, v3;

    v1 = (void *)a1 + 2124;
    v2 = a1->f0xb44_32;
    if (v2 > 1) {
        sub_141543ee0(v1, (void *)v1 + (int64_t)v2 * 76, (int64_t)v2);
        v3 = a1->f0xb44_32;
    } else {
        v3 = v2;
    }
    if (v3 != 0) {
        v4 = v1;
        for (;;) {
            if (v4->f0x0_32 == 1) {
                v4->f0xc_8 = (uint8_t)sub_1415436e0(a1, v4);
                v3 = a1->f0xb44_32;
            }
            v4 = (void *)v4 + 76;
            if ((uint64_t)v4 == (int64_t)v3 * 76 + (uint64_t)v1) break;
        }
    }
    sub_141543600(v1);
    sub_1416bd8a0(a1);
    return (int32_t)a1->f0x540_32 > 0;
}

void sub_1416bd8a0(struct s_1416bd8a0_0 *a1)
{
    int32_t v1, v51;
    int64_t v2, v4, v52, v54;
    void *v3, *v6, *v8, *v39, *v53;
    uint64_t v5;
    struct s_1416bd8a0_32 *v7;
    struct s_1400746e0_0 *v9;
    uint128_t v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v48, v49;
    uint32_t v12, v13, v14;
    v256_t v46, v47, v50, v55, v56, v57;
    uint32_t local_22c;
    uint8_t local_228[80];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_134[76];

    v1 = a1->f0x540_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = (void *)a1 + ((int64_t)v1 << 7) + 704;
    for (;;) {
        v4 = v2 - 1;
        v5 = (uint64_t)a1 + 704 + (v4 << 7);
        v6 = (void *)(v5 + 4);
        v7 = (struct s_1416bd8a0_32 *)sub_1416bde70(a1->f0xb48_64, *(uint8_t *)v5, *(uint32_u *)v6);
        if (v7 != NULL) {
            if ((uint8_t)VCALL(v7, 81)(v7)   != 0) {
                v8 = (void *)(v5 + 16);
                if (*(uint32_u *)v8 == *(uint32_u *)&g_14abbef44) goto continue_b12;
                local_22c = 0xffffffff;
                v9 = (struct s_1400746e0_0 *)VCALL(v7, 21)(v7);
                if ((uint8_t)sub_1400746e0(v9, *(uint32_u *)(v5 + 8), &local_22c) == 0) goto continue_b12;
                *(uint64_u *)local_228 = 0x3f800000;
                *(uint64_u *)&local_228[8] = 0;
                *(uint64_u *)&local_228[16] = 0x3f80000000000000;
                *(uint64_u *)&local_228[24] = 0;
                *(uint64_u *)&local_228[32] = 0;
                *(uint64_u *)&local_228[40] = 0x3f800000;
                *(uint128_t *)&local_228[48] = 0;
                VCALL(v7, 28)(v7, local_22c, local_228);
                v10 = *(uint128_t *)&local_228[16];
                v11 = *(uint128_t *)&local_228[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                    v12 = *(uint32_u *)(v5 + 12);
                    if (v12 != 0) {
                        v13 = *(uint8_t *)v5;
                        v14 = *(uint32_u *)v6;
                        *(uint32_u *)local_134 = 1;
                        *(uint64_u *)&local_134[4] = 0;
                        *(uint8_t *)&local_134[12] = 0;
                        *(uint64_u *)&local_134[16] = 0xffffffffffffffff;
                        *(uint32_u *)&local_134[24] = 0xffffffff;
                        *(uint32_u *)&local_134[28] = v12;
                        *(uint32_u *)&local_134[32] = 0;
                        *(uint32_u *)&local_134[36] = v14;
                        *(uint32_u *)&local_134[40] = 5;
                        *(uint32_u *)&local_134[44] = v13 ^ 1;
                        *(uint64_u *)&local_134[48] = 0xffffffff;
                        *(uint8_t *)&local_134[56] = 1;
                        *(uint64_u *)&local_134[60] = 0;
                        *(uint64_u *)&local_134[68] = 0x3f80000000000000;
                        sub_1403bee70(a1, local_134);
                    }
                } else {
                    v15 = *(uint128_t *)local_228;
                    v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v22 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v15);
                    v27 = rsqrtps(v21);
                    v28 = rsqrtps(v20);
                    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v10);
                    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v11);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v29), 0, 0, 1, 2, 7);
                    v32 = v_shuffle32x4(v_fmul32x4(v30, v26), 0, 0, 1, 2, 7);
                    v33 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        sub_142c77950(local_228);
                    }
                    v37 = *(uint128_t *)&local_228[48];
                    v38 = *(uint128_t *)(v5 + 80);
                    v39 = (void *)(v5 + 32);
                    *(uint128_t *)&local_228[64] = v_sub16x8(v37, v38);
                    v40 = v_shuffle32x4(v_fsub32x4(v37, v38), *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v42 = *(uint32_u *)&g_14abbef4c;
                    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                    v44 = rcpps(v43);
                    v45 = v_fcmp_une32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
                    *(uint128_t *)(v5 + 96) = v_fmul32x4(v45, v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40));
                    if (sub_1450bb780(v7->f0x9c_32) != 0) {
                        v46 = *(v256_u *)v39;
                        v47 = *(v256_u *)(v5 + 48);
                        local_1d8 = v45;
                        *(v256_u *)&local_178[16] = v47;
                        *(v256_u *)local_178 = v46;
                        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(v256_u *)&local_1b8[16] = *(v256_u *)&local_228[16];
                        *(uint128_t *)&local_178[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v38);
                        *(v256_u *)local_1b8 = *(v256_u *)local_228;
                        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v37);
                        sub_144e74220(&local_1c8, local_178, local_1b8, &local_1d8);
                        *(uint128_t *)(v5 + 112) = local_1c8;
                    }
                    v50 = *(v256_u *)local_228;
                    *(v256_u *)(v5 + 64) = *(v256_u *)&local_228[32];
                    *(v256_u *)v39 = v50;
                }
                *(uint32_u *)v8 = *(uint32_u *)&g_14abbef44;
                goto continue_b12;
            }
        }
        v51 = a1->f0x540_32;
        if (v2 >= v51) {
            v52 = (uint32_t)(v51 - 1);
        } else {
            v53 = v3;
            v54 = v4;
            do {
                v55 = *(v256_u *)v53;
                v56 = *(v256_u *)(v53 + 32);
                v57 = *(v256_u *)(v53 + 64);
                v54 = v54 + 1;
                *(v256_u *)(v53 - 32) = *(v256_u *)(v53 + 96);
                *(v256_u *)(v53 - 64) = v57;
                *(v256_u *)(v53 - 96) = v56;
                *(v256_u *)(v53 - 128) = v55;
                v52 = (int64_t)(int32_t)a1->f0x540_32 - 1;
                v53 = v53 + 128;
            } while (v54 < v52);
        }
        a1->f0x540_32 = v52;
    continue_b12:
        if (v2 > 1) {
            v2 = v4;
            v3 = v3 - 128;
        } else {
            break;
        }
    }
    return;
}

struct s_1416bde70_0 *sub_1416bde70(struct s_1416bde70_0 *a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 1) == 0) {
        return sub_1419c6d50(a1->f0x9c_32, a3);
    }
    return a1;
}
