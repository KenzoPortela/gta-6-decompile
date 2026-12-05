#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449cdf10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006a390.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006d010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011d940.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/14054f830.h"
#include "unsorted/140643050.h"
#include "unsorted/140647160.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140acd4e0.h"
#include "unsorted/140af7130.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/141213170.h"
#include "unsorted/1412c7810.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/141636520.h"
#include "unsorted/1418532d0.h"
#include "unsorted/14198d5d0.h"
#include "unsorted/141b7e470.h"
#include "unsorted/141bff340.h"
#include "unsorted/1435e9650.h"
#include "unsorted/143c71ba0.h"
#include "unsorted/1449c7070.h"
#include "unsorted/1449cde50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450a6ff0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/145a40de0.h"

struct class_1466b8450 *class_1466b8450::deleting_dtor(uint32_t a2)
{
    struct s_1449cdf10_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1449d2b70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466b8450 *class_1466b8450::vf4()
{
    struct s_1449cdfe0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b8450 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b8450 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b8450 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x300_8);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b8450::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449ce090_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449ce090_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_1449cee00(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449cedc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449ced50(this, v1->f0x9c_32);
            return 0;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cef10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cee60(this);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cef10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cef50(this);
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cf0b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cf000(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_1449cf1a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cf0f0(((struct class_1466c1a00 *)(this)));
            return 0;
        case 6:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cf2e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cf1e0(this);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int32_t class_1466b8450::vf28()
{
    struct s_1449ce270_1 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1449ce270_1 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_14198efc0(this->f0x1f0_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = 1;
    } else {
        sub_1449ce270(this, v1);
        sub_1449ce550(this, ((struct s_14018d460_32 *)(v1)));
        sub_1449cea10(this, v1);
        sub_1449ced10(this);
        v3 = 0;
    }
    return v3;
}

void sub_1449ce270(struct class_1466b8450 *a1, struct s_1449ce270_1 *a2)
{
    struct s_1449ce270_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1449ce270_32 *)sub_14198efc0(a1->f0x1f0_32);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v2 = v_fsub32x4(local_98, local_a8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 592) = v5;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_b8);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = local_b8;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14), v_fmul32x4(rsqrtps(v14), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6));
    v16 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v2, rsqrtps(v5));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 608) = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v15), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 624) = v26;
    *(uint128_t *)(((char *)((void *)a1)) + 640) = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_c8);
    v27 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = local_c8;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(rsqrtps(v35), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27));
    v37 = v_shuffle32x4(v_fmul32x4(v16, v36), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v15), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v41;
    *(uint128_t *)(((char *)((void *)a1)) + 672) = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a1)) + 688) = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 704) = v15;
    return;
}

void sub_1449ce550(struct class_1466b8450 *a1, struct s_1449ce550_1 *a2)
{
    uint32_t v1, v2;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_1449ce550_32 *v9, *v16, *v17, *v22;
    uint64_t v10, v11, v12, v13, v15, v21, v23, v24, v25;
    uint16_t v14;
    void *v18;
    uint128_t v19;
    struct s_1450a6ff0_1 *v20;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = a1->f0x2f0_32;
    if (v1 - 3 > 1) {
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_d98)));
        if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
            memcpy(local_8a8, local_d98, 1264);
        } else {
            v2 = *(uint32_u *)&local_d98[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_d98;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v2 != 0) {
                if (v2 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v2;
                }
                memcpy(local_880, local_d70, (uint64_t)v2 << 2);
                *(uint32_u *)&local_8a8[36] = v2;
            }
            v3 = *(v256_u *)&local_d70[1024];
            v4 = *(v256_u *)&local_d70[1101];
            v5 = *(v256_u *)&local_d70[1088];
            *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
            v6 = *(v256_u *)&local_d70[1144];
            *(v256_u *)&local_880[1101] = v4;
            *(v256_u *)&local_880[1088] = v5;
            *(v256_u *)&local_880[1024] = v3;
            v7 = *(v256_u *)&local_d70[1176];
            *(v256_u *)local_408 = v6;
            v8 = *(v256_u *)&local_d70[1192];
            *(v256_u *)&local_408[32] = v7;
            *(v256_u *)&local_408[48] = v8;
        }
        *(ptr_u *)local_8a8 = local_408;
        *(ptr_u *)&local_408[376] = ((char *)((void *)a1)) + 720;
        if (a1->f0x2f0_32 == 3) {
            sub_144e71130(a1->f0x2e8_32);
            a1->f0x2ee_16 = 0;
            a1->f0x2f0_32 = 0;
            v9 = (struct s_1449ce550_32 *)a1->f0x2d0_64;
            if (v9 == NULL) goto L_b28;
            memset(v9, 0, (uint32_t)a1->f0x2ec_16 << 6);
            if (a1->f0x2ec_16 != 0) {
                v10 = 0;
                v11 = 42;
                do {
                    v10 = v10 + 1;
                    v12 = a1->f0x2d0_64 + v11;
                    *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v12 = 0;
                    *(uint16_u *)(v12 - 2) = 0xffff;
                    v11 = v11 + 64;
                } while (v10 < a1->f0x2ec_16);
            }
        }
        v13 = a1->f0x2d0_64;
        if (v13 == 0) {
        L_b28:
            sub_144ec6720();
            v14 = a1->f0x2ec_16;
            v15 = (uint32_t)v14 << 6;
            v16 = (struct s_1449ce550_32 *)sub_144f97130(v15);
            if (v14 != 0 && v16 != NULL) {
                v17 = v16;
                do {
                    *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v17 = v256(0, 0, 0, 0);
                    v17->f0x20_64 = 0xffffffff00000000;
                    v17->f0x28_16 = 0xffff;
                    v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
                } while ((uint64_t)v17 != (uint64_t)v16 + v15);
            }
            a1->f0x2d0_64 = (uint64_t)v16;
            sub_144ec6670();
            a1->f0x2f4_8 = 1;
            v13 = a1->f0x2d0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v13)), a1->f0x2ec_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = ((char *)((void *)a1)) + 720;
        local_dc8 = *(uint128_t *)(((char *)(sub_14198efc0(a1->f0x1f0_32))) + 112);
        sub_144dc3790(&local_dc8, &local_da8);
        local_dd8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_dd8, &local_db8);
        v18 = (void *)sub_144febb80(local_8a8);
        v19 = local_db8;
        local_df8 = local_da8;
        local_de8 = v19;
        sub_1451ae4b0(v18, &local_de8, &local_df8);
        *(uint64_u *)&local_880[1096] = 4;
        sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8a8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        v20 = (struct s_1450a6ff0_1 *)sub_14198efc0(a1->f0x1f0_32);
        if (v20 != NULL) {
            sub_1450a6ff0(((struct s_140095710_0 *)(local_8a8)), v20);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 1);
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_408[388] = 0;
        v21 = *(uint64_u *)&local_408[392];
        if ((uint64_t)local_278 != v21 && v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_408[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    } else {
        if (v1 == 3) {
            return;
        }
        a1->f0x301_8 = (a1->f0x301_8 & 0xfe) | (a1->f0x2ee_16 != 0);
        sub_144e71130(a1->f0x2e8_32);
        a1->f0x2ee_16 = 0;
        a1->f0x2f0_32 = 0;
        v22 = (struct s_1449ce550_32 *)a1->f0x2d0_64;
        if (v22 == NULL) {
            return;
        }
        memset(v22, 0, (uint32_t)a1->f0x2ec_16 << 6);
        if (a1->f0x2ec_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a1->f0x2d0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a1->f0x2ec_16);
        }
    }
    return;
}

