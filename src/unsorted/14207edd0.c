#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207edd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c2e10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e9fd0.h"
#include "unsorted/14010a570.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/141407d00.h"
#include "unsorted/143ba25b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145647140.h"

int32_t sub_14207edd0(struct class_146530210 *a1, struct s_14207edd0_1 *a2, int32_t a3, struct s_141407d00_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v9, v10, v12;
    v256_t v2, v3, v4, v6, v7, v13, v14, v15, v16, v17, v18, v42, v44, v46, v63, v64, v65;
    uint64_t v5, v29, v30, v33, v39, v54, v57, v67, v68, v69;
    struct s_14207edd0_33 *v8;
    void *v11, *v24, *v25, *v26, *v37, *v41, *v43, *v45, *v47, *v48, *v62, *v66;
    uint128_t v19, v20, v21, v22, v23, v27, v36, v49, v50, v51, v52, v60;
    bool v28;
    int64_t v31, v55;
    uint16_t v32, v56;
    struct s_14207edd0_38 *v34, *v35;
    struct s_14207edd0_36 *v38;
    uint8_t v40, v61;
    struct s_144f65500_0 *v53;
    struct s_14207edd0_39 *v58, *v59;
    uint8_t local_1788[209];
    uint8_t local_16a8[40];
    uint8_t local_1680[1133];
    uint8_t local_1208[40];
    uint8_t local_11d8[352];
    uint8_t local_1078[572];
    uint8_t local_e38[40];
    uint8_t local_e10[1256];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if (a3 < 2) {
        return 0;
    }
    *(uint32_u *)&local_11d8[320] = 0;
    *(uint128_u *)&local_11d8[328] = 0;
    *(ptr_u *)&local_11d8[344] = local_1078;
    *(uint32_u *)&local_11d8[336] = 6;
    *(uint64_u *)&local_1078[48] = 128;
    *(uint32_u *)&local_1078[568] = 0;
    sub_14115f7c0(local_928);
    if (*(uint8_t *)(*(uint64_u *)local_928 + 30) != 3) {
        memcpy(local_16a8, local_928, 1424);
    } else {
        v1 = *(uint32_u *)&local_928[36];
        *(v256_u *)local_16a8 = *(v256_u *)local_928;
        *(uint64_u *)&local_16a8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_16a8[32] = v1;
            }
            memcpy(local_1680, local_900, (uint64_t)v1 << 2);
            *(uint32_u *)&local_16a8[36] = v1;
        }
        v2 = *(v256_u *)&local_900[1024];
        v3 = *(v256_u *)&local_900[1101];
        v4 = *(v256_u *)&local_900[1088];
        v5 = *(uint64_u *)&local_488[32];
        *(v256_u *)&local_1680[1056] = *(v256_u *)&local_900[1056];
        v6 = *(v256_u *)local_488;
        *(v256_u *)&local_1680[1101] = v3;
        *(v256_u *)&local_1680[1088] = v4;
        *(v256_u *)&local_1680[1024] = v2;
        *(uint64_u *)&local_1208[32] = v5;
        *(v256_u *)local_1208 = v6;
        memcpy(local_11d8, &local_488[48], 144);
        v7 = *(v256_u *)&local_488[204];
        *(v256_u *)&local_11d8[144] = *(v256_u *)&local_488[192];
        *(v256_u *)&local_11d8[156] = v7;
    }
    *(ptr_u *)local_16a8 = local_1208;
    sub_1400e9fd0(local_488);
    if (a8 == 1) {
        sub_143ba25b0(sub_144febb80(local_16a8));
    } else {
        __chkstk();
        v8 = (struct s_14207edd0_33 *)sub_144febb80(local_16a8);
        *(uint128_t *)local_1788 = 0;
        *(uint128_u *)&local_1788[10] = 0;
        *(v256_u *)&local_1788[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1788[65] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1788[30] = 6;
        *(uint128_t *)&local_1788[112] = 0;
        *(uint128_u *)&local_1788[122] = 0;
        *(v256_u *)&local_1788[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1788[177] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1788[142] = 6;
        v8->f0xd0_32 = 6;
        v8->f0xc8_32 = 112;
        v8->f0xc0_64 = (uint64_t)local_1788;
        v8->f0xe9_8 = 2;
        v8->f0xd8_64 = 0;
        v8->f0xe0_32 = 0;
    }
    v9 = a7;
    v10 = a6;
    v11 = (void *)a5;
    sub_141407d00(a1, local_16a8, a4, 0x80044192184);
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_144f63ee0(local_e38);
    if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
        memcpy(local_928, local_e38, 1296);
    } else {
        v12 = *(uint32_u *)&local_e38[36];
        *(v256_u *)local_928 = *(v256_u *)local_e38;
        *(uint64_u *)&local_928[32] = 256;
        if (v12 != 0) {
            if (v12 >= 257) {
                *(uint32_u *)&local_928[32] = v12;
            }
            memcpy(local_900, local_e10, (uint64_t)v12 << 2);
            *(uint32_u *)&local_928[36] = v12;
        }
        v13 = *(v256_u *)&local_e10[1056];
        v14 = *(v256_u *)&local_e10[1088];
        v15 = *(v256_u *)&local_e10[1024];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_e10[1101];
        *(v256_u *)&local_900[1088] = v14;
        *(v256_u *)&local_900[1056] = v13;
        v16 = *(v256_u *)&local_e10[1144];
        v17 = *(v256_u *)&local_e10[1176];
        *(v256_u *)&local_900[1024] = v15;
        *(v256_u *)local_488 = v16;
        *(v256_u *)&local_488[32] = v17;
        v18 = *(v256_u *)&local_e10[1224];
        *(v256_u *)&local_488[64] = *(v256_u *)&local_e10[1208];
        *(v256_u *)&local_488[80] = v18;
    }
    v19 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
    v20 = v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0);
    *(ptr_u *)local_928 = local_488;
    v21 = a1->f0x70_32;
    v22 = a1->f0x74_32;
    v23 = a1->f0x28_32;
    v24 = v11 + 48;
    v25 = v11 + 16;
    v26 = v11 + 32;
    v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), *(uint128_u *)v26, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v25, v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v24)));
    *(ptr_u *)&local_488[376] = a2;
    v28 = a2 == NULL;
    if (v28) {
        v29 = (uint64_t)local_488;
        v30 = 0;
        v31 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v30 = a2->f0x0_64;
        if (v30 == 0) {
            sub_144ec6720();
            v32 = a2->f0x1c_16;
            v33 = (uint32_t)v32 << 6;
            v34 = (struct s_14207edd0_38 *)sub_144f97130(v33);
            if (v32 != 0 && v34 != NULL) {
                v35 = v34;
                do {
                    *(v256_u *)((void *)v35 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    v35->f0x20_64 = 0xffffffff00000000;
                    v35->f0x28_16 = 0xffff;
                    v35 = (void *)v35 + 64;
                } while ((uint64_t)v35 != (uint64_t)v34 + v33);
            }
            a2->f0x0_64 = (uint64_t)v34;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v30 = a2->f0x0_64;
        }
        v29 = *(uint64_u *)local_928;
        v31 = a2->f0x1c_16;
    }
    sub_144f65500(v29, v30, v31, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = a2;
    v36 = a1->f0x2c_32;
    v37 = (void *)sub_144febb80(local_928);
    *(uint128_t *)local_e38 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x80000000bf800000, 0x8000000080000000), v27);
    local_b8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)&local_e38[16] = v_fmuladd32x4(v19, u128(0x80000000bf800000, 0x8000000080000000), v27);
    sub_1453159b0(v37, local_e38, &local_b8);
    v38 = (struct s_14207edd0_36 *)sub_144febb80(local_16a8);
    v39 = sub_14010a570(local_928);
    v40 = v38->f0xe8_8;
    v41 = (void *)v38->f0xc0_64;
    v38->f0xe8_8 = v40 + 1;
    v42 = *(v256_u *)v39;
    v43 = (void *)(v39 + 32);
    v44 = *(v256_u *)v43;
    v45 = (void *)(v39 + 64);
    v46 = *(v256_u *)v45;
    v47 = (void *)(v39 + 80);
    v48 = v41 + (uint64_t)v40 * 112;
    *(v256_u *)(v48 + 80) = *(v256_u *)v47;
    *(v256_u *)(v48 + 64) = v46;
    *(v256_u *)(v48 + 32) = v44;
    *(v256_u *)v48 = v42;
    if (*(uint8_t *)&local_900[1126] == 1 && v38->f0xe0_32 != 0) {
        *(uint128_u *)(v38->f0xd8_64 + ((uint64_t)((uint32_t)v38->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_900[1032];
    }
    v49 = a1->f0x80_32;
    v50 = a1->f0x84_32;
    v51 = a1->f0x28_32;
    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0)), *(uint128_u *)v26, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v25, v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v24)));
    *(ptr_u *)&local_488[376] = (void *)a2 + 40;
    if (v28) {
        v53 = *(ptr_u *)local_928;
        v54 = 0;
        v55 = 0;
    } else {
        if (a2->f0x48_32 == 3) {
            sub_144e710b0((void *)a2 + 40);
        }
        v54 = a2->f0x28_64;
        if (v54 == 0) {
            sub_144ec6720();
            v56 = a2->f0x44_16;
            v57 = (uint32_t)v56 << 6;
            v58 = (struct s_14207edd0_39 *)sub_144f97130(v57);
            if (v56 != 0 && v58 != NULL) {
                v59 = v58;
                do {
                    *(v256_u *)((void *)v59 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v59 = v256(0, 0, 0, 0);
                    v59->f0x20_64 = 0xffffffff00000000;
                    v59->f0x28_16 = 0xffff;
                    v59 = (void *)v59 + 64;
                } while ((uint64_t)v59 != (uint64_t)v58 + v57);
            }
            a2->f0x28_64 = (uint64_t)v58;
            sub_144ec6670();
            a2->f0x4c_8 = 1;
            v54 = a2->f0x28_64;
        }
        v53 = *(ptr_u *)local_928;
        v55 = a2->f0x44_16;
    }
    sub_144f65500(v53, v54, v55, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = (void *)a2 + 40;
    v60 = a1->f0x2c_32;
    *(uint128_t *)local_e38 = v_fmuladd32x4(u128(0x3f800000, 0x0), v20, v52);
    *(uint128_t *)&local_e38[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v19, v52);
    local_b8 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    sub_1453159b0(v37, local_e38, &local_b8);
    v61 = v38->f0xe8_8;
    v62 = (void *)v38->f0xc0_64;
    v38->f0xe8_8 = v61 + 1;
    v63 = *(v256_u *)v39;
    v64 = *(v256_u *)v43;
    v65 = *(v256_u *)v45;
    v66 = v62 + (uint64_t)v61 * 112;
    *(v256_u *)(v66 + 80) = *(v256_u *)v47;
    *(v256_u *)(v66 + 64) = v65;
    *(v256_u *)(v66 + 32) = v64;
    *(v256_u *)v66 = v63;
    if (*(uint8_t *)&local_900[1126] == 1 && v38->f0xe0_32 != 0) {
        *(uint128_u *)(v38->f0xd8_64 + ((uint64_t)((uint32_t)v38->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_900[1032];
    }
    v67 = sub_1400d0610(local_16a8, a8);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v68 = *(uint64_u *)&local_488[392];
    if ((uint64_t)local_2f8 != v68 && v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(local_928);
    *(uint64_u *)&local_1078[48] = 128;
    *(uint32_u *)&local_11d8[340] = 0;
    v69 = *(uint64_u *)&local_11d8[344];
    if ((uint64_t)local_1078 != v69 && v69 != 0) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&local_11d8[336] = 6;
    *(uint64_u *)&local_11d8[344] = 0;
    sub_144f67c80(local_16a8);
    return v67;
}