int32_t sub_1449cea10(struct class_1466b8450 *a1, struct s_1449cea10_1 *a2)
{
    uint64_t r14;
    uint64_t v1, v3, v7, v14, v42;
    struct s_1449cea10_32 *v2;
    int16_t v4;
    void *v5, *v19;
    uint32_t v6, v11, v13, v17, v32, v35, v36, v37, v39;
    struct s_144eb5520_1 *v8;
    struct s_1449cea10_33 *v9;
    uint16_t v10, v16, v34;
    bool v12, v18;
    struct s_1449cea10_34 *v15;
    struct s_1449cea10_35 *v20;
    float v21, v22, v23, v27, v28, v29, v30, v31;
    uint8_t v24, v25, v38, v40, v41, v43, v44;
    int32_t v26;
    struct s_1449cea10_37 *v33;
    uint8_t local_b8[74];

    v1 = sub_144dc06c0(a1->f0x2fc_32);
    if ((uint32_t)v1 < 500) {
        return v1;
    }
    a1->f0x2fc_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2f8_32 = 0xbf800000;
    v2 = (struct s_1449cea10_32 *)sub_144e24670(a2->f0x9c_32);
    v3 = sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16);
    a1->f0x301_8 = (uint8_t)((uint32_t)v3 << 2) | (a1->f0x301_8 & 0xfb);
    if ((uint8_t)v3 != 0) {
        v4 = v2->f0x6e8_16;
        if (v4 >= 1) {
            v5 = *(ptr_u *)&g_14a9e88c0;
            v6 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)((int64_t)v4 - 1) << 3) + 1488);
            v7 = (uint64_t)v6 & 0xffff;
            if (v7 == 0xffff) {
                v8 = NULL;
            } else if ((uint32_t)v7 > 4799) {
                v8 = NULL;
            } else {
                v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v7 << 3) + 3120)));
                if (v9 == NULL) {
                    v8 = NULL;
                } else {
                    v10 = v9->f0x8_16;
                    v11 = v6 >> 16;
                    v12 = v9->f0x48_16 != 0;
                    if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
                        v8 = NULL;
                        r14 = v10;
                    } else {
                        v8 = (struct s_144eb5520_1 *)((uint64_t)v11 * 52 + v9->f0x0_64);
                        r14 = v10;
                    }
                }
            }
            v13 = *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v4 << 3) + 1488);
            v14 = (uint64_t)v13 & 0xffff;
            if (v14 != 0xffff && (uint32_t)v14 <= 4799) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v14 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v15->f0x48_16 != 0;
                    if (v17 < v16 && ((v16 != 0) | v18) != 0 && v8 != NULL) {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 != NULL) {
                            v20 = (struct s_1449cea10_35 *)sub_144eb5520(v5, v8, ((struct s_14006a390_1 *)(((char *)(v19)) + (uint64_t)v17 * 52)));
                            if (v20 != NULL) {
                                if ((v20->f0x14_8 & 0x20) != 0) {
                                    v21 = v20->f0x8_f32 * 0.5f;
                                    v22 = v21;
                                    a1->f0x2f8_f32 = v21 + v22;
                                } else {
                                    v23 = v20->f0x8_f32;
                                    v24 = v20->f0x1b_8;
                                    v25 = v20->f0x1a_8;
                                    if (v24 == 0) {
                                        v26 = v25;
                                    } else {
                                        if (v25 != 0) {
                                            v27 = v20->f0xc_f32 * 0.5f;
                                            v28 = f32_fma(v23, (float)(int32_t)(uint32_t)v24, v27);
                                            v29 = f32_fma(v23, (float)(int32_t)(uint32_t)v25, v27);
                                            a1->f0x2f8_f32 = v28 + v29;
                                            goto L_b27;
                                        }
                                        v26 = v24;
                                    }
                                    v30 = (float)v26 * 0.5f * v23;
                                    v31 = v30;
                                    a1->f0x2f8_f32 = v30 + v31;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b27:
    v32 = *(uint32_u *)(((char *)(sub_14198efc0(a1->f0x1f0_32))) + 156);
    v33 = (struct s_1449cea10_37 *)sub_144ec4150(v32);
    if ((uint8_t)(uint64_t)v33 == 0) {
        v34 = 0xffff;
        v35 = 0xffff0000;
    } else {
        v36 = *(uint32_u *)(sub_144eb3750(v32) + 156);
        v33 = ((struct s_14116d100_46 *)(*(ptr_u *)(((char *)(sub_144da6540(v36))) + 4256)));
        v37 = v33->f0x3b60_32;
        v34 = v37;
        v35 = v37 & 0xffff0000;
    }
    v38 = v34 != 0xffff;
    v1 = ((uint64_t)v33 & 0xffffffffffffff00) | v38;
    v39 = v1 << 3;
    v40 = (uint8_t)v39 | (a1->f0x301_8 & 0xf7);
    v41 = v40;
    a1->f0x301_8 = v40;
    if (((uint8_t)v3 & v38) == 1) {
        v42 = (uint64_t)v2 + ((int64_t)(int16_t)v2->f0x6e8_16 << 3) + 1488;
        if (*(uint16_u *)v42 != 0xffff) {
            sub_1435ebcc0(((struct s_1435ebcc0_0 *)(local_b8)));
            *(uint32_u *)local_b8 = v35 | v34;
            *(uint128_t *)&local_b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 704);
            *(uint32_u *)&local_b8[56] = 0x43480000;
            *(uint16_u *)&local_b8[68] = 257;
            *(uint8_t *)&local_b8[73] = 1;
            *(uint32_u *)&local_b8[48] = *(uint32_u *)v42;
            v1 = sub_1435eb390(((struct s_1401616d0_32 *)(local_b8)));
            v43 = a1->f0x301_8;
            if ((uint8_t)v1 != 0) {
                v44 = v43 | 0x10;
                a1->f0x301_8 = v44;
                return v1;
            }
            v41 = v43;
        }
    }
    v44 = v41 & 0xef;
    a1->f0x301_8 = v44;
    return v1;
}

int8_t sub_1449ced10(struct class_1466b8450 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x301_8;
    v2 = ((uint8_t)sub_1449ced40(v1) << 1) | (v1 & 0xfd);
    a1->f0x301_8 = v2;
    return v2;
}

int8_t sub_1449ced40(uint8_t a1)
{
    return (a1 & 0x1c) == 12;
}

void sub_1449ced50(struct class_1466b8450 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc4490(a2)));
    if (v1 != 0) {
        if (sub_14198efc0(a1->f0x1f0_32) != 0) {
            sub_144dc42f0(((void *)(v1 + 32)), ((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))), 9, 0, 1);
        }
    }
    sub_1449d2330(a1); return;
}

void sub_1449cedc0(struct class_1466b8450 *a1)
{
    uint64_t v1;

    sub_1449d2330(a1);
    v1 = sub_1449d2710(a1);
    if ((uint32_t)v1 == -1) {
        if ((a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = 7;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), (uint32_t)v1); return;
}

void sub_1449cee00(struct class_1466b8450 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_144dc4490(a2)));
    if (v1 != 0) {
        if (sub_14198efc0(a1->f0x1f0_32) != 0) {
            v2 = *(uint32_u *)(((char *)(sub_14198efc0(a1->f0x1f0_32))) + 156);
            sub_144dc4620(((struct s_140005030_32 *)(v1 + 0x3c04)), v2); return;
        }
    }
    return;
}

void sub_1449cee60(struct class_1466b8450 *a1)
{
    struct s_1449cee60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b9f50 *)((struct class_1466b9f50 *)v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1449cef10(struct class_1466b8450 *a1)
{
    if ((uint8_t)sub_1449d1050(a1) != 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    return;
}

void sub_1449cef50(struct class_1466b8450 *a1)
{
    struct s_1449cef50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v8))->ctor(10);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1449cf000(struct class_1466b8450 *a1)
{
    struct s_1449cf000_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b9650 *)((struct class_1466b9650 *)v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1449cf0b0(struct class_1466b8450 *a1)
{
    uint64_t v1;

    v1 = sub_1449d00b0(a1);
    if ((uint32_t)v1 == -1) {
        if ((a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), (uint32_t)v1); return;
}

void sub_1449cf0f0(struct class_1466c1a00 *a1)
{
    struct s_1449cf0f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b91c0 *)((struct class_1466b91c0 *)v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 3.4028235e38f);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1449cf1a0(struct class_1466b8450 *a1)
{
    uint64_t v1;

    v1 = sub_1449cf3c0(a1);
    if ((uint32_t)v1 == -1) {
        if ((a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), (uint32_t)v1); return;
}

void sub_1449cf1e0(struct class_1466b8450 *a1)
{
    uint8_t local_f0[212];

    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[40] = 0;
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 7);
    *(uint32_u *)&local_f0[92] = 0;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141854320(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), ((struct class_146714220 *)(local_f0))))), 0); return;
}

void sub_1449cf2e0(struct class_1466b8450 *a1)
{
    if ((uint8_t)sub_1449cf320(a1) != 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    return;
}

int8_t sub_1449cf320(struct class_1466b8450 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = sub_1449cf360(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1449cf350(uint32_t a1)
{
    return sub_1416386f0(a1, 0.0f);
}

int32_t sub_1449cf360(struct class_1466b8450 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1449cf360_33 *v2;

    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x301_8 & 1) != 0) {
            return v1;
        }
        v2 = (struct s_1449cf360_33 *)sub_1449c8bc0(a1->f0x1f0_32);
        if (v2 != NULL) {
            if ((*(uint8_t *)(sub_144fa1860(v2->f0x9c_32) + 3678) & 1) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_1449cf3c0(struct class_1466b8450 *a1)
{
    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if ((uint8_t)sub_1449cf400(a1) != 0) {
            return 1;
        }
    }
    return 0xffffffff;
}

int32_t sub_1449cf400(struct class_1466b8450 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x301_8 & 1) == 0) {
        if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v2 = *(uint32_u *)&g_14a01e308;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            if ((uint8_t)sub_1449cf480(&local_28, v2) != 0) {
                v3 = a1->f0x1f0_32;
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 592);
                v4 = sub_1449cf4a0(v3, &local_38);
                v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v1;
}

int8_t sub_1449cf480(void *a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    return (v_fcmp_uge32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_1449cf4a0(uint32_t a1, void *a2)
{
    float v1, v5;
    uint128_t v2, v4, v6;
    uint32_t v3;
    uint128_t local_28;

    v1 = *(float_u *)a2;
    v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & (uint128_t)rcpss(rsqrtss(as_u32(v1)));
    v3 = *(uint32_u *)(((char *)(sub_14198efc0(a1))) + 156);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), &local_28);
    v4 = local_28;
    v5 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 4.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v2)) * 0.25f), 0, 32)));
    v6 = v_fmul32x4(v4, v4);
    return !(v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
}

struct class_1466b91c0 *class_1466b91c0::ctor(struct s_140fdecc0_1 *a2, float a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b91c0_vtbl *)((void *)&g_1466b91c0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_8 = 1;
    this->f0x268_32 = as_u32(a3);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ec;
    if ((*(uint8_t *)&g_14a95504d & 0x10) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x100000000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x100000000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x100000000000;
    }
    return this;
}

struct class_1466b91c0 *class_1466b91c0::vf4()
{
    struct s_1449cf5e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b91c0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b91c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b91c0 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x268_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b91c0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449cf690_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449cf690_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    sub_14104a750(v1->f0x9c_32);
                    return 0;
                }
                if (a3 != 1) {
                    return 0;
                }
                return sub_1449cf730(this, v1);
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int8_t class_1466b91c0::vf28()
{
    bool v1;

    v1 = sub_14198efc0(this->f0x1f0_32) == 0;
    return v1;
}

int32_t sub_1449cf730(struct class_1466b91c0 *a1, struct s_1449cf730_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1449cf7a0(a1, a2);
        v2 = ((char *)((void *)a1)) + 592;
        sub_1408eeb30(a2, ((struct s_1408edd50_32 *)(v2)), 0);
        sub_1456b8eb0(v1, ((struct s_141d67db0_33 *)(v2)));
        sub_140647fe0(((struct s_140647fe0_0 *)(((char *)((void *)v1)) + 120)));
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_1449cf7a0(struct class_1466b91c0 *a1, struct s_1449cf7a0_1 *a2)
{
    struct s_1449cf7a0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v18, v20, v21, v22, v23, v25, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v50, v51, v52, v59, v71, v76,
        v77, v78, v79, v82, v84;
    uint32_t v3, v17, v27, v56, v58, v63, v64, v65, v66, v67, v68;
    void *v8, *v9, *v34, *v69;
    float v15, v24, v26, v44, v45, v46, v47, v48, v49, v53, v54, v55, v60, v70, v72, v73, v74, v75, v80,
        v81, v83;
    uint64_t v19, v61;
    struct s_1449cf7a0_33 *v57;
    struct s_1449cf7a0_34 *v62;
    uint32_t local_820;
    uint32_t local_81c;
    uint8_t local_818[16];
    uint8_t local_808[16];
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[8];
    uint128_t local_768;
    uint64_t local_758;
    uint64_t local_748;
    uint128_t local_738;
    uint8_t local_728[280];
    uint8_t local_5f8[96];

    v1 = (struct s_1449cf7a0_32 *)sub_14198efc0(a1->f0x1f0_32);
    a1->f0x250_32 = 0;
    a1->f0x264_8 = 0;
    if ((uint8_t)sub_1406433e0(a1->f0xd8_32, a1->f0x268_32) == 0) {
        a1->f0x25c_64 = 0x3f80000000000000;
    } else {
        v2 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 64), 4, 5, 2, 7);
        v3 = v1->f0x9c_32;
        if (sub_1450bb780(v3) == 0) {
            return;
        }
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = ((char *)((void *)a2)) + 112;
        local_798 = *(uint128_t *)v8;
        sub_144dc3790(&local_798, local_5f8);
        v9 = ((char *)((void *)v1)) + 112;
        local_7a8 = *(uint128_t *)v9;
        sub_144dc3790(&local_7a8, &local_738);
        v10 = v_fsub32x4(*(uint128_t *)local_5f8, local_738);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), local_818);
        v11 = *(uint128_t *)local_818;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
        if (!(as_f32((uint32_t)v16) > 1.5f)) {
            v17 = 0;
        } else {
            VCALL(v1, 142)(v1, &local_748, 0);
            v18 = v_fmul32x4((uint128_t)local_748, (uint128_t)*(uint64_u *)local_818);
            v17 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
        }
        v19 = v17;
        VCALL(v1, 142)(v1, &local_758, v19);
        v20 = v_fmul32x4(v10, (uint128_t)local_758);
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
            v21 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32(rsqrtss((uint32_t)v23));
            v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32);
            v26 = as_f32((uint32_t)v16) + as_f32((uint32_t)v16);
            v27 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v26 < 12.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v26)), 0, 32));
        } else {
            v27 = 0x40a00000;
        }
        v28 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v6, v_fmul32x4(v7, v7)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        if (!(as_f32((uint32_t)v16) > 5.0f)) {
            VCALL(v1, 142)(v1, &local_7f8, v19);
            v29 = local_7f8;
        } else {
            v30 = *(uint128_t *)local_818;
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v29 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), v30);
            local_7f8 = v29;
        }
        local_7b8 = *(uint128_t *)v9;
        sub_144dc3790(&local_7b8, local_5f8);
        v33 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)local_5f8));
        local_7c8 = *(uint128_t *)v8;
        sub_144dc3790(&local_7c8, local_5f8);
        v34 = ((char *)((void *)a2)) + 80;
        v35 = *(uint128_t *)v34;
        v36 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v33, *(uint128_u *)local_5f8), v28), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v35, v28), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_768);
        v42 = v_shuffle32x4(v_fmul32x4(v35, local_768), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))), v41, v38));
        v46 = v45 - v44;
        sub_144fe3300(a2, &local_81c, &local_820);
        v47 = as_f32(local_81c);
        v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v38)) < v47 * 0.2f) & as_u32(v45));
        if (f32_lessgreater(v48, 0.0f) || f32_unordered(v48, 0.0f) || !(1.5f > f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46))) {
            sub_1403781b0(((struct s_1403781b0_0 *)(local_5f8)));
            local_7d8 = *(uint128_t *)v8;
            sub_144dc3790(&local_7d8, local_5f8);
            if (!(v48 > 0.0f)) {
                v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint128_t *)&local_5f8[16] = v35;
            *(uint32_u *)&local_5f8[32] = 0x41a00000;
            *(uint8_t *)&local_5f8[44] = 0;
            *(uint8_t *)&local_5f8[36] = *(uint8_t *)&local_5f8[36] | 0x1d;
            *(uint32_u *)&local_5f8[68] = (uint32_t)sub_140378100(a2);
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_5f8))) == 0) {
                v49 = 3.4028235e38f;
            } else {
                local_7e8 = *(uint128_t *)v8;
                sub_144dc3790(&local_7e8, local_728);
                v50 = v_fsub32x4(*(uint128_t *)local_728, *(uint128_u *)&local_5f8[80]);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v49 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53)) - v47;
            }
            if (!(as_f32(local_820) * 0.5f > v49)) {
                if (!(v46 > 0.0f)) {
                    if (!(3.0f > v44)) {
                        a1->f0x25c_32 = 0;
                        a1->f0x260_f32 = f32_min_x86(1.0f, as_f32(as_u32(v46) ^ 0x80000000) * *(float_u *)&g_14a01e338);
                        goto L_1449cfd6c;
                    }
                    v55 = f32_max_x86(-1.0f, v46 * 1.5f * *(float_u *)&g_14a01e338);
                } else {
                    v55 = f32_min_x86(1.0f, v46 * *(float_u *)&g_14a01e338);
                }
                a1->f0x25c_f32 = v55;
                a1->f0x260_32 = 0;
            } else {
                a1->f0x25c_64 = 0x3f00000000000000;
            }
        } else {
            a1->f0x25c_64 = 0x3f00000000000000;
        }
    L_1449cfd6c:
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5f8)), a2);
        if (*(uint64_u *)local_5f8 == 0) {
            sub_1451f5530(((struct s_1404610f0_1 *)(local_728)));
        } else {
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5f8)), ((struct s_1404610f0_1 *)(local_728)), 0);
        }
        v56 = *(uint32_u *)&local_728[276];
        if (((v56 != 0) & (*(uint32_u *)&local_728[272] != 0)) == 1) {
            v57 = (struct s_1449cf7a0_33 *)sub_1451f53e0(v56);
            if (v57 == NULL || v57->f0x30_8 != 3) {
                if (v46 > 0.0f) {
                    sub_145a40de0(((struct s_140acc9a0_0 *)(local_728)), local_808);
                    if (*(float_u *)&local_808[4] > 0.0f) goto L_1449d008f;
                }
                if (!(0.0f > v46)) goto L_1449cfde4;
                sub_145a40de0(((struct s_140acc9a0_0 *)(local_728)), local_778);
                if (!(0.0f > *(float_u *)&local_778[4])) goto L_1449cfde4;
            L_1449d008f:
                a1->f0x25c_64 = 0x3f80000000000000;
                a1->f0x264_8 = 1;
            }
        }
    L_1449cfde4:
        v58 = a1->f0x1f0_32;
        v59 = *(uint128_t *)v34;
        v60 = a2->f0x54_f32;
        v61 = *(uint64_u *)atan2f;
        v62 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
        v63 = v58 & 0x1ffff;
        v64 = v62->f0x30_32;
        v65 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
        v66 = (v65 >> 17) & 0x3ff;
        v67 = (v65 & v64) ^ v64;
        v68 = ((v58 >> 22) ^ v66) | v67;
        v69 = (void *)(v68 == 0 ? v63 * v62->f0x8_32 + v62->f0x0_64 : 0);
        v70 = *(float_u *)(((char *)(v69)) + 68);
        v71 = ((fn_t)v61)(v68, v69, v67, v66);
        v72 = as_f32((uint32_t)v71) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v70) & 0x40c90fdb) - as_f32((uint32_t)((fn_t)v61)(v60, v59));
        v73 = v72;
        if (-1.5707964f > v72) {
            do {
                v74 = v73 + 3.1415927f;
                v73 = v74;
            } while (-1.5707964f > v74);
        }
        if (!(v73 > 1.5707964f)) {
            v75 = v73;
        } else {
            do {
                v75 = v73 + -3.1415927f;
                v73 = v75;
            } while (v73 > 1.5707964f);
        }
        a1->f0x250_f32 = v75 * 0.5f;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_788);
        v76 = v_shuffle32x4(v_fmul32x4(v59, local_788), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) {
            a1->f0x250_32 = a1->f0x250_32 ^ 0x80000000;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_808);
        v78 = *(uint128_t *)local_808;
        v79 = v_fmul32x4(v78, v78);
        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
        v81 = as_f32(rsqrtss(as_u32(v80)));
        v82 = sub_1408ee460(a2->f0x9c_32, a2->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v80), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80), 0, 32));
        v83 = a1->f0x250_f32;
        v84 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x250_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v83 < as_f32((uint32_t)v84)), v84, insert128(v82, as_u32(f32_min_x86(as_f32((uint32_t)v82), v83)), 0, 32));
    }
    return;
}

int32_t sub_1449d00b0(struct class_1466b8450 *a1)
{
    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if ((uint8_t)sub_1449d00f0(a1) != 0) {
            return 1;
        }
    }
    return 0xffffffff;
}

int8_t sub_1449d00f0(struct class_1466b8450 *a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    uint8_t v4;
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x301_8 & 3) != 0) {
        return 1;
    }
    v1 = sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 == 0) {
        v2 = *(uint32_u *)&g_14a01e314;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        v3 = sub_1449cf480(&local_18, v2);
        if ((uint8_t)v3 == 0) {
            v4 = 1;
        } else {
            v5 = *(uint32_u *)&g_14a01e318;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v6 = sub_1449cf480(&local_28, v5);
            v4 = (uint8_t)v6 ^ 1;
        }
    } else {
        v4 = 1;
    }
    return v4;
}

struct class_1466b9650 *class_1466b9650::ctor(struct s_140fdecc0_1 *a2)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b9650_vtbl *)((void *)&g_1466b9650));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1eb;
    if ((*(uint8_t *)&g_14a95504d & 8) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x80000000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x80000000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x80000000000;
    }
    return this;
}

struct class_1466b9650 *class_1466b9650::vf4()
{
    struct s_1449d0200_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b9650 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b9650 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b9650 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b9650::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449d03c0_1 *v1;
    uint32_t v2;

    v1 = (struct s_1449d03c0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449d05b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d03c0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1449d0600(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d05f0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void class_1466b9650::vf138()
{
    struct s_1449d0350_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1449d0350_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
        if (v2 != 0) {
            if (sub_14198efc0(this->f0x1f0_32) != 0) {
                v3 = *(uint32_u *)(((char *)(sub_14198efc0(this->f0x1f0_32))) + 156);
                sub_144dc4620(((struct s_140005030_32 *)(v2 + 0x3c04)), v3); return;
            }
        }
    }
    return;
}

void sub_1449d03c0(struct class_1466b9650 *a1, struct s_1449d03c0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    if (!((v1 >> 18) & 1)) {
        *(uint32_u *)&local_158[64] = v1 | 0x40000;
    }
    v2 = a2->f0x9c_32;
    if (sub_144dc4490(v2) != 0) {
        v3 = v2;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v3 = a2->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_144dc4490(v3)));
    if (v4 != 0) {
        if (sub_14198efc0(a1->f0x1f0_32) != 0) {
            sub_144dc42f0(((void *)(v4 + 32)), ((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))), 10, 0, 1);
        }
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_158)), 0))), 0);
    return;
}

void sub_1449d05b0(struct class_1466b9650 *a1)
{
    sub_1449d0d80(a1);
    if ((uint8_t)sub_1449d06b0(a1) == 0) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
}

void sub_1449d05f0(struct class_1466b9650 *a1)
{
    a1->f0x264_8 = 0;
    return;
}

int32_t sub_1449d0600(struct class_1466b9650 *a1, struct s_1449d0600_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint32_t v2;
    uint8_t local_38[21];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1449d06b0(a1);
        *(uint128_t *)local_38 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        *(uint32_u *)&local_38[16] = a1->f0x260_32;
        *(uint8_t *)&local_38[20] = a1->f0x264_8;
        sub_1408eeb30(a2, ((struct s_1408edd50_32 *)(local_38)), 0);
        sub_1456b8eb0(v1, ((struct s_141d67db0_33 *)(local_38)));
        if (a1->f0xd4_f32 > *(float_u *)&g_14a01e360) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
        }
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_1449d06b0(struct class_1466b9650 *a1)
{
    struct s_1449d06b0_32 *v1;
    uint64_t v2, v14;
    float v3, v7, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30;
    uint128_t v4, v5, v6, v9, v17, v24, v25, v31, v32, v33;
    struct s_1449d06b0_33 *v8;
    struct s_1449d06b0_34 *v10;
    int32_t v11, v12, v15;
    uint8_t v13;
    bool v16;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1449d06b0_32 *)a1->f0x10_64;
    v2 = sub_1449d09c0(v1, a1->f0x1f0_32, &local_bc, &local_c0);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = as_f32(local_c0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_b8);
    v4 = local_b8;
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = (struct s_1449d06b0_33 *)sub_14198efc0(a1->f0x1f0_32);
    VCALL(v1, 138)(v1, &local_b8, 0);
    VCALL(v8, 138)(v8, &local_a8, 0);
    v9 = v_fsub32x4(local_b8, local_a8);
    v10 = (struct s_1449d06b0_34 *)sub_144eb3750(v8->f0x9c_32);
    if (v10 == NULL) {
        v11 = (uint32_t)sub_14054a180(v8, 1);
        v12 = v11;
        v13 = v11 > 4;
        v2 = (uint32_t)v2;
    } else {
        v14 = sub_144e72580(v10->f0x9c_32);
        v15 = (uint32_t)sub_14054a180(v8, 1);
        v16 = v15 > 4;
        v13 = v16;
        if (v16) {
            v12 = v15;
            v2 = (uint32_t)v2;
        } else {
            v2 = (uint32_t)v2;
            if ((uint8_t)v14 != 0) {
                v17 = 0x40a00000;
                v18 = 1.0f;
                v13 = 0;
                goto L_b10;
            }
            v12 = v15;
        }
    }
    v19 = f32_fma((float)v12, 0.33333334f, -0.6666667f);
    v20 = f32_min_x86(1.0f, v19);
    if (0.0f > v19) {
        v18 = 3.0f;
        v17 = v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x4170000041700000, 0x4170000041700000), insert128(0x41700000, as_u32(f32_fma(v20, 15.0f, 15.0f)), 0, 32));
    } else {
        v18 = f32_fma(v20, 7.0f, 3.0f);
        v17 = v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x4170000041700000, 0x4170000041700000), insert128(0x41700000, as_u32(f32_fma(v20, 15.0f, 15.0f)), 0, 32));
    }
L_b10:
    v21 = as_f32(local_bc);
    v22 = f32_fma(v21, 0.25f, -0.25f);
    v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), as_f32((uint32_t)v17) - v18, v18);
    if (v13 != 0) {
        v24 = insert128(v17, as_u32(v23), 0, 32);
    } else {
        v25 = v_fmul32x4(v9, v9);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
        v24 = insert128(v17, as_u32(f32_min_x86(v23, v28 + v28)), 0, 32);
    }
    v29 = *(float_u *)&g_14a01e368;
    v30 = *(float_u *)&g_14a01e364;
    a1->f0x264_8 = 0;
    v31 = (uint32_t)v_fcmp_olt32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32), v24) & (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v21));
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v30), (uint128_t)as_u32(v30), (uint128_t)as_u32(f32_min_x86(v29, v21)));
    v33 = insert128(v32, as_u32((as_f32((uint32_t)v32) - v30) / (v29 - v30)), 0, 32);
    a1->f0x25c_64 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x3ecccccd, 0x3f80000000000000);
    a1->f0x250_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33);
    return v2;
}

int8_t sub_1449d09c0(struct s_1449d09c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1449d09c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    float v14, v15, v25, v26, v36;
    struct s_1449d09c0_33 *v20;
    uint64_t v21, v22;
    uint32_t v37;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1449d09c0_32 *)sub_14198efc0(a2);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_98, &local_b8);
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_d8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_e8);
    v2 = local_e8;
    v3 = local_d8;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v3), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v7 = local_b8;
    v8 = local_c8;
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v6);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v8), v2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    v18 = sub_1451b1200(a1, 2.0f, v17, 0.6f, 0);
    v19 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)) & insert128(v18, as_u32((as_f32((uint32_t)v18) + as_f32((uint32_t)v18)) / as_f32((uint32_t)v17)), 0, 32);
    v20 = (struct s_1449d09c0_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v20 == NULL) {
        v21 = sub_14054a180(v1, 1);
    } else {
        v22 = sub_144e72580(v20->f0x9c_32);
        v21 = sub_14054a180(v1, 1);
        if (((uint8_t)v22 & ((int32_t)v21 < 5)) != 0) {
            v23 = 0x40400000;
            v24 = 0x3fc00000;
            goto L_b6;
        }
    }
    v25 = f32_fma((float)(int32_t)v21, 0.33333334f, -0.6666667f);
    v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
    v23 = insert128(0xc0200000, as_u32(f32_fma(v26, -2.5f, 3.0f)), 0, 32);
    v24 = insert128(0x3f800000, as_u32(f32_fma(v26, -0.7f, 1.0f)), 0, 32);
L_b6:
    v27 = (uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v24)), 0, 32), v24, insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v19))), 0, 32));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v28 = local_d8;
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v30 = v_fadd32x4(v_fmuladd32x4(v16, local_e8, v8), v_fmuladd32x4(v_fneg32x4(v28), v16, v_fneg32x4(v7)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
        v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)) & as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v33)));
        *(float_u *)a3 = v36;
        if (!(v36 > 0.5f)) {
            v37 = 0;
        } else {
            v38 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(rsqrtps(v40), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v29));
            v46 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000));
            v47 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v35, v30), v46), v46);
            v37 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        }
        *(uint32_u *)a4 = v37;
        return 1;
    }
    return 0;
}

void sub_1449d0d80(struct class_1466b9650 *a1)
{
    struct s_1449d0d80_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37;
    float v16, v30;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1449d0d80_32 *)sub_14198efc0(a1->f0x1f0_32);
    v2 = (void *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v3 = ((char *)((void *)v1)) + 112;
    local_e8 = *(uint128_t *)v3;
    sub_144dc3790(&local_e8, &local_128);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_98);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = local_98;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(rsqrtps(v13), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4));
    v15 = *(uint32_u *)&g_14a01e350;
    v16 = *(float_u *)&g_14a01e354;
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10);
    v18 = (uint128_t)as_u32(v16 * v16);
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v21 = *(uint32_u *)&g_14a01e354;
        v17 = v_fmul32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    }
    v22 = local_128;
    local_f8 = v5;
    sub_144dc3790(&local_f8, &local_a8);
    v23 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_108 = v23;
    sub_144dc3790(&local_108, &local_b8);
    v24 = v_fsub32x4(local_b8, local_a8);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = *(uint32_u *)&g_14a01e370;
    v29 = v_shuffle32x4(v_fmul32x4(v14, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v24)), 0, 0, 1, 2, 7);
    v30 = a1->f0x1d4_f32;
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v32 = (uint128_t)as_u32(v30);
    } else {
        v33 = *(uint128_u *)&g_14a01e370;
        local_118 = v23;
        sub_144dc3790(&local_118, &local_c8);
        v34 = v_fsub32x4(local_c8, v22);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fmul32x4(v33, v33);
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v36, v36, 1, 1, 5, 5)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v32 = (uint128_t)as_u32(v30);
        } else {
            v32 = (uint128_t)as_u32(f32_min_x86(v30, as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))));
        }
    }
    local_d8 = v_fadd32x4(v22, v17);
    sub_1452fe170(v2, &local_d8);
    sub_1453e5ef0(v2, v32);
    return;
}

int32_t sub_1449d1050(struct class_1466b8450 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x301_8 & 1) == 0) {
        if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v2 = *(uint32_u *)&g_14a01e324;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            v3 = sub_1449cf480(&local_28, v2);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}

struct class_1466b9f50 *class_1466b9f50::vf4()
{
    struct s_1449d10b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b9f50 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466b9f50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b9f50 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466b9f50::vf28()
{
    struct s_1449d1190_1 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1449d1190_1 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_14198efc0(this->f0x1f0_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = 1;
    } else {
        sub_1449d1190(this, v1);
        v3 = 0;
    }
    return v3;
}

void sub_1449d1190(struct class_1466b9f50 *a1, struct s_1449d1190_1 *a2)
{
    uint32_t v1, v28;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v25, v26, v27;
    float v3, v21, v22, v23;
    v256_t v29, v30, v31, v32, v33, v34;
    struct s_1449d1190_32 *v35, *v42, *v43, *v47, *v48;
    uint64_t v36, v37, v38, v39, v41, v45, v49, v50, v51;
    uint16_t v40, v46;
    void *v44;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a1->f0x270_32;
    if (v1 - 3 > 1) {
        v2 = sub_140af7390(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        v3 = *(float_u *)&g_14a01e390 - as_f32((uint32_t)v2);
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_8e8);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v5 = *(uint32_u *)&local_8e8[20];
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v7 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), 0, v4)));
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v6);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_8e8);
        v20 = v_fmul32x4(v19, *(uint128_u *)local_8e8);
        v21 = *(float_u *)&g_14a01e394;
        v22 = *(float_u *)&g_14a01e398;
        v23 = *(float_u *)&g_14a01e39c;
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        v24 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = (uint128_t)as_u32((as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < v21), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v22, as_f32((uint32_t)v26))))) - v21) * (*(float_u *)&g_14a01e3a0 - v23) / (v22 - v21) + v23);
        sub_1451ae520(((struct s_14010a590_0 *)(local_dd8)));
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v28 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v28 != 0) {
                if (v28 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v28;
                }
                memcpy(local_8c0, local_db0, (uint64_t)v28 << 2);
                *(uint32_u *)&local_8e8[36] = v28;
            }
            v29 = *(v256_u *)&local_db0[1024];
            v30 = *(v256_u *)&local_db0[1101];
            v31 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v32 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v30;
            *(v256_u *)&local_8c0[1088] = v31;
            *(v256_u *)&local_8c0[1024] = v29;
            v33 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v32;
            v34 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v33;
            *(v256_u *)&local_448[48] = v34;
        }
        *(ptr_u *)local_8e8 = local_448;
        *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 592;
        if (a1->f0x270_32 == 3) {
            sub_144e71130(a1->f0x268_32);
            a1->f0x26e_16 = 0;
            a1->f0x270_32 = 0;
            v35 = (struct s_1449d1190_32 *)a1->f0x250_64;
            if (v35 == NULL) goto L_b28;
            memset(v35, 0, (uint32_t)a1->f0x26c_16 << 6);
            if (a1->f0x26c_16 != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = a1->f0x250_64 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < a1->f0x26c_16);
            }
        }
        v39 = a1->f0x250_64;
        if (v39 == 0) {
        L_b28:
            sub_144ec6720();
            v40 = a1->f0x26c_16;
            v41 = (uint32_t)v40 << 6;
            v42 = (struct s_1449d1190_32 *)sub_144f97130(v41);
            if (v40 != 0 && v42 != NULL) {
                v43 = v42;
                do {
                    *(v256_u *)(((char *)((void *)v43)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v43 = v256(0, 0, 0, 0);
                    v43->f0x20_64 = 0xffffffff00000000;
                    v43->f0x28_16 = 0xffff;
                    v43 = ((struct s_1400dd220_37 *)(((char *)((void *)v43)) + 64));
                } while ((uint64_t)v43 != (uint64_t)v42 + v41);
            }
            a1->f0x250_64 = (uint64_t)v42;
            sub_144ec6670();
            a1->f0x274_8 = 1;
            v39 = a1->f0x250_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v39)), a1->f0x26c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 592;
        v44 = (void *)sub_144febb80(local_8e8);
        local_df8 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19, v14);
        local_de8 = v14;
        sub_1451ae4b0(v44, &local_de8, &local_df8);
        *(uint64_u *)&local_8c0[1096] = 4;
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v45 = *(uint64_u *)&local_448[392];
        if ((uint64_t)local_2b8 != v45 && v45 != 0) {
            sub_144d9c130(v45);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    } else {
        if (v1 == 3) {
            return;
        }
        v46 = a1->f0x26e_16;
        a1->f0x2a0_8 = (a1->f0x2a0_8 & 0xfe) | (v46 != 0);
        if (v46 != 0) {
            v47 = (struct s_1449d1190_32 *)a1->f0x250_64;
            *(uint128_t *)(((char *)((void *)a1)) + 640) = *(uint128_t *)v47;
            *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)(((char *)((void *)v47)) + 16);
        }
        sub_144e71130(a1->f0x268_32);
        a1->f0x26e_16 = 0;
        a1->f0x270_32 = 0;
        v48 = (struct s_1449d1190_32 *)a1->f0x250_64;
        if (v48 == NULL) {
            return;
        }
        memset(v48, 0, (uint32_t)a1->f0x26c_16 << 6);
        if (a1->f0x26c_16 != 0) {
            v49 = 0;
            v50 = 42;
            do {
                v49 = v49 + 1;
                v51 = a1->f0x250_64 + v50;
                *(uint64_u *)(v51 - 10) = 0xffffffff00000000;
                *(uint8_t *)v51 = 0;
                *(uint16_u *)(v51 - 2) = 0xffff;
                v50 = v50 + 64;
            } while (v49 < a1->f0x26c_16);
        }
    }
    return;
}

void sub_1449d17a0(struct class_1466b9f50 *a1, struct s_1449d17a0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_168[64] = v1;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    v2 = a1->f0x1f0_32;
    *(uint32_u *)&local_168[240] = v2;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    if (!((v1 >> 18) & 1)) {
        *(uint32_u *)&local_168[64] = v1 | 0x40000;
    }
    v3 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v3 != 0) {
        if (sub_14198efc0(v2) != 0) {
            sub_144dc42f0(((void *)(v3 + 32)), ((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))), 10, 0, 1);
        }
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_168)), 0))), 0);
    return;
}

void sub_1449d1940(struct class_1466b9f50 *a1, struct s_1449d1970_1 *a2)
{
    sub_1449d1970(a1, a2);
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    return;
}

int8_t sub_1449d1970(struct class_1466b9f50 *a1, struct s_1449d1970_1 *a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_1449d1970_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v52, v55, v57, v58;
    float v14, v16, v25, v26, v27, v28, v29, v30, v31, v42, v43, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v56, v59, v60;
    uint64_t v19, v61;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    if (((v1 == NULL) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    VCALL(a2, 138)(a2, &local_98, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_a8);
    v3 = (struct s_1449d1970_32 *)sub_14198efc0(a1->f0x1f0_32);
    VCALL(v3, 138)(v3, &local_c8, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_b8);
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (v3->f0xfa_8 != 8) {
        v10 = local_b8;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = *(float_u *)&g_14a01e3b4;
        v15 = rsqrtps(v13);
        v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v15) * as_f32((uint32_t)v15) * as_f32((uint32_t)v13), -0.5f, 0.5f), as_f32((uint32_t)v15), as_f32((uint32_t)v15)) * as_f32((uint32_t)v13)));
        if (!(3.0f > v16) && (v17 = v_shuffle32x4(v_fmul32x4(v9, v10), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))))) {
            v14 = f32_max_x86(v14, v16 * *(float_u *)&g_14a01e3b0);
            v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v10), v9);
        }
    } else {
        v14 = 7.0f;
    }
    local_d8 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), local_c8);
    sub_1449d1de0(a1, local_a8, &local_d8);
    v19 = sub_1449d2040(a2, &local_98, &local_d8);
    v20 = local_98;
    v21 = v_fsub32x4(v20, local_c8);
    if ((uint8_t)v19 != 0) {
        v22 = v_fsub32x4(local_d8, v20);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = *(float_u *)&g_14a01e3c0;
        v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
        if (v27 > v28) {
            v29 = *(float_u *)&g_14a01e3bc;
            v30 = *(float_u *)&g_14a01e3c4;
            v31 = (v28 - v29) / (v27 - v29);
            v32 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), *(float_u *)&g_14a01e3c8 - v30, v30));
            goto L_b15;
        }
    }
    v33 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v9, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(rsqrtps(v35), v21)), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) >= *(float_u *)&g_14a01e3b8) {
        v38 = *(uint64_u *)&g_14a01e3bc;
        v39 = v_fmul32x4(v38, v38);
        v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
        v41 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < as_f32((uint32_t)v39)), 0, 32), v39, insert128(v40, as_u32(f32_min_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v35))), 0, 32));
        v42 = *(float_u *)&g_14a01e3c8;
        v43 = *(float_u *)&g_14a01e3c4;
        v44 = insert128(v41, as_u32(as_f32((uint32_t)v41) - as_f32((uint32_t)v39)), 0, 32);
        v45 = as_f32((uint32_t)v40) - as_f32((uint32_t)v39);
        v32 = insert128(v44, as_u32(as_f32((uint32_t)v44) * (v42 - v43) / v45 + v43), 0, 32);
    } else {
        v46 = *(float_u *)&g_14a01e3cc;
        v47 = v46 * v46;
        if (!(v47 > as_f32((uint32_t)v35))) {
            v48 = *(float_u *)&g_14a01e3d4;
            v49 = v48 * v48;
            v32 = (uint128_t)as_u32((f32_min_x86(v49, as_f32((uint32_t)v35)) - v47) * (*(float_u *)&g_14a01e3d8 + -1.0f) / (v49 - v47) + 1.0f);
        } else {
            v50 = *(float_u *)&g_14a01e3d0;
            v51 = v50 * v50;
            v52 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v51), 0, 32), (uint128_t)as_u32(v51), (uint128_t)as_u32(f32_min_x86(v47, as_f32((uint32_t)v35))));
            v53 = 1.0f;
            v54 = *(float_u *)&g_14a01e3dc;
            v55 = insert128(v52, as_u32(as_f32((uint32_t)v52) - v51), 0, 32);
            v56 = v47 - v51;
            v32 = insert128(v55, as_u32(as_f32((uint32_t)v55) * (v53 - v54) / v56 + v54), 0, 32);
        }
    }
L_b15:
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_88);
    v57 = local_88;
    v58 = v_fmul32x4(v57, v57);
    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
    v60 = as_f32(rsqrtss(as_u32(v59)));
    v61 = sub_1452fe170(v1, &local_d8);
    sub_1453e5ef0(v1, insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59))), 0, 32));
    return v61;
}

void sub_1449d1de0(struct class_1466b9f50 *a1, void *a2, void *a3)
{
    struct class_1462e6510 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];

    if ((a1->f0x2a0_8 & 1) != 0) {
        v1 = (struct class_1462e6510 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 640;
        v3 = *(uint128_t *)v2;
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, &local_c8);
        v4 = v_fsub32x4(local_c8, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        class_1462e6510__vf70(v1, local_b8);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 656);
        v9 = *(uint32_u *)&local_b8[16];
        v10 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(rsqrtps(v7), v4), v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v2);
        v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
        v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v14 = *(uint128_t *)a3;
        v15 = *(uint128_t *)(a1->f0x10_64 + 112);
        local_108 = v15;
        sub_144dc3790(&local_108, &local_d8);
        v16 = local_d8;
        local_118 = v15;
        v17 = v_fsub32x4(v16, v14);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        sub_144dc3790(&local_118, &local_e8);
        v22 = v_fsub32x4(local_e8, v10);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        *(uint128_t *)a3 = v_fmuladd32x4(v11, v_fmax_x86_32x4(0, v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25))), v10);
    }
    return;
}

int32_t sub_1449d2040(struct s_140378240_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    float v6;
    uint64_t v10, v13;
    uint32_t v11, v12, v16, v28;
    struct s_1449d2040_32 *v14;
    uint16_t v15;
    void *v17;
    uint8_t local_148[96];
    uint8_t local_d8[96];

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (!(1.0f > v6)) {
        v7 = sub_140378100(a1);
        sub_1403781b0(((struct s_1403781b0_0 *)(local_148)));
        *(uint128_t *)local_148 = *(uint128_t *)a2;
        v8 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        *(float_u *)&local_148[32] = v6;
        v9 = rcpps(v8);
        *(uint128_t *)&local_148[16] = v_fmul32x4(v1, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
        *(uint8_t *)&local_148[36] = *(uint8_t *)&local_148[36] | 0x13;
        *(uint8_t *)&local_148[44] = 0;
        *(uint32_u *)&local_148[68] = v7;
        v10 = sub_140378120(((struct s_140378150_1 *)(local_148)));
        v11 = v10;
        if ((uint8_t)v10 == 0) {
            return v11;
        }
        v12 = *(uint32_u *)&local_148[72];
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff || (uint32_t)v13 > 4799) {
            *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&local_148[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_148[80]);
            return v11;
        }
        v14 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
        if (v14 == NULL) {
            *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&local_148[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_148[80]);
            return v11;
        }
        v15 = v14->f0x48_16;
        if (((v15 != 0) | (v14->f0x8_16 != 0)) != 1) {
            *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&local_148[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_148[80]);
            return v11;
        }
        v16 = v12 >> 16;
        if (v16 >= v15) {
            *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&local_148[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_148[80]);
            return v11;
        }
        v17 = (void *)v14->f0x40_64;
        if (v17 == NULL) {
            *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&local_148[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_148[80]);
            return v11;
        }
        v18 = v_fmuladd32x4(u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_t *)&local_148[16], *(uint128_u *)&local_148[80]);
        v19 = v_fsub32x4(*(uint128_t *)a3, v18);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = *(uint128_u *)(((char *)(v17)) + (uint64_t)v16 * 44 + 24);
        v25 = v_fmuladd32x4(u128(0x8000000080000000, 0x3f80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0xbf800000));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v19), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
        *(uint128_t *)local_d8 = v18;
        v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        *(uint32_u *)&local_d8[32] = v28;
        *(uint128_t *)&local_d8[16] = v25;
        *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_d8[36] | 1;
        *(uint8_t *)&local_d8[44] = 0;
        *(uint32_u *)&local_d8[68] = v7;
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_d8))) == 0) {
            v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), v25, v18);
        } else {
            v29 = v_fmuladd32x4(*(uint128_t *)&local_d8[16], u128(0xc0600000c0600000, 0xc0600000c0600000), *(uint128_u *)&local_d8[80]);
        }
        *(uint128_t *)a3 = v29;
        return v11;
    }
    return 0;
}

void sub_1449d2330(struct class_1466b8450 *a1)
{
    struct s_1402f2ca0_0 *v1, *v3;
    struct s_1449d2330_32 *v2;
    float v4, v7;
    uint128_t v5, v8;
    uint32_t v6, v9;
    uint8_t local_238[305];
    uint8_t local_f8[212];

    v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    v2 = (struct s_1449d2330_32 *)a1->f0x10_64;
    v3 = a1->f0x68_32 != 0 ? v1 : NULL;
    if ((uint8_t)sub_1402f2ca0(v3) == 0) {
        v4 = *(float_u *)&g_14a01e2f4;
        v5 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)a1)) + 592), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (v3 != NULL) goto L_b13;
            goto L_b10;
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
        *(ptr_u *)local_238 = (void *)&g_146714218;
        *(uint128_t *)&local_238[48] = 0;
        v6 = a1->f0x140_32;
        *(uint32_u *)&local_238[64] = v6;
        *(uint32_u *)&local_238[88] = 0;
        *(uint128_u *)&local_238[72] = 0;
        *(uint32_u *)&local_238[92] = a1->f0x15c_32;
        *(uint32_u *)&local_238[96] = 0;
        *(uint8_t *)&local_238[100] = 0;
        *(uint128_t *)&local_238[112] = 0;
        *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_238[144] = 0;
        *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_238[168] = 0;
        *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_238[208] = 0;
        *(uint128_t *)&local_238[192] = 0;
        *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_238[216] = 0;
        *(uint8_t *)&local_238[220] = 0;
        *(uint128_t *)&local_238[224] = 0;
        *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_238[256] = 0;
        *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_238[288] = 0;
        *(uint8_t *)&local_238[304] = a1->f0x230_8;
        if (!((v6 >> 18) & 1)) {
            *(uint32_u *)&local_238[64] = v6 | 0x40000;
        }
        *(uint32_u *)&local_238[92] = 0;
        v1 = (struct s_1402f2ca0_0 *)sub_1402fa380(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_238)), 0);
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), v1, 0);
        if (v1 == NULL) goto L_b10;
    } else if (v3 == NULL) goto L_b10;
    v7 = *(float_u *)&g_14a01e2f4 + 10.0f;
    v8 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 592)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
    L_b10:
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
        *(ptr_u *)local_238 = (void *)&g_146714218;
        *(uint128_t *)&local_238[48] = 0;
        v9 = a1->f0x140_32;
        *(uint32_u *)&local_238[64] = v9;
        *(uint32_u *)&local_238[88] = 0;
        *(uint128_u *)&local_238[72] = 0;
        *(uint32_u *)&local_238[92] = a1->f0x15c_32;
        *(uint32_u *)&local_238[96] = 0;
        *(uint8_t *)&local_238[100] = 0;
        *(uint128_t *)&local_238[112] = 0;
        *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_238[144] = 0;
        *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_238[168] = 0;
        *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_238[208] = 0;
        *(uint128_t *)&local_238[192] = 0;
        *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_238[216] = 0;
        *(uint8_t *)&local_238[220] = 0;
        *(uint128_t *)&local_238[224] = 0;
        *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_238[256] = 0;
        *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_238[288] = 0;
        *(uint8_t *)&local_238[304] = a1->f0x230_8;
        if (!((v9 >> 18) & 1)) {
            *(uint32_u *)&local_238[64] = v9 | 0x40000;
        }
        *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_f8[40] = 0;
        *(ptr_u *)local_f8 = (void *)&g_146714220;
        *(uint128_u *)&local_f8[48] = 0;
        *(uint32_u *)&local_f8[64] = 3;
        *(uint128_u *)&local_f8[72] = 0;
        *(uint32_u *)&local_f8[88] = 0;
        *(uint8_t *)&local_f8[100] = 0;
        *(uint128_u *)&local_f8[104] = 0;
        *(uint32_u *)&local_f8[120] = 0;
        *(uint8_t *)&local_f8[132] = 0;
        *(uint128_u *)&local_f8[136] = 0;
        *(uint32_u *)&local_f8[152] = 0;
        *(uint8_t *)&local_f8[164] = 0;
        *(uint128_u *)&local_f8[168] = 0;
        *(uint128_u *)&local_f8[192] = 0;
        *(uint32_u *)&local_f8[208] = 3;
        *(uint64_u *)&local_f8[92] = 0x41a00000;
        *(uint64_u *)&local_f8[124] = 0xbf800000;
        *(uint64_u *)&local_f8[156] = 0x40800000;
        *(uint8_t *)&local_f8[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_f8)), 7);
        *(uint32_u *)&local_f8[156] = 0;
        v1 = (struct s_1402f2ca0_0 *)sub_141854320(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f8)));
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), v1, 0);
    }
L_b13:
    sub_1449d2950(a1->f0x1f0_32, v1);
    sub_1449d2a80(a1, v1);
    return;
}

int32_t sub_1449d2710(struct class_1466b8450 *a1)
{
    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_1449d2790(a1) != 0) {
        return ((uint32_t)a1->f0x300_8 & 1) | 2;
    }
    if ((uint8_t)sub_1449d2800(a1) != 0) {
        return 4;
    }
    if ((uint8_t)sub_1449d2870(a1) != 0) {
        return 5;
    }
    if ((uint8_t)sub_1449cf360(a1) != 0) {
        return 6;
    }
    return 0xffffffff;
}

int32_t sub_1449d2790(struct class_1466b8450 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x301_8 & 1) == 0) {
        if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v1 = *(uint32_u *)&g_14a01e31c;
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            if ((uint8_t)sub_1449cf480(&local_18, v1) != 0) {
                v2 = *(uint32_u *)&g_14a01e320;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 656);
                v3 = sub_1449cf480(&local_28, v2);
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1449d2800(struct class_1466b8450 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x301_8 & 3) == 0) {
        if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v1 = *(uint32_u *)&g_14a01e30c;
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            if ((uint8_t)sub_1449cf480(&local_18, v1) != 0) {
                v2 = *(uint32_u *)&g_14a01e310;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 672);
                v3 = sub_1449cf480(&local_28, v2);
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1449d2870(struct class_1466b8450 *a1)
{
    uint32_t v1, v2, v4;
    uint128_t v3;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x301_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1449cf350(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = *(uint32_u *)&g_14a01e300;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        if ((uint8_t)sub_1449cf480(&local_18, v1) != 0) {
            v2 = *(uint32_u *)&g_14a01e304;
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 624);
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 640);
            local_28 = v3;
            if ((uint8_t)sub_1449d2920(&local_28, &local_38, v2) != 0) {
                v4 = a1->f0x1f0_32;
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 592);
                v5 = sub_1449cf4a0(v4, &local_48);
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_1449d2920(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return ((v_fcmp_uge32x4(v2, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | ((v_fcmp_uge32x4(v2, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}

void sub_1449d2950(uint32_t a1, void *a2)
{
    struct s_1449d2950_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1449d2950_32 *)sub_14198efc0(a1);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_38);
    v2 = *(uint32_u *)&g_14a01e2f8;
    v3 = local_38;
    v4 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)*(uint128_u *)&g_14a01e2fc);
    v8 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v4 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(rsqrtps(v16), v3), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9)), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0));
    }
    local_48 = v_fadd32x4(v4, local_68);
    sub_1452fe170(a2, &local_48);
    return;
}

float sub_1449d2a80(struct class_1466b8450 *a1, void *a2)
{
    uint128_t v1, v3, v4, v6, v7;
    float v2, v8, v9, v10;
    uint32_t v5;
    uint128_t local_48;

    v1 = *(uint64_u *)&g_14a01e2e8;
    v2 = a1->f0x250_f32;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v5 = *(uint32_u *)(((char *)(sub_14198efc0(a1->f0x1f0_32))) + 156);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5))), &local_48);
    v6 = local_48;
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) + *(float_u *)&g_14a01e2f0;
    return as_f32((uint32_t)sub_1453e5ef0(a2, (a1->f0x1d4_f32 - v10) * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v3)), v3, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v2)), 0, 32))) - as_f32((uint32_t)v3)) / (as_f32((uint32_t)v4) - as_f32((uint32_t)v3)) + v10));
}

void sub_1449d2b70(struct class_1466b8450 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 720)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
