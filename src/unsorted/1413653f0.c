#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413653f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401037d0.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016a190.h"
#include "unsorted/140178180.h"
#include "unsorted/140250850.h"
#include "unsorted/14026db50.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403357d0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403718b0.h"
#include "unsorted/1404c8390.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140608310.h"
#include "unsorted/140686620.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/14077ae70.h"
#include "unsorted/1407bba20.h"
#include "unsorted/140882250.h"
#include "unsorted/14092db00.h"
#include "unsorted/140fc5030.h"
#include "unsorted/1410660a0.h"
#include "unsorted/1412953c0.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/1413a7810.h"
#include "unsorted/1413a7980.h"
#include "unsorted/1416b92a0.h"
#include "unsorted/1418f9530.h"
#include "unsorted/142007270.h"
#include "unsorted/143ad9c20.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3fa80.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/144fd0040.h"
#include "unsorted/144ffea40.h"
#include "unsorted/1450075c0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145243880.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/145336e20.h"
#include "unsorted/1453bdff0.h"
#include "unsorted/145510c80.h"
#include "unsorted/145567980.h"
#include "unsorted/145647140.h"
#include "unsorted/145a9ae10.h"

int8_t sub_1413653f0(void)
{
    sub_141365400();
    return 1;
}

void sub_141365400(void)
{
    struct s_141365400_32 *v1;
    struct s_141365400_33 *v2;
    struct s_141365400_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_141365400_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141365400_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_141365450((void *)v3 + 48, v1, v3);
                v3->f0x3049c_32 = 3;
            }
        }
    }
    return;
}

void sub_141365450(struct s_141365450_0 *a1, struct s_141365450_1 *a2, struct s_1416b9430_2 *a3)
{
    struct s_141365450_32 *v1;
    uint32_t v2, v3, v4, v5, v13, v16, v17, v19, v22, v32;
    void *v6, *v9, *v18, *v20, *v24;
    int32_t v7, v11;
    int64_t v8;
    uint64_t v10, v12, v14, v21, v42;
    struct s_141365450_33 *v15;
    uint128_t v23, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    uint8_t local_3a88[16];
    uint128_t local_3a78;
    uint8_t local_3a68[12];
    uint8_t local_3a58[12];
    uint8_t local_3a48[6176];
    uint8_t local_2228[4112];
    uint8_t local_1218[4112];
    uint8_t local_208[368];

    __chkstk();
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_141365450_32 *)sub_141365930(a1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x303b4_32 = 0;
    sub_1413658c0(v1, 1);
    sub_1413658c0(v1, 2);
    *(uint64_u *)local_3a48 = 512;
    *(uint64_u *)&local_3a48[2056] = 512;
    *(uint64_u *)&local_3a48[4112] = 512;
    *(uint64_u *)&local_3a48[6168] = 512;
    *(uint64_u *)&local_2228[2048] = 512;
    *(uint64_u *)&local_2228[4104] = 512;
    memset(local_208, 0, 353);
    *(ptr_u *)&local_1218[4096] = (void *)a1 + 0x15ad0;
    *(ptr_u *)&local_1218[4104] = a2;
    sub_1416b9430(local_208, a2, a3);
    if ((uint8_t)sub_1413659b0(local_3a48) == 0) {
        return;
    }
    sub_1413662c0(local_3a48);
    sub_1413658e0(local_3a48);
    sub_141365b50(local_3a48, v1);
    sub_141365c10(local_3a48, v1);
    v2 = *(uint32_u *)&local_3a48[6172];
    if (v2 != 0) {
        *(ptr_u *)local_3a58 = local_2228;
        v3 = *(uint32_u *)&local_2228[4108];
        *(uint32_u *)&local_3a58[8] = v2;
        *(ptr_u *)local_3a68 = local_1218;
        *(uint32_u *)&local_3a68[8] = v3;
        local_3a78 = *(uint128_t *)((void *)a2 + 112);
        sub_141366800(local_3a88, local_3a68, local_3a58, (void *)a1 + 0x2fbb0, &local_3a78, a3);
        *(uint128_t *)&a1->f0x303b0_32 = 0;
        v4 = *(uint32_u *)&local_3a88[4];
        v5 = *(uint32_u *)local_3a88;
        if (((v5 != 0) | (v4 == 0)) != 1) {
            a1->f0x303b0_32 = v4;
            v6 = *(ptr_u *)&local_3a88[8];
            memcpy(0, v6, (uint64_t)v4 << 5);
        } else {
            v6 = *(ptr_u *)&local_3a88[8];
        }
        a1->f0x303b0_32 = v5;
        a1->f0x303b4_32 = v4;
        a1->f0x303b8_64 = (uint64_t)v6;
    }
    sub_141365a30(a1, a2);
    a1->f0x1e984_32 = 0;
    v7 = v1->f0x6cc40_32;
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    v9 = (void *)v1 + 48;
    v10 = 0;
    v11 = v7;
    do {
        v12 = (uint64_t)v1 + 16 + v8 * 1392;
        if ((*(uint8_t *)(v12 + 5) & 7) != 0) goto continue_b21;
        v13 = *(uint32_u *)v12;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b21;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) goto continue_b21;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17) || v15->f0x0_64 == 0) goto continue_b21;
        v18 = (void *)(v12 + 20);
        v19 = *(uint32_u *)v18;
        if (v19 == 0) goto continue_b21;
        v20 = v9;
        v21 = 0;
        v22 = v19;
        do {
            v23 = *(uint128_t *)v20;
            v24 = v20 + 16;
            v25 = *(uint128_t *)v24;
            v26 = v_fsub32x4(v25, v23);
            v27 = v_shuffle64x2(v26, v26, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(0.15f > as_f32((uint32_t)v27))) {
                v28 = *(uint128_t *)(v20 + 48);
                v29 = *(uint128_t *)(v20 + 64);
                v30 = *(uint128_t *)(v20 + 80);
                v31 = v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v32 = v10 + 1;
                v33 = v_fmul32x4(v_fadd32x4(v23, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v34 = (uint32_t)v33;
                v35 = v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v20 + 96));
                a1->f0x1e984_32 = v32;
                v36 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v35));
                v37 = (uint32_t)v31;
                v38 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                v39 = v_fadd32x4(v36, v38);
                v40 = v_fsub32x4(v36, v38);
                v41 = v_shuffle64x2(v40, v40, 1, 2);
                v42 = (uint64_t)a1 + 0x1e990 + ((uint64_t)(uint32_t)v10 << 5);
                *(uint128_t *)v42 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v39, v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v41, as_u32(f32_min_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)))), 0, 32), 0, 1, 4, 3), v27, 0, 1, 2, 4);
                v43 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v24, *(uint128_u *)v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(float_u *)(v42 + 16) = f32_min_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)));
                *(uint8_t *)(v42 + 20) = v8;
                *(uint8_t *)(v42 + 21) = v21;
                v22 = *(uint32_u *)v18;
                v10 = v32;
            }
            v21 = v21 + 1;
            v20 = v20 + 112;
        } while (v21 < v22);
        v11 = v1->f0x6cc40_32;
    continue_b21:
        v8 = v8 + 1;
        v9 = v9 + 1392;
    } while (v8 < v11);
    return;
}

void sub_1413658c0(struct s_1413658c0_0 *a1, uint32_t a2)
{
    if (a2 != 1) {
        a1->f0x6cc48_32 = 0;
        return;
    }
    a1->f0x6cc40_32 = 0;
    return;
}

void sub_1413658e0(struct s_1413658e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x80c_32;
    sub_141366de0((void *)a1 + 2064, (void *)a1 + (v1 << 2) + 2064, v1, a1);
    v2 = a1->f0x181c_32;
    sub_1413674c0((void *)a1 + 6176, (void *)a1 + (v2 << 2) + 6176, v2, a1); return;
}

void *sub_141365930(struct s_141365930_0 *a1)
{
    struct s_141365930_32 *v1;
    struct s_14136b140_0 *v2;

    v1 = (struct s_141365930_32 *)sub_14077b010(a1->f0x15318_64, a1->f0x15320_16, 0xeedcf721);
    if (v1 != NULL) {
        if (((uint32_t)sub_1403358c0(v1->f0x8_64, v1->f0x290_64) & 0x6000) == 0) {
            return NULL;
        }
    }
    v2 = (struct s_14136b140_0 *)a1->f0x30460_64;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_14136b140_0 *)sub_144f97130(0x6cc50);
    if (v2 != NULL) {
        sub_14136b140(v2);
    }
    a1->f0x30460_64 = (uint64_t)v2;
    return (void *)v2;
}

int8_t sub_1413659b0(struct s_1413659b0_0 *a1)
{
    int32_t v1;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_141365f20((void *)a1 + 0x3840, a1->f0x3838_64, local_48, local_38);
    local_4c = 0;
    sub_1403718b0(local_48, local_38, &local_4c, 512, (void *)a1 + 0x2830, 28);
    v1 = local_4c;
    a1->f0x282c_32 = v1;
    return v1 > 0;
}

void sub_141365a30(struct s_141365a30_0 *a1, struct s_141365ab0_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_141365a30_32 *v4;

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_b5;
        if (((uint32_t)sub_1403358c0(v4->f0x8_64, v4->f0x290_64) & 0x6000) != 0) {
            sub_141365ab0(a2, (void *)a1 + 0x30460); return;
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void sub_141365ab0(struct s_141365ab0_0 *a1, void *a2)
{
    struct s_141365ab0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    if (sub_1450bd950(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = sub_141365b20();
        if ((int32_t)v1->f0x6cc40_32 >= 1) {
            v3 = 0;
            do {
                sub_141367ba0(a1, v1, (uint32_t)v2, v3);
                v1 = *(ptr_u *)a2;
                v4 = v3 + 1;
                v3 = v4;
            } while ((int32_t)v3 < (int32_t)v1->f0x6cc40_32);
        }
    }
    return;
}

int32_t sub_141365b20(void)
{
    return ((uint32_t)*(uint8_t *)&g_149a628a6 << 10) | (((uint32_t)*(uint8_t *)&g_149a628a5 << 9) | ((uint32_t)*(uint8_t *)&g_149a628a4 << 8));
}

void sub_141365b50(void *a1, struct s_1413658c0_0 *a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_141365b50_32 *v3;
    uint8_t v4;
    struct s_141365b50_33 *v5;

    sub_1413658c0(a2, 1);
    v1 = *(uint32_u *)(a1 + 2060);
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + ((uint64_t)*(uint32_u *)(a1 + (v2 << 2) + 2064) << 3) + 0x2830);
        if (v3 != NULL) {
            v4 = v3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            sub_141365c00(a2, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000));
        }
        v2 = v2 + 1;
    } while ((v1 < 128 ? v1 : 128) != v2);
    return;
}

void sub_141365c00(struct s_141365e10_0 *a1, uint32_t a2)
{
    sub_141365e10(a1, a2, 1); return;
}

void sub_141365c10(void *a1, struct s_1413658c0_0 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141365c10_32 *v3;
    uint8_t v4;
    struct s_141365c10_33 *v5;
    uint32_t v6;
    struct s_141365c10_34 *v7;

    sub_1413658c0(a2, 2);
    v1 = a1 + 4;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + ((uint64_t)*(uint32_u *)(a1 + (v2 << 2) + 8) << 3) + 0x2830);
        if (v3 == NULL) goto continue_b5;
        v4 = v3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (struct s_141365c10_34 *)sub_141365e10(a2, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), 2);
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)sub_141365ce0(v3) != 0) {
            v7->f0x5_8 = v7->f0x5_8 | 4;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)v1);
    return;
}

int32_t sub_141365ce0(struct s_141365ce0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    uint64_t v2, v6;
    struct s_141365ce0_32 *v5;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e23920(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_141365d70(a1) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141365ce0_32 *)sub_144db7b80(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1401781c0(v5->f0x14_32) != 0) {
            return v3;
        }
    }
    v6 = sub_144e6ea40(v4);
    if (v6 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x8f39024a) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_141365d70(struct s_141365d70_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_141365da0(a1) != 0) {
        v1 = sub_144db7b40(a1->f0x9c_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141365da0(struct s_141365da0_0 *a1)
{
    struct s_141365da0_32 *v1;
    bool v2;
    uint128_t v3, v4;
    uint8_t v5;

    v1 = (struct s_141365da0_32 *)sub_144db7b80(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (!v2) {
        return v2 & (uint8_t)__clobbered_rcx;
    }
    ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v1->f0x20_64,   &v3);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v4);
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v3)) {
        v5 = as_f32((uint32_t)v3) > 0.0f;
    } else {
        v5 = 0;
    }
    return v2 & v5;
}

void *sub_141365e10(struct s_141365e10_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v11;
    void *v2, *v3, *v4, *v9, *v10, *v12;
    uint32_t v5, v7, v8;
    struct s_141365e10_32 *v6;

    if (a3 == 1) {
        v1 = a1->f0x6cc40_32;
        if (v1 > 127) {
            return NULL;
        }
        v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 1392;
        v3 = v2 + 16;
        sub_145510c80(v3);
        *(uint32_u *)v3 = a2;
        v4 = v2 + 20;
        *(uint32_u *)v4 = 1;
        v5 = a2 & 0x1ffff;
        if (v5 == 0x1ffff) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
        if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = v9 + v5 * v6->f0x8_32;
            if (*(uint8_t *)(v10 + 48) == 4) {
                if (sub_144fbbe70(*(uint32_u *)(v10 + 156)) != 0) {
                    *(uint32_u *)v4 = 5;
                }
            }
        }
        a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
        return v3;
    }
    v11 = a1->f0x6cc48_32;
    if (v11 <= 31) {
        v12 = (void *)a1 + (uint64_t)(uint32_t)(v11 + 128) * 1392;
        v3 = v12 + 16;
        sub_145510c80(v3);
        *(uint32_u *)v3 = a2;
        *(uint32_u *)(v12 + 20) = 2;
        a1->f0x6cc48_32 = a1->f0x6cc48_32 + 1;
        return v3;
    }
    return NULL;
}

uint128_t sub_141365f20(struct s_141365f20_0 *a1, void *a2, struct s_141365f20_2 *a3, struct s_141365f20_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a3 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a4 + 8) = 0xff7fffffff7fffff;
    v1 = a1->f0x14_32;
    v2 = a1->f0x24_32;
    v3 = a1->f0x4_32;
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = a1->f0x0_32;
    v8 = a1->f0x8_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a1->f0x18_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a1->f0x10_32;
    v13 = a1->f0x20_32;
    v14 = a1->f0x28_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x30_32;
    local_118 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v17 = a1->f0x38_32;
    local_108 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v18 = a1->f0x34_32;
    local_128 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)(a2 + 112);
    local_e8 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_d8 = v19;
    sub_144dc3790(&local_d8, &local_c8);
    v20 = local_c8;
    v21 = local_f8;
    v22 = v_fmuladd32x4(v5, local_128, v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v20));
    v23 = v_fmuladd32x4(v5, local_118, v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v20));
    v24 = v_fmuladd32x4(v5, local_108, v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v20));
    v25 = v_fmuladd32x4(v5, local_e8, v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v20));
    v26 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    v27 = v_fmuladd32x4(v9, v6, v22);
    v28 = v_fmuladd32x4(v11, v6, v22);
    v29 = v_fmuladd32x4(v6, v11, v23);
    v30 = v_fmuladd32x4(v6, v9, v23);
    v31 = v_fmuladd32x4(v15, v6, v24);
    v32 = v_fmuladd32x4(v21, v6, v24);
    v33 = v_fmuladd32x4(v6, v21, v25);
    v34 = v_fmuladd32x4(v15, v6, v25);
    v35 = v_shuffle32x4(v27, v27, 0, 1, 6, 4);
    v36 = v_shuffle32x4(v31, v31, 0, 1, 6, 4);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 1, 6, 4), v35);
    v37 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v38 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v37, v37, 0, 1, 6, 4), v35);
    v39 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v39, v39, 0, 1, 6, 4), v38);
    v40 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v41 = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v40, v40, 0, 1, 6, 4), v38);
    v42 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v42, v42, 0, 1, 6, 4), v41);
    v43 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v44 = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v43, v43, 0, 1, 6, 4), v41);
    v45 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v45, v45, 0, 1, 6, 4), v44);
    v46 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 0, 1, 6, 4), v44);
    v47 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v47, v47, 0, 1, 6, 4), v36);
    v48 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v49 = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 0, 1, 6, 4), v36);
    v50 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v50, v50, 0, 1, 6, 4), v49);
    v51 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v52 = v_shuffle32x4(v33, v33, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v51, v51, 0, 1, 6, 4), v49);
    v53 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v53, v53, 0, 1, 6, 4), v52);
    v54 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v55 = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 0, 1, 6, 4), v52);
    v56 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v56, v56, 0, 1, 6, 4), v55);
    v57 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v58 = v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 0, 1, 6, 4), v55);
    *(uint128_t *)a4 = v58;
    return v58;
}

void sub_1413662c0(struct s_1413662c0_0 *a1)
{
    uint128_t v1, v8, v9, v10, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v34;
    uint64_t v2;
    struct s_1413662c0_32 *v3;
    uint8_t v4;
    struct s_1413662c0_34 *v5, *v13;
    bool v6;
    struct s_1413662c0_35 *v7;
    float v12, v17;
    uint32_t v14, v25, v27, v28, v30, v31, v35, v36;
    struct s_1413662c0_36 *v26;
    struct s_1413662c0_33 *v29;
    void *v32;
    struct s_1413662c0_38 *v33;
    uint8_t local_142[10];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x4_32 = 0;
    a1->f0x80c_32 = 0;
    a1->f0x181c_32 = 0;
    a1->f0x1014_32 = 512;
    a1->f0x2024_32 = 512;
    local_f8 = *(uint128_t *)(a1->f0x3838_64 + 112);
    sub_144dc3790(&local_f8, &local_108);
    if (a1->f0x282c_32 == 0) {
        return;
    }
    v1 = local_108;
    *(ptr_u *)&local_142[2] = (void *)a1 + 0x3840;
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 0x2830);
        if (v3 == NULL) goto continue_b45;
        if ((v3->f0x34_8 & 1) == 0 && v3->f0xb9_8 != 0) goto continue_b45;
        v4 = v3->f0x30_8;
        if (v4 != 3) {
            v5 = (struct s_1413662c0_34 *)v3->f0x20_64;
            if (v5 == NULL) goto continue_b45;
            if ((v5->f0xa4_8 & 1) != 0) goto continue_b45;
            v6 = v4 == 2;
            if (!v6) {
                v7 = (struct s_1413662c0_35 *)v3->f0x38_64;
                if (v7 != NULL && (v7->f0x10_32 == 0 || (v7->f0xf8_32 & 0x80010) == 0x80000)) goto continue_b45;
            }
            local_128 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_128, &local_118);
            v8 = local_118;
            v9 = v_fsub32x4(v1, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            if (!(9.0f > v12)) {
                if (v4 == 2) goto L_b18;
                local_138 = v8;
                if ((uint8_t)sub_1453bdff0(*(uint64_u *)&local_142[2], &local_138) == 0) goto continue_b45;
                v13 = v5;
            } else {
                v14 = a1->f0x181c_32;
                a1->f0x181c_32 = v14 + 1;
                *(uint32_u *)((void *)a1 + ((uint64_t)v14 << 2) + 6176) = v2;
                *(float_u *)((void *)a1 + (v2 << 2) + 8232) = v12;
                if (v6) goto L_b18;
                v13 = (struct s_1413662c0_34 *)v3->f0x20_64;
            }
            v15 = v_fsub32x4(*(uint128_t *)((void *)v13 + 64), *(uint128_u *)((void *)v13 + 48));
            v16 = v_shuffle64x2(v15, v15, 1, 2);
            v17 = as_f32((uint32_t)v15) * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * as_f32((uint32_t)v16);
            if (0.04f > v17 || v17 > 10.0f) goto continue_b45;
            if (0.3f > as_f32((uint32_t)(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v18 = *(uint128_t *)((void *)v3 + 80);
                v19 = *(uint128_t *)((void *)v3 + 96);
                v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15);
                v21 = v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = (uint32_t)v20;
                v23 = v_fmuladd32x4(v_fmul32x4(v21, v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v21, v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v3 + 64)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
                v24 = v_shuffle64x2(v23, v23, 1, 2);
                if (0.3f > as_f32((uint32_t)(insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v24)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b45;
            }
        L_b18:
            v25 = v3->f0x9c_32;
            v26 = (struct s_1413662c0_36 *)sub_144ed8740(v25);
            if (v26 != NULL) {
                v27 = v26->f0x54_32;
                if ((uint8_t)sub_144ffea40(v27) != 0) {
                    if (v27 == 0) goto continue_b45;
                    sub_145310650(v26, local_142, 0);
                    if (*(uint16_u *)local_142 > 2047) goto continue_b45;
                }
            }
            v28 = v3->f0x30_32;
            if (((uint32_t)28 >> (v28 & 0x1f)) & 1) {
                if (sub_1450076b0(v25, 3) != 0) goto continue_b45;
            }
            v29 = (struct s_1413662c0_33 *)a1->f0x3830_64;
            if (v29 != NULL && v29->f0x4_32 != 0 && (~v3->f0xa4_32 & 0x7ffe) != 0) {
                v30 = v3->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v30, v30 >> 16) != 0) {
                    if ((uint8_t)sub_1413a7980(v3, v29) == 0) goto continue_b45;
                }
            }
            if (v4 != 2) {
                v31 = v5->f0x50_64;
                if (!((v31 >> 22) & 1)) {
                    v32 = (void *)sub_144eae8a0((uint8_t)v28, v25);
                    if (v32 == NULL) {
                        if ((v3->f0x36_8 & 2) != 0 || (v31 & 0x8000020) != 0) goto continue_b45;
                    } else if (VCALL(v32, 5)(v32, v25)   != 0) {
                        if (*(uint16_u *)(VCALL(v32, 5)(v32)   + 8) != 0) goto continue_b45;
                    }
                }
                if ((uint8_t)sub_142007270(v3, 35.0f, 35.0f) != 0) goto continue_b45;
                if (v3->f0x30_8 == 4) {
                    v33 = (struct s_1413662c0_38 *)sub_144fbbe70(v3->f0x9c_32);
                    if (v33 != NULL) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v33->f0x40_64 + 234),   &v34);
                        if (0.0f > as_f32((uint32_t)v34)) {
                            v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (!(0.005f > as_f32((uint32_t)v34)) && *(uint8_t *)(v33->f0x50_64 + 13) == 17) goto continue_b45;
                    }
                }
            }
            v35 = a1->f0x80c_32;
            a1->f0x80c_32 = v35 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v35 << 2) + 2064) = v2;
            *(float_u *)((void *)a1 + (v2 << 2) + 4120) = v12;
        } else if ((uint8_t)sub_1413a7810(v3, a1->f0x3838_64, a1->f0x3830_64) != 0) {
            v36 = a1->f0x4_32;
            a1->f0x4_32 = v36 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v36 << 2) + 8) = v2;
        }
    continue_b45:
        v2 = v2 + 1;
    } while (v2 < a1->f0x282c_32);
    return;
}

void sub_141366800(struct s_141366800_0 *a1, struct s_141366800_1 *a2, struct s_141366800_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v6, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v41;
    void *v2, *v13, *v37, *v49;
    uint32_t v5, v8, v36, v38, v48;
    uint64_t v7, v42, v43, v44;
    struct s_141366800_32 *v9;
    struct s_141366800_33 *v10;
    uint8_t v11;
    v256_t v35, v40, v45, v46, v47;
    struct s_141366800_34 *v39;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[12];
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[128];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[80];

    v1 = *(uint128_t *)a5;
    *(uint128_u *)a1 = 0;
    if (a4 == NULL) {
        return;
    }
    v2 = (void *)a6;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x0_32 = 64;
    v3 = *(uint128_t *)(v2 + 0x30650);
    local_188 = v1;
    sub_144dc3790(&local_188, local_208);
    v4 = v_fadd32x4(*(uint128_t *)local_208, *(uint128_u *)(v2 + 0x306a0));
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    local_138 = v3;
    local_128 = v4;
    sub_1405f6b30(local_118, &local_138, &local_128, 0.5f, 0x40200000);
    v5 = a3->f0x8_32;
    if (v5 == 0) {
        local_2ec = 0;
    } else {
        local_2e0 = (uint64_t)a4;
        local_2ec = 0;
        v6 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000));
        v7 = 0;
        do {
            v8 = *(uint32_u *)(a3->f0x0_64 + (v7 << 2));
            if ((int32_t)v8 < 0 || v8 > a2->f0x8_32) goto continue_b29;
            v9 = *(ptr_u *)(a2->f0x0_64 + ((int64_t)(int32_t)v8 << 3));
            if (v9 == NULL) goto continue_b29;
            v10 = (struct s_141366800_33 *)v9->f0x38_64;
            if (v10 == NULL) goto continue_b29;
            v11 = v9->f0x30_8;
            if (((uint32_t)28 >> ((uint32_t)v11 & 0x1f)) & 1) {
                if (v11 == 4 && (v9->f0x102_8 & 0x40) != 0) goto continue_b29;
                if ((uint8_t)sub_145567980(v9->f0x9c_32) != 0) goto continue_b29;
            }
            if (v10->f0x156_8 == 3) goto continue_b29;
            v12 = *(uint128_t *)((void *)v9 + 112);
            local_288 = v12;
            sub_144dc3790(&local_288, &local_238);
            local_298 = local_238;
            if ((uint8_t)sub_143ad9c20(local_118, &local_298) == 0 || v11 == 3) goto continue_b29;
            if (v11 != 2) {
                v13 = (void *)v9->f0x20_64;
                if (v13 == NULL) goto continue_b29;
                v14 = *(uint128_t *)((void *)v10 + 80);
                v15 = *(uint128_t *)((void *)v10 + 128);
                v16 = *(uint128_t *)(v13 + 64);
                v17 = *(uint128_t *)((void *)v10 + 96);
                v18 = *(uint128_t *)((void *)v10 + 112);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = *(uint128_t *)(v13 + 48);
                local_268 = v6;
                local_278 = v3;
                v21 = v_fmul32x4(v_fadd32x4(v16, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v20));
                v23 = (uint32_t)v21;
                v24 = (uint32_t)v22;
                v25 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15))));
                v26 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v27 = v_fsub32x4(v25, v26);
                v28 = v_fadd32x4(v25, v26);
                *(uint128_t *)local_208 = v_shuffle32x4(v27, v27, 0, 1, 6, 4);
                v29 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
                *(uint128_t *)&local_208[16] = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
                v30 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
                *(uint128_t *)&local_208[32] = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
                v31 = v_shuffle32x4(v27, v28, 4, 5, 2, 3);
                *(uint128_t *)&local_208[48] = v_shuffle32x4(v31, v31, 0, 1, 6, 4);
                v32 = v_shuffle32x4(v28, v27, 4, 5, 2, 3);
                *(uint128_t *)&local_208[64] = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
                v33 = v_shuffle32x4(v28, v27, 0, 5, 2, 3);
                v34 = v_shuffle32x4(v28, v27, 4, 1, 2, 3);
                *(uint128_t *)&local_208[80] = v_shuffle32x4(v33, v33, 0, 1, 6, 4);
                *(uint128_t *)&local_208[96] = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
                *(uint128_t *)&local_208[112] = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
                *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_1418f9530(local_208, &local_278, &local_268, local_2c8) != 0) {
                    v35 = *(v256_u *)local_2c8;
                    v36 = local_2ec;
                    v37 = (void *)local_2e0;
                    local_2ec = v36 + 1;
                    *(v256_u *)(v37 + ((uint64_t)v36 << 5)) = v35;
                }
            } else {
                v38 = v9->f0x9c_32;
                local_2e8 = (uint64_t)a1;
                v39 = (struct s_141366800_34 *)sub_144f1bf10(v38);
                if (v39 != NULL) {
                    v40 = *(v256_u *)((void *)v9 + 64);
                    *(v256_u *)&local_2c8[16] = *(v256_u *)((void *)v9 + 80);
                    *(v256_u *)local_2c8 = v40;
                    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (v39->f0x24_32 != 0) {
                        v42 = v39->f0x30_64;
                        if (v42 != 0) {
                            v43 = 0;
                            v44 = 1;
                            for (;;) {
                                if (v42 != 0) {
                                    v45 = *(v256_u *)local_2c8;
                                    v46 = *(v256_u *)&local_2c8[16];
                                    *(ptr_u *)local_2d8 = local_208;
                                    *(uint32_u *)&local_2d8[8] = 8;
                                    *(v256_u *)local_178 = v45;
                                    *(v256_u *)&local_178[16] = v46;
                                    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v12);
                                    if ((uint8_t)sub_145a9ae10(v9, v42 + v43, local_178, local_2d8) != 0) {
                                        local_248 = v6;
                                        local_258 = v3;
                                        *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                        if ((uint8_t)sub_1418f9530(local_208, &local_258, &local_248, local_228) != 0) {
                                            v47 = *(v256_u *)local_228;
                                            v48 = local_2ec;
                                            v49 = (void *)local_2e0;
                                            local_2ec = v48 + 1;
                                            *(v256_u *)(v49 + ((uint64_t)v48 << 5)) = v47;
                                        }
                                    }
                                }
                                if (v44 >= v39->f0x24_32) break;
                                v42 = v39->f0x30_64;
                                v43 = v43 + 192;
                                v44 = v44 + 1;
                            }
                        }
                    }
                }
                a1 = (struct s_141366800_0 *)local_2e8;
            }
        continue_b29:
            v7 = v7 + 1;
        } while (v7 != (v5 < 64 ? v5 : 64));
    }
    a1->f0x4_32 = local_2ec;
    return;
}

void sub_141366de0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v51, v55, v61, v66, v75, v104;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v47, *v56, *v59, *v63, *v69, *v79, *v80, *v81, *v82,
        *v87, *v91, *v95, *v100, *v101, *v105, *v106;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v48, v50, v52, v53, v57, v60, v62, v64,
        v67, v70, v71, v72, v76, v78, v83, v86, v88, v92, v93, v94, v96, v97, v98, v99, v102;
    float v11, v22, v31, v32, v35, v44, v49, v54, v58, v65, v68, v73, v74, v77, v84, v85, v89, v90, v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 4120) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 4120)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 4120);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 4120))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 4120) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 4120)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 4120);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 4120))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v29 = *(uint32_u *)a1;
                v30 = *(uint32_u *)v27;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 4120) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 4120);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 4120);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 4120) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 4120) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 4120);
                }
                v46 = v38 & 0xfffffffffffffff8;
                v47 = a1 + v46;
                v48 = *(uint32_u *)v47;
                v49 = *(float_u *)(a4 + ((uint64_t)v48 << 2) + 4120);
                if (v44 > v49) {
                    *(uint32_u *)v47 = v45;
                    *(uint32_u *)v42 = v48;
                    v50 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v50 << 2) + 4120) > v49) {
                        *(uint32_u *)v42 = v50;
                        *(uint32_u *)a1 = v48;
                    }
                }
                v51 = -v40;
                v52 = *(uint32_u *)(v27 - v41);
                v53 = *(uint32_u *)v27;
                v54 = *(float_u *)(a4 + ((uint64_t)v53 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v52 << 2) + 4120) > v54)) {
                    v55 = v53;
                } else {
                    *(uint32_u *)v27 = v52;
                    *(uint32_u *)(v27 + (v51 << 2)) = v53;
                    v55 = *(uint32_u *)v27;
                    v54 = *(float_u *)(a4 + (v55 << 2) + 4120);
                }
                v56 = v27 + v41;
                v57 = *(uint32_u *)v56;
                v58 = *(float_u *)(a4 + ((uint64_t)v57 << 2) + 4120);
                if (v54 > v58) {
                    *(uint32_u *)v56 = v55;
                    *(uint32_u *)v27 = v57;
                    v59 = v27 + (v51 << 2);
                    v60 = *(uint32_u *)v59;
                    if (*(float_u *)(a4 + ((uint64_t)v60 << 2) + 4120) > v58) {
                        *(uint32_u *)v27 = v60;
                        *(uint32_u *)v59 = v57;
                    }
                }
                v61 = -(v40 << 1);
                v62 = *(uint32_u *)(v26 - v46);
                v63 = v26 + (v51 << 2);
                v64 = *(uint32_u *)v63;
                v65 = *(float_u *)(a4 + ((uint64_t)v64 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v62 << 2) + 4120) > v65)) {
                    v66 = v64;
                } else {
                    *(uint32_u *)v63 = v62;
                    *(uint32_u *)(v26 + (v61 << 2)) = v64;
                    v66 = *(uint32_u *)v63;
                    v65 = *(float_u *)(a4 + (v66 << 2) + 4120);
                }
                v67 = *(uint32_u *)v26;
                v68 = *(float_u *)(a4 + ((uint64_t)v67 << 2) + 4120);
                if (v65 > v68) {
                    *(uint32_u *)v26 = v66;
                    *(uint32_u *)v63 = v67;
                    v69 = v26 + (v61 << 2);
                    v70 = *(uint32_u *)v69;
                    if (*(float_u *)(a4 + ((uint64_t)v70 << 2) + 4120) > v68) {
                        *(uint32_u *)v63 = v70;
                        *(uint32_u *)v69 = v67;
                    }
                }
                v71 = *(uint32_u *)v42;
                v72 = *(uint32_u *)v27;
                v73 = *(float_u *)(a4 + ((uint64_t)v72 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v71 << 2) + 4120) > v73)) {
                    v74 = v73;
                    v75 = v72;
                } else {
                    *(uint32_u *)v27 = v71;
                    *(uint32_u *)v42 = v72;
                    v75 = *(uint32_u *)v27;
                    v74 = *(float_u *)(a4 + (v75 << 2) + 4120);
                }
                v76 = *(uint32_u *)v63;
                v77 = *(float_u *)(a4 + ((uint64_t)v76 << 2) + 4120);
                if (!(v74 > v77)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v63 = v75;
                    *(uint32_u *)v27 = v76;
                    v78 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v78 << 2) + 4120) > v77)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v78;
                        *(uint32_u *)v42 = v76;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v79 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v79 << 2) + 4120), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120))) break;
                v36 = v79;
            }
            v80 = v27 + 4;
            while ((uint64_t)v80 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 4120), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120))) break;
                v80 = v80 + 4;
            }
            v81 = v80;
            v82 = v36;
            for (;;) {
                if ((uint64_t)v80 < (uint64_t)a2) {
                    v83 = *(uint32_u *)v80;
                    v84 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120);
                    v85 = *(float_u *)(a4 + ((uint64_t)v83 << 2) + 4120);
                    if (!(v85 > v84)) {
                        if (v84 > v85) goto L_b42;
                        if (v80 != v81) {
                            v86 = *(uint32_u *)v81;
                            *(uint32_u *)v81 = v83;
                            *(uint32_u *)v80 = v86;
                        }
                        v81 = v81 + 4;
                    }
                    v80 = v80 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v82 <= (uint64_t)a1) {
                    v87 = v82;
                } else {
                    do {
                        v87 = v82 - 4;
                        v88 = *(uint32_u *)v87;
                        v89 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120);
                        v90 = *(float_u *)(a4 + ((uint64_t)v88 << 2) + 4120);
                        if (!(v89 > v90)) {
                            if (v90 > v89) {
                                v87 = v82;
                                goto L_b52;
                            }
                            v91 = v36 - 4;
                            if (v82 == v36) {
                                v36 = v91;
                            } else {
                                v92 = *(uint32_u *)v91;
                                *(uint32_u *)v91 = v88;
                                *(uint32_u *)v87 = v92;
                                v36 = v91;
                            }
                        }
                        v82 = v87;
                    } while ((uint64_t)v82 > (uint64_t)a1);
                }
            L_b52:
                if (v80 == a2 && v87 == a1) break;
                if (v87 == a1) {
                    v93 = *(uint32_u *)v36;
                    if (v81 == v80) {
                        v94 = v93;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v93;
                        v94 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v80;
                    *(uint32_u *)v80 = v94;
                    v80 = v80 + 4;
                    v36 = v36 + 4;
                    v81 = v81 + 4;
                    v82 = v87;
                } else {
                    v82 = v87 - 4;
                    if (v80 == a2) {
                        v95 = v36 - 4;
                        v96 = *(uint32_u *)v95;
                        if (v87 == v36) {
                            v97 = v96;
                        } else {
                            v98 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v96;
                            *(uint32_u *)v95 = v98;
                            v97 = v98;
                        }
                        v81 = v81 - 4;
                        *(uint32_u *)v95 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v97;
                        v36 = v95;
                    } else {
                        v99 = *(uint32_u *)v80;
                        *(uint32_u *)v80 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v99;
                        v80 = v80 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v81)) {
                sub_141366de0(v81, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v81 = a1;
            } else {
                sub_141366de0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v81;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v81;
    }
    if (a1 == a2) {
        return;
    }
    v100 = a1 + 4;
    if (v100 == a2) {
        return;
    }
    v101 = a1;
    do {
        v102 = *(uint32_u *)(v101 + 4);
        v103 = *(float_u *)(a4 + ((uint64_t)v102 << 2) + 4120);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 4120) > v103)) {
            v104 = *(uint32_u *)(v100 - 4);
            v105 = v100;
            while (*(float_u *)(a4 + (v104 << 2) + 4120) > v103) {
                *(uint32_u *)v105 = v104;
                v104 = *(uint32_u *)(v105 - 8);
                v105 = v105 - 4;
            }
        } else {
            sub_140301860(a1, v100, v101 + 8);
            v105 = a1;
        }
        *(uint32_u *)v105 = v102;
        v106 = v100 + 4;
        v101 = v100;
        v100 = v106;
    } while (v100 != a2);
    return;
}

void sub_1413674c0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v51, v55, v61, v66, v75, v104;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v47, *v56, *v59, *v63, *v69, *v79, *v80, *v81, *v82,
        *v87, *v91, *v95, *v100, *v101, *v105, *v106;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v48, v50, v52, v53, v57, v60, v62, v64,
        v67, v70, v71, v72, v76, v78, v83, v86, v88, v92, v93, v94, v96, v97, v98, v99, v102;
    float v11, v22, v31, v32, v35, v44, v49, v54, v58, v65, v68, v73, v74, v77, v84, v85, v89, v90, v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 8232) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 8232)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 8232);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 8232))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 8232) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 8232)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 8232);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 8232))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v29 = *(uint32_u *)a1;
                v30 = *(uint32_u *)v27;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 8232) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 8232);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 8232);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 8232) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 8232) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 8232);
                }
                v46 = v38 & 0xfffffffffffffff8;
                v47 = a1 + v46;
                v48 = *(uint32_u *)v47;
                v49 = *(float_u *)(a4 + ((uint64_t)v48 << 2) + 8232);
                if (v44 > v49) {
                    *(uint32_u *)v47 = v45;
                    *(uint32_u *)v42 = v48;
                    v50 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v50 << 2) + 8232) > v49) {
                        *(uint32_u *)v42 = v50;
                        *(uint32_u *)a1 = v48;
                    }
                }
                v51 = -v40;
                v52 = *(uint32_u *)(v27 - v41);
                v53 = *(uint32_u *)v27;
                v54 = *(float_u *)(a4 + ((uint64_t)v53 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v52 << 2) + 8232) > v54)) {
                    v55 = v53;
                } else {
                    *(uint32_u *)v27 = v52;
                    *(uint32_u *)(v27 + (v51 << 2)) = v53;
                    v55 = *(uint32_u *)v27;
                    v54 = *(float_u *)(a4 + (v55 << 2) + 8232);
                }
                v56 = v27 + v41;
                v57 = *(uint32_u *)v56;
                v58 = *(float_u *)(a4 + ((uint64_t)v57 << 2) + 8232);
                if (v54 > v58) {
                    *(uint32_u *)v56 = v55;
                    *(uint32_u *)v27 = v57;
                    v59 = v27 + (v51 << 2);
                    v60 = *(uint32_u *)v59;
                    if (*(float_u *)(a4 + ((uint64_t)v60 << 2) + 8232) > v58) {
                        *(uint32_u *)v27 = v60;
                        *(uint32_u *)v59 = v57;
                    }
                }
                v61 = -(v40 << 1);
                v62 = *(uint32_u *)(v26 - v46);
                v63 = v26 + (v51 << 2);
                v64 = *(uint32_u *)v63;
                v65 = *(float_u *)(a4 + ((uint64_t)v64 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v62 << 2) + 8232) > v65)) {
                    v66 = v64;
                } else {
                    *(uint32_u *)v63 = v62;
                    *(uint32_u *)(v26 + (v61 << 2)) = v64;
                    v66 = *(uint32_u *)v63;
                    v65 = *(float_u *)(a4 + (v66 << 2) + 8232);
                }
                v67 = *(uint32_u *)v26;
                v68 = *(float_u *)(a4 + ((uint64_t)v67 << 2) + 8232);
                if (v65 > v68) {
                    *(uint32_u *)v26 = v66;
                    *(uint32_u *)v63 = v67;
                    v69 = v26 + (v61 << 2);
                    v70 = *(uint32_u *)v69;
                    if (*(float_u *)(a4 + ((uint64_t)v70 << 2) + 8232) > v68) {
                        *(uint32_u *)v63 = v70;
                        *(uint32_u *)v69 = v67;
                    }
                }
                v71 = *(uint32_u *)v42;
                v72 = *(uint32_u *)v27;
                v73 = *(float_u *)(a4 + ((uint64_t)v72 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v71 << 2) + 8232) > v73)) {
                    v74 = v73;
                    v75 = v72;
                } else {
                    *(uint32_u *)v27 = v71;
                    *(uint32_u *)v42 = v72;
                    v75 = *(uint32_u *)v27;
                    v74 = *(float_u *)(a4 + (v75 << 2) + 8232);
                }
                v76 = *(uint32_u *)v63;
                v77 = *(float_u *)(a4 + ((uint64_t)v76 << 2) + 8232);
                if (!(v74 > v77)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v63 = v75;
                    *(uint32_u *)v27 = v76;
                    v78 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v78 << 2) + 8232) > v77)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v78;
                        *(uint32_u *)v42 = v76;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v79 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v79 << 2) + 8232), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232))) break;
                v36 = v79;
            }
            v80 = v27 + 4;
            while ((uint64_t)v80 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 8232), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232))) break;
                v80 = v80 + 4;
            }
            v81 = v80;
            v82 = v36;
            for (;;) {
                if ((uint64_t)v80 < (uint64_t)a2) {
                    v83 = *(uint32_u *)v80;
                    v84 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232);
                    v85 = *(float_u *)(a4 + ((uint64_t)v83 << 2) + 8232);
                    if (!(v85 > v84)) {
                        if (v84 > v85) goto L_b42;
                        if (v80 != v81) {
                            v86 = *(uint32_u *)v81;
                            *(uint32_u *)v81 = v83;
                            *(uint32_u *)v80 = v86;
                        }
                        v81 = v81 + 4;
                    }
                    v80 = v80 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v82 <= (uint64_t)a1) {
                    v87 = v82;
                } else {
                    do {
                        v87 = v82 - 4;
                        v88 = *(uint32_u *)v87;
                        v89 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232);
                        v90 = *(float_u *)(a4 + ((uint64_t)v88 << 2) + 8232);
                        if (!(v89 > v90)) {
                            if (v90 > v89) {
                                v87 = v82;
                                goto L_b52;
                            }
                            v91 = v36 - 4;
                            if (v82 == v36) {
                                v36 = v91;
                            } else {
                                v92 = *(uint32_u *)v91;
                                *(uint32_u *)v91 = v88;
                                *(uint32_u *)v87 = v92;
                                v36 = v91;
                            }
                        }
                        v82 = v87;
                    } while ((uint64_t)v82 > (uint64_t)a1);
                }
            L_b52:
                if (v80 == a2 && v87 == a1) break;
                if (v87 == a1) {
                    v93 = *(uint32_u *)v36;
                    if (v81 == v80) {
                        v94 = v93;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v93;
                        v94 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v80;
                    *(uint32_u *)v80 = v94;
                    v80 = v80 + 4;
                    v36 = v36 + 4;
                    v81 = v81 + 4;
                    v82 = v87;
                } else {
                    v82 = v87 - 4;
                    if (v80 == a2) {
                        v95 = v36 - 4;
                        v96 = *(uint32_u *)v95;
                        if (v87 == v36) {
                            v97 = v96;
                        } else {
                            v98 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v96;
                            *(uint32_u *)v95 = v98;
                            v97 = v98;
                        }
                        v81 = v81 - 4;
                        *(uint32_u *)v95 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v97;
                        v36 = v95;
                    } else {
                        v99 = *(uint32_u *)v80;
                        *(uint32_u *)v80 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v99;
                        v80 = v80 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v81)) {
                sub_1413674c0(v81, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v81 = a1;
            } else {
                sub_1413674c0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v81;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v81;
    }
    if (a1 == a2) {
        return;
    }
    v100 = a1 + 4;
    if (v100 == a2) {
        return;
    }
    v101 = a1;
    do {
        v102 = *(uint32_u *)(v101 + 4);
        v103 = *(float_u *)(a4 + ((uint64_t)v102 << 2) + 8232);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 8232) > v103)) {
            v104 = *(uint32_u *)(v100 - 4);
            v105 = v100;
            while (*(float_u *)(a4 + (v104 << 2) + 8232) > v103) {
                *(uint32_u *)v105 = v104;
                v104 = *(uint32_u *)(v105 - 8);
                v105 = v105 - 4;
            }
        } else {
            sub_140301860(a1, v100, v101 + 8);
            v105 = a1;
        }
        *(uint32_u *)v105 = v102;
        v106 = v100 + 4;
        v101 = v100;
        v100 = v106;
    } while (v100 != a2);
    return;
}

void sub_141367ba0(struct s_141367ba0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v3, *v6, *v11, *v12, *v15, *v17, *v19, *v21, *v34, *v35, *v36, *v151, *v157, *v164, *v183,
        *v191, *v192, *v209, *v222, *v230, *v231, *v247, *v251, *v265, *v277, *v287, *v288, *v307, *v317,
        *v320, *v321, *v326, *v328, *v330, *v356, *v364, *v365, *v390, *v398, *v399, *v417, *v421, *v444;
    struct s_141367ba0_32 *v2;
    uint32_t v4, v8, v9, v10, v38, v41, v44, v150, v156, v163, v181, v182, v207, v220, v221, v250, v257,
        v258, v275, v276, v305, v306, v314, v325, v334, v354, v355, v388, v389, v416, v443;
    uint64_t v5, v32, v45, v46, v47, v148, v180, v184, v193, v194, v196, v219, v223, v232, v233, v235,
        v254, v255, v259, v260, v262, v274, v278, v289, v290, v292, v312, v327, v335, v346, v350, v351,
        v353, v357, v366, v367, v369, v387, v391, v400, v401, v403, v420, v440;
    struct s_141367ba0_33 *v7;
    struct s_141367ba0_34 *v13;
    struct s_141367ba0_42 *v14;
    uint128_t v16, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v144, v145, v161,
        v162, v165, v173, v174, v175, v177, v178, v186, v188, v189, v190, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v210, v211, v212, v216, v217, v225, v227, v228, v229, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v248, v249, v266, v267, v268, v272, v273, v280,
        v283, v284, v285, v286, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v316, v318, v322, v323, v329, v331, v332, v333, v339, v340, v341, v344, v345, v347, v348, v349,
        v359, v361, v362, v363, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v381, v382,
        v383, v393, v395, v396, v397, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414,
        v415, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437,
        v438, v439, v441, v442;
    int64_t v33;
    struct s_141367ba0_43 *v37;
    uint8_t v39, v40, v154, v195, v234, v291, v313, v315, v368, v402;
    struct s_141367ba0_54 *v42;
    float v43, v49, v128, v129, v139, v140, v143, v146, v147, v166, v167;
    struct s_141367ba0_55 *v48;
    struct s_141367ba0_57 *v149;
    v256_t v152, v153, v158, v159, v170, v171, v185, v213, v224, v252, v253, v269, v279, v308, v309, v319,
        v336, v337, v342, v358, v384, v392, v418, v419, v422, v445, v446;
    struct s_141367ba0_53 *v155;
    struct s_141367ba0_35 *v160;
    struct s_141367ba0_36 *v168;
    struct s_141367ba0_38 *v169;
    struct s_141367ba0_39 *v172, *v179, *v218, *v386;
    uint16_t v176, v215, v271, v310, v343, v385;
    bool v187, v226, v282, v360, v394;
    struct s_141367ba0_40 *v208;
    struct s_141367ba0_46 *v214;
    struct s_141367ba0_48 *v246;
    struct s_141367ba0_49 *v256;
    struct s_141367ba0_50 *v261, *v263;
    struct s_141367ba0_51 *v264;
    struct s_141367ba0_52 *v270;
    struct s_145243880_2 *v281;
    struct s_141369eb0_0 *v311;
    struct s_141367ba0_45 *v324;
    struct s_141367ba0_47 *v338, *v352;
    struct s_141367ba0_41 *v380;
    uint8_t local_938[1264];
    uint128_t local_3f8;
    uint8_t local_3e8[64];
    uint8_t local_3a8[8];
    uint8_t local_3a0[8];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[32];
    uint8_t local_2b8[16];
    uint8_t local_2a8[48];
    uint8_t local_278[60];
    uint8_t local_238[80];
    uint8_t local_1e8[256];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2 + (uint64_t)a4 * 1392;
    if (*(uint8_t *)(v1 + 1392) != 0) {
        return;
    }
    v2 = v1 + 16;
    v3 = v1 + 36;
    *(uint32_u *)v3 = 0;
    v4 = *(uint32_u *)v2;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
    if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v9 = v7->f0x30_32;
    v10 = v8 & v9;
    if (v10 != v9) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v12 = v11 + (uint32_t)v5 * v7->f0x8_32;
    v13 = *(ptr_u *)(v12 + 56);
    if (v13 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    if (v13->f0x156_8 == 3) {
        *(uint32_u *)(v1 + 20) = 0;
        return;
    }
    *(ptr_u *)&local_1e8[232] = v2;
    *(uint32_u *)&local_1e8[252] = a3;
    *(ptr_u *)&local_1e8[144] = v13;
    if (*(uint8_t *)(v12 + 48) == 2) {
        v14 = (struct s_141367ba0_42 *)sub_144f1bf10(*(uint32_u *)(v12 + 156));
        if (v14 == NULL) {
            *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
            return;
        }
        if ((int32_t)v14->f0x24_32 < 1) {
            *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
            return;
        }
        v15 = v12 + 112;
        v16 = *(uint128_t *)v15;
        v17 = v12 + 64;
        v18 = *(uint128_t *)v17;
        v19 = v12 + 96;
        v20 = *(uint128_t *)v19;
        v21 = v12 + 80;
        v22 = *(uint128_t *)v21;
        v23 = v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v16);
        v26 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v26, v27, 2, 6, 3, 7);
        v30 = (uint32_t)v25;
        v31 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
        v32 = 0;
        v33 = 0;
        do {
            v34 = (void *)v14->f0x30_64;
            if (v34 == NULL) goto continue_b61;
            v35 = v34 + v32;
            v36 = v35 + 8;
            v37 = *(ptr_u *)v36;
            v38 = *(uint32_u *)(v35 + 88);
            v39 = v37->f0x18_8;
            v40 = (uint8_t)((v38 >> 18) & 1) | v39;
            if ((v40 & 1) != 0) {
                v41 = *(uint32_u *)(v35 + 184);
                *(ptr_u *)&local_1e8[192] = v14;
                v42 = (struct s_141367ba0_54 *)sub_1412b1fc0((uint8_t)v38, v41);
                if (v42 == NULL) {
                    v14 = *(ptr_u *)&local_1e8[192];
                    goto continue_b61;
                }
            } else {
                if ((v39 & 2) != 0 && (v39 & 4) == 0 && (v38 & 0x400000) == 0) goto continue_b61;
                v43 = v37->f0x8_f32;
                if (0.0f > v43) goto continue_b61;
                if (0.01f > f32_min_x86(1.0f, v43)) goto continue_b61;
                v44 = *(uint32_u *)(v35 + 184);
                *(ptr_u *)&local_1e8[192] = v14;
                v42 = (struct s_141367ba0_54 *)sub_1412b1fc0((uint8_t)v38, v44);
                if (v42 == NULL) {
                    v14 = *(ptr_u *)&local_1e8[192];
                    goto L_b150;
                }
            }
            v45 = sub_144da28f0(v42->f0x9c_32);
            v14 = *(ptr_u *)&local_1e8[192];
            if ((((uint8_t)v45 | v40) & 1) != 0) goto continue_b61;
        L_b150:
            v46 = v37->f0x30_32;
            *(ptr_u *)&local_1e8[192] = v14;
            v47 = sub_144fd0040(v12, v46);
            v14 = *(ptr_u *)&local_1e8[192];
            if ((uint8_t)v47 == 0) goto continue_b61;
            v48 = *(ptr_u *)v36;
            v49 = v48->f0x8_f32;
            if (!(0.0f > v49)) {
                if (f32_min_x86(1.0f, v49) > 0.9f) goto continue_b61;
            }
            *(float_u *)&local_1e8[240] = f32_fma(as_f32((uint32_t)VCALL(v48, 3)(v48, 1, 0.9f)), 0.3f, -0.6f);
            if ((uint8_t)sub_1410672c0(v35, local_238, 0) != 0) {
                if ((uint8_t)sub_14006ba10(v35, local_2b8, local_2a8) != 0) {
                    sub_1410675e0(local_278, v12, *(uint32_u *)(*(uint64_u *)v36 + 48));
                    v50 = *(uint32_u *)local_278;
                    v51 = *(uint32_u *)&local_278[4];
                    v52 = *(uint32_u *)&local_278[8];
                    v53 = *(uint32_u *)&local_238[20];
                    v54 = *(uint32_u *)&local_278[16];
                    v55 = *(uint32_u *)&local_278[20];
                    v56 = v_fmuladd32x4(v20, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v18)));
                    v57 = *(uint32_u *)&local_278[32];
                    v58 = *(uint32_u *)&local_278[24];
                    v59 = *(uint32_u *)&local_278[36];
                    *(uint128_t *)&local_2a8[16] = v56;
                    v60 = v_fmuladd32x4(v20, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v18)));
                    v61 = *(uint32_u *)&local_278[40];
                    v62 = *(uint32_u *)&local_278[52];
                    v63 = *(uint32_u *)&local_278[56];
                    *(uint128_t *)&local_1e8[128] = v60;
                    v64 = v_fmuladd32x4(v20, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v18)));
                    v65 = *(uint32_u *)&local_278[48];
                    *(uint128_t *)&local_1e8[176] = v64;
                    v66 = v_shuffle32x4(v56, v64, 0, 4, 1, 5);
                    v67 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_1e8[208] = v_fmuladd32x4(v20, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v25)));
                    v68 = *(uint128_t *)v17;
                    v69 = *(uint32_u *)&local_238[4];
                    *(uint128_t *)&local_2a8[32] = v_shuffle32x4(v_shuffle32x4(v56, v64, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    *(uint128_t *)&local_1e8[160] = v_shuffle32x4(v66, v67, 2, 6, 3, 7);
                    v70 = *(uint128_t *)v15;
                    *(uint128_t *)&local_1e8[112] = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
                    v71 = *(uint128_t *)v21;
                    *(uint128_t *)&local_238[64] = v70;
                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v73 = *(uint32_u *)local_238;
                    v74 = *(uint32_u *)&local_238[48];
                    v75 = *(uint32_u *)&local_238[16];
                    v76 = *(uint32_u *)&local_238[32];
                    v77 = *(uint32_u *)&local_238[36];
                    v78 = *(uint128_t *)&local_1e8[208];
                    v79 = *(uint32_u *)&local_238[52];
                    v80 = *(uint128_t *)v19;
                    v81 = *(uint32_u *)&local_238[8];
                    v82 = *(uint32_u *)&local_238[24];
                    *(uint128_t *)local_3e8 = v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v68)));
                    v83 = *(uint32_u *)&local_238[40];
                    *(uint128_t *)&local_3e8[16] = v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v68)));
                    v84 = *(uint32_u *)&local_238[56];
                    *(uint128_t *)&local_3e8[32] = v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68)));
                    v85 = (uint32_t)v78;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), *(uint128_u *)&local_1e8[160], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_1e8[112]));
                    *(uint128_t *)&local_3e8[48] = v_fmuladd32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v70))));
                    v87 = *(uint128_t *)&local_2a8[32];
                    *(uint128_t *)&local_2d8[16] = v_fmuladd32x4(v87, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v86);
                    *(uint128_t *)local_2d8 = *(uint128_t *)&local_238[64];
                    sub_144dc3790(local_2d8, local_3a8);
                    v88 = *(uint128_t *)local_2a8;
                    v89 = *(uint128_t *)local_2b8;
                    *(uint32_u *)local_1e8 = 0;
                    local_398 = v88;
                    local_388 = v89;
                    sub_140252350(local_938, &local_388, &local_398, local_3e8, local_3a0, local_1e8, 0);
                    v90 = *(uint32_u *)&local_938[16];
                    v91 = *(uint128_t *)&local_1e8[112];
                    v92 = *(uint128_t *)&local_2d8[16];
                    v93 = *(uint32_u *)&local_938[20];
                    v94 = *(uint32_u *)&local_938[24];
                    v95 = *(uint128_t *)&local_1e8[208];
                    *(uint128_t *)&local_1e8[48] = v18;
                    *(uint128_t *)&local_1e8[64] = v22;
                    *(uint128_t *)&local_1e8[80] = v20;
                    *(uint128_t *)&local_1e8[96] = v25;
                    v96 = v_fneg32x4(v91);
                    v97 = v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0)), *(uint128_u *)&local_1e8[160], v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v92))));
                    v98 = (uint32_t)v97;
                    v99 = *(uint32_u *)&local_938[64];
                    v100 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v101 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)&local_1e8[128], v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&local_2a8[16], v95)));
                    v102 = *(uint32_u *)&local_938[32];
                    v103 = *(uint32_u *)&local_938[48];
                    v104 = (uint32_t)v101;
                    v105 = *(uint128_t *)&local_1e8[160];
                    v106 = *(uint32_u *)&local_938[36];
                    *(uint128_t *)&local_238[64] = v_fmuladd32x4(v23, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v31)));
                    v107 = *(uint128_t *)&local_2a8[32];
                    v108 = v_fneg32x4(v105);
                    v109 = *(uint32_u *)&local_938[40];
                    v110 = v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v108, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v92))));
                    v111 = *(uint32_u *)&local_938[52];
                    v112 = (uint32_t)v110;
                    v113 = *(uint32_u *)&local_938[68];
                    *(uint128_t *)&local_1e8[112] = v_fmuladd32x4(v108, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v92));
                    v114 = *(uint128_t *)&local_2a8[16];
                    v115 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v110, v110, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v116 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_1e8[128], v_fmuladd32x4(v114, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)&local_1e8[208]));
                    v117 = *(uint128_u *)&local_238[64];
                    *(uint128_t *)&local_1e8[160] = v_shuffle64x2(v117, v117, 1, 0);
                    v118 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v116);
                    v119 = *(uint32_u *)&local_938[56];
                    v120 = v_fmuladd32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fneg32x4(*(uint128_t *)&local_1e8[112]));
                    v121 = *(uint32_u *)&local_938[72];
                    *(uint128_t *)&local_1e8[112] = v120;
                    v122 = (uint32_t)v120;
                    v123 = v_fmuladd32x4(v107, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v108, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v92))));
                    v124 = *(uint128_t *)&local_1e8[208];
                    v125 = (uint32_t)v118;
                    v126 = (uint32_t)v123;
                    v127 = v_fmuladd32x4(v23, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v31)));
                    v128 = as_f32((uint32_t)*(uint128_t *)&local_1e8[160]);
                    *(float_u *)&local_1e8[208] = f32_min_x86(1000.0f, v128);
                    v129 = as_f32((uint32_t)v_shuffle64x2(v127, v127, 1, 2));
                    *(float_u *)&local_1e8[208] = f32_min_x86(*(float_u *)&local_1e8[208], v129);
                    v130 = *(uint128_t *)&local_1e8[128];
                    *(float_u *)&local_1e8[160] = f32_max_x86(f32_max_x86(-1000.0f, v128), v129);
                    v131 = *(uint128_t *)&local_1e8[112];
                    v132 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v133 = v_fmuladd32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v124)));
                    v134 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v135 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v124)));
                    v136 = (uint32_t)v133;
                    v137 = (uint32_t)v135;
                    v138 = v_fmuladd32x4(v23, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v31)));
                    v139 = as_f32((uint32_t)v_shuffle64x2(v138, v138, 1, 2));
                    v140 = f32_min_x86(*(float_u *)&local_1e8[208], v139);
                    *(float_u *)&local_1e8[240] = f32_max_x86(*(float_u *)&local_1e8[160], v139);
                    v141 = *(uint128_t *)&local_238[64];
                    v142 = v_fmuladd32x4(v23, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v31)));
                    v143 = as_f32((uint32_t)v_shuffle64x2(v142, v142, 1, 2));
                    v144 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), v141), v127), v138), v142);
                    v145 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v141), v127), v138), v142);
                    v146 = (f32_min_x86(v140, v143) + f32_max_x86(*(float_u *)&local_1e8[240], v143)) * 0.5f;
                    v147 = v146 - *(float_u *)&local_2b8[8];
                    *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(v144, (uint128_t)as_u32(v146), 0, 1, 4, 3), v144, 0, 1, 2, 4);
                    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v145, (uint128_t)as_u32(v147 + *(float_u *)&local_2a8[8]), 0, 1, 4, 3), v145, 0, 1, 2, 4);
                    v148 = sub_141369eb0(*(uint64_u *)&local_1e8[144], (uint16_t)*(uint32_u *)&local_1e8[252], local_1e8);
                    v149 = *(ptr_u *)&local_1e8[232];
                    *(uint32_u *)&local_1e8[32] = v148;
                    v150 = v149->f0x14_32;
                    if (v150 != v149->f0x10_32) {
                        v149->f0x14_32 = v150 + 1;
                        v151 = (void *)v149 + (uint64_t)v150 * 112;
                        *(uint128_t *)(v151 + 32) = *(uint128_t *)local_1e8;
                        *(uint128_t *)(v151 + 48) = *(uint128_t *)&local_1e8[16];
                        v152 = *(v256_u *)&local_1e8[32];
                        v153 = *(v256_u *)&local_1e8[80];
                        *(v256_u *)(v151 + 96) = *(v256_u *)&local_1e8[64];
                        *(v256_u *)(v151 + 64) = v152;
                        *(v256_u *)(v151 + 112) = v153;
                    }
                }
            }
            v14 = *(ptr_u *)&local_1e8[192];
        continue_b61:
            v33 = v33 + 1;
            v32 = v32 + 192;
        } while (v33 < (int32_t)v14->f0x24_32);
        *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
        return;
    }
    v154 = *(uint8_t *)(v1 + 20) & 4;
    *(ptr_u *)&local_1e8[240] = a2;
    if (v154 != 0) {
        v155 = (struct s_141367ba0_53 *)sub_144fbbe70(*(uint32_u *)(v12 + 156));
        if (v155 != NULL) {
            *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
            sub_144fbdf60(v155, &local_938[48]);
            sub_140686e30(v155->f0x8_64, local_1e8);
            *(v256_u *)local_938 = *(v256_u *)local_1e8;
            *(uint32_u *)&local_938[32] = (uint32_t)sub_141369eb0(v13, (uint16_t)a3, local_938);
            v156 = *(uint32_u *)v3;
            if (v156 == *(uint32_u *)(v1 + 32)) {
                v2->f0x560_8 = 1;
                return;
            }
            *(uint32_u *)v3 = v156 + 1;
            v157 = (void *)v2 + (uint64_t)v156 * 112;
            *(uint128_t *)(v157 + 32) = *(uint128_t *)local_938;
            *(uint128_t *)(v157 + 48) = *(uint128_t *)&local_938[16];
            v158 = *(v256_u *)&local_938[32];
            v159 = *(v256_u *)&local_938[80];
            *(v256_u *)(v157 + 96) = *(v256_u *)&local_938[64];
            *(v256_u *)(v157 + 64) = v158;
            *(v256_u *)(v157 + 112) = v159;
            v2->f0x560_8 = 1;
            return;
        }
    }
    v160 = (struct s_141367ba0_35 *)sub_144e63d10(a1->f0x9c_32);
    if (v160 == NULL) {
        v161 = 0xff7fffff;
        v162 = 0x7f7fffff;
        v163 = 0;
    } else {
        v164 = (void *)v160->f0x928_64;
        if (v164 == NULL) {
            v161 = 0xff7fffff;
            v162 = 0x7f7fffff;
            v163 = 0;
        } else {
            v165 = VCALL(v164, 5)(v164, a2, v9, v10);
            v166 = as_f32((uint32_t)v165) + as_f32((uint32_t)v165);
            sub_1406e5a30((void *)v160 + 1600, local_938);
            v167 = *(float_u *)&local_938[8];
            v161 = (uint128_t)as_u32(v167 + -0.3f);
            v162 = insert128(v165, as_u32(v166 + 0.3f + v167), 0, 32);
            v163 = as_u32(v166);
        }
    }
    *(uint128_t *)&local_1e8[208] = v161;
    v168 = (struct s_141367ba0_36 *)sub_144e258f0(v12);
    if (v168 != NULL) {
        v169 = *(ptr_u *)(v168->f0x8_64 + 32);
        if (v169 != NULL) {
            v170 = *(v256_u *)((void *)v13 + 80);
            v171 = *(v256_u *)((void *)v13 + 96);
            v172 = *(ptr_u *)&local_1e8[240];
            *(uint128_t *)&local_1e8[192] = v162;
            *(ptr_u *)&local_1e8[176] = v169;
            *(uint32_u *)&local_1e8[160] = v163;
            *(v256_u *)&local_1e8[16] = v171;
            *(v256_u *)local_1e8 = v170;
            v173 = *(uint128_t *)((void *)v13 + 128);
            v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v173, v173, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v175 = v_fmuladd32x4(v_shuffle64x2(v174, v174, 1, 3), 0x4200000042000000, v173);
            *(uint128_t *)&local_1e8[48] = v175;
            v172->f0x6cc24_32 = 0;
            v172->f0x6cc34_32 = 0;
            v176 = v169->f0x9a_16;
            if (v176 == 0) {
                v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
            } else {
                *(ptr_u *)&local_1e8[128] = v168;
                v179 = v172;
                v180 = 0;
                for (;;) {
                    v181 = v179->f0x6cc24_32;
                    if (v181 == v179->f0x6cc20_32) {
                        v182 = v181;
                        break;
                    }
                    v183 = *(ptr_u *)(v169->f0x70_64 + v180);
                    if (v183 != NULL) {
                        v184 = v169->f0x78_64 + (v180 << 3);
                        v185 = *(v256_u *)v184;
                        *(v256_u *)&local_938[32] = *(v256_u *)(v184 + 32);
                        *(v256_u *)local_938 = v185;
                        v186 = *(uint128_t *)(v183 + 48);
                        local_368 = *(uint128_t *)(v183 + 32);
                        local_378 = v186;
                        sub_145243880(&local_378, &local_368, (void *)v172 + 0x6cc20, (void *)v172 + 0x6cc30, local_1e8, local_938);
                        v169 = *(ptr_u *)&local_1e8[176];
                    }
                    v179 = *(ptr_u *)&local_1e8[240];
                    v180 = v180 + 8;
                    if ((uint32_t)v176 << 3 == v180) {
                        v182 = v179->f0x6cc24_32;
                        break;
                    }
                }
                v187 = v182 == 0;
                if (v187) {
                    v13 = *(ptr_u *)&local_1e8[144];
                    v168 = *(ptr_u *)&local_1e8[128];
                    v172 = v179;
                    v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                } else {
                    v13 = *(ptr_u *)&local_1e8[144];
                    v168 = *(ptr_u *)&local_1e8[128];
                    if (v187 | ((v182 >> 31) & 1)) {
                        v172 = v179;
                        v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    } else {
                        v188 = *(uint128_t *)local_1e8;
                        v189 = *(uint128_t *)&local_1e8[16];
                        v190 = *(uint128_t *)&local_1e8[32];
                        v191 = (void *)v179->f0x6cc28_64;
                        v192 = (void *)v179->f0x6cc38_64;
                        v193 = v182;
                        v194 = 0;
                        v178 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v177 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v195 = 0;
                        for (;;) {
                            v196 = v194 << 4;
                            for (;;) {
                                v197 = *(uint128_t *)(v191 + v196);
                                v198 = *(uint128_t *)(v192 + v196);
                                v199 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v198, v197));
                                v200 = (uint32_t)v199;
                                v201 = v_fmuladd32x4(v190, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmuladd32x4(v188, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v175)));
                                v202 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v198, v197));
                                v203 = (uint32_t)v202;
                                v204 = v_fmuladd32x4(v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v189 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v188 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
                                v205 = v_fsub32x4(v201, v204);
                                v162 = *(uint128_t *)&local_1e8[192];
                                if (!(as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v205, v205, 1, 2)))) goto continue_b28;
                                v206 = v_fadd32x4(v201, v204);
                                if (as_f32((uint32_t)v_shuffle64x2(v206, v206, 1, 2)) >= *(float_u *)&local_1e8[208]) break;
                            continue_b28:
                                v194 = v194 + 1;
                                if (v193 == v194) {
                                    if ((v195 & 1) != 0) {
                                        v172 = v179;
                                        goto break_b31;
                                    }
                                    v172 = v179;
                                    v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                    v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    goto break_b31;
                                }
                                v196 = v196 + 16;
                            }
                            v178 = v_fmin_x86_32x4(v178, v197);
                            v177 = v_fmax_x86_32x4(v177, v198);
                            v194 = v194 + 1;
                            if (v194 == v193) {
                                v172 = v179;
                                break;
                            }
                            v195 = 1;
                        }
                    }
                }
            }
        break_b31:
            v207 = v13->f0xf8_64;
            v208 = (struct s_141367ba0_40 *)v168->f0x170_64;
            if (v208 != NULL) {
                if (v208->f0x460_32 != 0) {
                    *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                    v209 = (void *)v208->f0x100_64;
                    v210 = *(uint128_t *)(v209 + 128);
                    *(ptr_u *)&local_1e8[128] = v209;
                    v211 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v210, v210, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v212 = v_fmuladd32x4(v_shuffle64x2(v211, v211, 1, 3), 0x4200000042000000, v210);
                    v213 = *(v256_u *)(v209 + 80);
                    *(v256_u *)&local_938[64] = *(v256_u *)(v209 + 96);
                    *(v256_u *)&local_938[48] = v213;
                    *(uint128_t *)&local_938[96] = v212;
                    v214 = (struct s_141367ba0_46 *)v208->f0x108_64;
                    v172->f0x6cc24_32 = 0;
                    v172->f0x6cc34_32 = 0;
                    v215 = v214->f0x9a_16;
                    if (v215 == 0) {
                        v216 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v217 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    } else {
                        v218 = v172;
                        v219 = 0;
                        for (;;) {
                            v220 = v218->f0x6cc24_32;
                            if (v220 == v218->f0x6cc20_32) {
                                v221 = v220;
                                break;
                            }
                            v222 = *(ptr_u *)(v214->f0x70_64 + v219);
                            if (v222 != NULL) {
                                v223 = v214->f0x78_64 + (v219 << 3);
                                v224 = *(v256_u *)v223;
                                *(v256_u *)&local_1e8[32] = *(v256_u *)(v223 + 32);
                                *(v256_u *)local_1e8 = v224;
                                v225 = *(uint128_t *)(v222 + 48);
                                local_348 = *(uint128_t *)(v222 + 32);
                                local_358 = v225;
                                sub_145243880(&local_358, &local_348, (void *)v172 + 0x6cc20, (void *)v172 + 0x6cc30, &local_938[48], local_1e8);
                                v218 = *(ptr_u *)&local_1e8[240];
                            }
                            v219 = v219 + 8;
                            if ((uint32_t)v215 << 3 == v219) {
                                v221 = v218->f0x6cc24_32;
                                break;
                            }
                        }
                        v226 = v221 == 0;
                        if (v226) {
                            v216 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v217 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        } else if (v226 | ((v221 >> 31) & 1)) {
                            v216 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v217 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        } else {
                            v227 = *(uint128_t *)&local_938[48];
                            v228 = *(uint128_t *)&local_938[64];
                            v229 = *(uint128_t *)&local_938[80];
                            v230 = (void *)v218->f0x6cc28_64;
                            v231 = (void *)v218->f0x6cc38_64;
                            v232 = v221;
                            v233 = 0;
                            v217 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v216 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v234 = 0;
                            do {
                                v235 = v233 << 4;
                                for (;;) {
                                    v236 = *(uint128_t *)(v230 + v235);
                                    v237 = *(uint128_t *)(v231 + v235);
                                    v238 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v237, v236));
                                    v239 = (uint32_t)v238;
                                    v240 = v_fmuladd32x4(v229, v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v228, v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_fmuladd32x4(v227, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v212)));
                                    v241 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v237, v236));
                                    v242 = (uint32_t)v241;
                                    v243 = v_fmuladd32x4(v229 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v228 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v227 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                    v244 = v_fsub32x4(v240, v243);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v244, v244, 1, 2)) && (v245 = v_fadd32x4(v240, v243), as_f32((uint32_t)v_shuffle64x2(v245, v245, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v233 = v233 + 1;
                                    if (v232 == v233) {
                                        if ((v234 & 1) != 0) goto L_b110;
                                        v216 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v217 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        goto L_b110;
                                    }
                                    v235 = v235 + 16;
                                }
                                v217 = v_fmin_x86_32x4(v217, v236);
                                v216 = v_fmax_x86_32x4(v216, v237);
                                v233 = v233 + 1;
                                v234 = 1;
                            } while (v233 != v232);
                        }
                    }
                L_b110:
                    v246 = *(ptr_u *)&local_1e8[232];
                    v247 = (void *)v246 + 32;
                    v248 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v216, v217), u128(0xba83126fba83126f, 0xba83126fba83126f));
                    v249 = v_fmin_x86_32x4(v_shuffle32x4(v248, v248, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                    *(uint128_t *)local_938 = v_fadd32x4(v217, v249);
                    *(uint128_t *)&local_938[16] = v_fsub32x4(v216, v249);
                    v250 = v246->f0x14_32;
                    v246->f0x14_32 = v250 + 1;
                    v251 = (void *)v246 + (uint64_t)v250 * 112;
                    *(uint128_t *)(v251 + 32) = *(uint128_t *)local_938;
                    *(uint128_t *)(v251 + 48) = *(uint128_t *)&local_938[16];
                    v252 = *(v256_u *)&local_938[32];
                    v253 = *(v256_u *)&local_938[80];
                    *(v256_u *)(v251 + 96) = *(v256_u *)&local_938[64];
                    *(v256_u *)(v251 + 64) = v252;
                    *(v256_u *)(v251 + 112) = v253;
                    v254 = (((uint64_t)(uint32_t)v208->f0x460_64 << 3) + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v255 = (uint64_t)local_938 - v254;
                    v256 = (struct s_141367ba0_49 *)v208->f0x450_64;
                    if (v256 == NULL) {
                        sub_14136a660(v255, v255, 0);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v257 = v2->f0x14_32;
                    } else {
                        v258 = 0;
                        for (;;) {
                            v259 = v258 + 1;
                            *(ptr_u *)(v255 + ((uint64_t)v258 << 3)) = v256;
                            v256 = (struct s_141367ba0_49 *)v256->f0x438_64;
                            if (v256 != NULL) {
                                v258 = v259;
                            } else {
                                break;
                            }
                        }
                        v260 = v255 + (v259 << 3);
                        *(uint64_u *)&local_1e8[160] = v260;
                        sub_14136a660(v255, v260, v259);
                        if (v258 == -1) {
                            v2 = *(ptr_u *)&local_1e8[232];
                            v257 = v2->f0x14_32;
                        } else {
                            v261 = *(ptr_u *)&local_1e8[240];
                            *(ptr_u *)&local_1e8[176] = (void *)v261 + 0x6cc20;
                            *(uint64_u *)&local_1e8[144] = 0x7fffffff7fffffff;
                            *(uint64_u *)&local_1e8[152] = 0x7fffffff7fffffff;
                            v262 = v255;
                            v263 = v261;
                            for (;;) {
                                v264 = *(ptr_u *)v262;
                                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                                v265 = (void *)v264->f0x100_64;
                                v266 = *(uint128_t *)(v265 + 128);
                                v267 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v266, v266, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v268 = v_fmuladd32x4(v_shuffle64x2(v267, v267, 1, 3), 0x4200000042000000, v266);
                                v269 = *(v256_u *)(v265 + 80);
                                *(v256_u *)&local_1e8[64] = *(v256_u *)(v265 + 96);
                                *(v256_u *)&local_1e8[48] = v269;
                                *(uint128_t *)&local_1e8[96] = v268;
                                v270 = (struct s_141367ba0_52 *)v264->f0x108_64;
                                v263->f0x6cc24_32 = 0;
                                v263->f0x6cc34_32 = 0;
                                v271 = v270->f0x9a_16;
                                if (v271 == 0) {
                                    v272 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                    v273 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                } else {
                                    v274 = 0;
                                    for (;;) {
                                        v275 = v263->f0x6cc24_32;
                                        if (v275 == v263->f0x6cc20_32) {
                                            v276 = v275;
                                            break;
                                        }
                                        v277 = *(ptr_u *)(v270->f0x70_64 + v274);
                                        if (v277 != NULL) {
                                            v278 = v270->f0x78_64 + (v274 << 3);
                                            v279 = *(v256_u *)v278;
                                            *(v256_u *)&local_238[32] = *(v256_u *)(v278 + 32);
                                            *(v256_u *)local_238 = v279;
                                            v280 = *(uint128_t *)(v277 + 48);
                                            local_328 = *(uint128_t *)(v277 + 32);
                                            local_338 = v280;
                                            *(ptr_u *)(v255 - 16) = &local_1e8[48];
                                            v281 = *(ptr_u *)&local_1e8[176];
                                            *(ptr_u *)(v255 - 8) = local_238;
                                            sub_145243880(&local_338, &local_328, v281, (void *)v261 + 0x6cc30, __unset(stack_28), __unset(stack_30));
                                        }
                                        v263 = *(ptr_u *)&local_1e8[240];
                                        v274 = v274 + 8;
                                        if ((uint32_t)v271 << 3 == v274) {
                                            v276 = v263->f0x6cc24_32;
                                            break;
                                        }
                                    }
                                    v282 = v276 == 0;
                                    if (v282) {
                                        v272 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v273 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    } else if (v282 | ((v276 >> 31) & 1)) {
                                        v272 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v273 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    } else {
                                        v283 = *(uint128_t *)&local_1e8[48];
                                        v284 = *(uint128_t *)&local_1e8[144];
                                        v285 = *(uint128_t *)&local_1e8[64];
                                        v286 = *(uint128_t *)&local_1e8[80];
                                        v287 = (void *)v263->f0x6cc28_64;
                                        v288 = (void *)v263->f0x6cc38_64;
                                        v289 = v276;
                                        v290 = 0;
                                        v273 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                        v272 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        v291 = 0;
                                        do {
                                            v292 = v290 << 4;
                                            for (;;) {
                                                v293 = *(uint128_t *)(v287 + v292);
                                                v294 = *(uint128_t *)(v288 + v292);
                                                v295 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v294, v293));
                                                v296 = (uint32_t)v295;
                                                v297 = v_fmuladd32x4(v286, v_shuffle32x4(v295, v295, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v295, v295, 1, 1, 5, 5), v_fmuladd32x4(v283, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v268)));
                                                v298 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v294, v293));
                                                v299 = (uint32_t)v298;
                                                v300 = v_fmuladd32x4(v286 & v284, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v285 & v284, v_shuffle32x4(v298, v298, 1, 1, 5, 5), v_fmul32x4(v283 & v284, v_shuffle32x4(v299, v299, 0, 0, 0, 0))));
                                                v301 = v_fsub32x4(v297, v300);
                                                if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v301, v301, 1, 2)) && (v302 = v_fadd32x4(v297, v300), as_f32((uint32_t)v_shuffle64x2(v302, v302, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                                v290 = v290 + 1;
                                                if (v289 == v290) {
                                                    if ((v291 & 1) != 0) goto break_b129;
                                                    v272 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                                    v273 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                                    goto break_b129;
                                                }
                                                v292 = v292 + 16;
                                            }
                                            v273 = v_fmin_x86_32x4(v273, v293);
                                            v272 = v_fmax_x86_32x4(v272, v294);
                                            v290 = v290 + 1;
                                            v291 = 1;
                                        } while (v290 != v289);
                                    }
                                }
                            break_b129:
                                v2 = *(ptr_u *)&local_1e8[232];
                                v303 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v272, v273), u128(0xba83126fba83126f, 0xba83126fba83126f));
                                v304 = v_fmin_x86_32x4(v_shuffle32x4(v303, v303, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                                *(uint128_t *)local_1e8 = v_fadd32x4(v304, v273);
                                *(uint128_t *)&local_1e8[16] = v_fsub32x4(v272, v304);
                                v305 = v2->f0x14_32;
                                v306 = v305 + 1;
                                v2->f0x14_32 = v306;
                                v307 = v247 + (uint64_t)v305 * 112;
                                *(uint128_t *)v307 = *(uint128_t *)local_1e8;
                                *(uint128_t *)(v307 + 16) = *(uint128_t *)&local_1e8[16];
                                v308 = *(v256_u *)&local_1e8[32];
                                v309 = *(v256_u *)&local_1e8[80];
                                *(v256_u *)(v307 + 64) = *(v256_u *)&local_1e8[64];
                                *(v256_u *)(v307 + 32) = v308;
                                *(v256_u *)(v307 + 80) = v309;
                                if (v306 == v2->f0x10_32) {
                                    v257 = v306;
                                    break;
                                }
                                v262 = v262 + 8;
                                if (v262 == *(uint64_u *)&local_1e8[160]) {
                                    v257 = v306;
                                    break;
                                }
                            }
                        }
                    }
                    if (v257 != 0) {
                        v310 = *(uint32_u *)&local_1e8[252];
                        v311 = *(ptr_u *)&local_1e8[128];
                        v312 = 0;
                        v313 = 0;
                        do {
                            v314 = (uint32_t)sub_141369eb0(v311, v310, v247);
                            *(uint32_u *)(v247 + 32) = v314;
                            v312 = v312 + 1;
                            v315 = v313 | (v314 < 256);
                            v247 = v247 + 112;
                            v313 = v315;
                        } while (v312 < v2->f0x14_32);
                        if ((v315 & 1) != 0) {
                            v2->f0x560_8 = 1;
                            return;
                        }
                    }
                    v2->f0x5_8 = v2->f0x5_8 | 7;
                    v2->f0x560_8 = 1;
                    return;
                }
            }
            v316 = v_fsub32x4(v177, v178);
            v317 = (void *)v13 + 80;
            if (as_f32((uint32_t)v_shuffle64x2(v316, v316, 1, 2)) > *(float_u *)&local_1e8[160] || (v207 & 0x80000) != 0) {
                v318 = *(uint128_t *)&local_1e8[208];
                *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[112] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[120] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[128] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[136] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[224] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[232] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[240] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[248] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[336] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[344] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[352] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[360] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[448] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[456] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[464] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[472] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[560] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[568] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[576] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[584] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[672] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[680] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[688] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[696] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[784] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[792] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[800] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[808] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[896] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[904] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[912] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[920] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1008] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1016] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1024] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1032] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1120] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1128] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1136] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1144] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1232] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1240] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1248] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1256] = 0xff7fffffff7fffff;
                local_3f8 = v_shuffle32x4(v_shuffle32x4(v318, v162, 0, 4, 2, 3), v318, 0, 1, 4, 4);
                v319 = *(v256_u *)v317;
                v320 = (void *)v13 + 96;
                *(v256_u *)&local_1e8[16] = *(v256_u *)v320;
                *(v256_u *)local_1e8 = v319;
                v321 = (void *)v13 + 128;
                v322 = *(uint128_t *)v321;
                v323 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v322, v322, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v_shuffle64x2(v323, v323, 1, 3), 0x4200000042000000, v322);
                v324 = *(ptr_u *)&local_1e8[176];
                sub_141369fb0(local_278, v324, local_1e8, &local_3f8, local_938);
                v325 = *(uint32_u *)&local_278[4];
                if (v325 != 0) {
                    v2 = *(ptr_u *)&local_1e8[232];
                    v326 = *(ptr_u *)&local_278[8];
                    v327 = 0;
                    for (;;) {
                        v328 = v326 + v327;
                        v329 = *(uint128_t *)v328;
                        v330 = v328 + 16;
                        v331 = *(uint128_t *)v330;
                        v332 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v331, v329), u128(0xba83126fba83126f, 0xba83126fba83126f));
                        v333 = v_fmin_x86_32x4(v_shuffle32x4(v332, v332, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                        *(uint128_t *)v328 = v_fadd32x4(v333, v329);
                        *(uint128_t *)v330 = v_fsub32x4(v331, v333);
                        v334 = v2->f0x14_32;
                        v2->f0x14_32 = v334 + 1;
                        v335 = (uint64_t)v2 + 32 + (uint64_t)v334 * 112;
                        *(uint128_t *)v335 = *(uint128_t *)v328;
                        *(uint128_t *)(v335 + 16) = *(uint128_t *)v330;
                        v336 = *(v256_u *)(v328 + 32);
                        v337 = *(v256_u *)(v328 + 80);
                        v327 = v327 + 112;
                        *(v256_u *)(v335 + 64) = *(v256_u *)(v328 + 64);
                        *(v256_u *)(v335 + 32) = v336;
                        *(v256_u *)(v335 + 80) = v337;
                        if ((uint64_t)v325 * 112 == v327) {
                            v2->f0x560_8 = 1;
                            return;
                        }
                    }
                }
                v338 = *(ptr_u *)&local_1e8[240];
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                v339 = *(uint128_t *)v321;
                v340 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v339, v339, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v341 = v_fmuladd32x4(v_shuffle64x2(v340, v340, 1, 3), 0x4200000042000000, v339);
                v342 = *(v256_u *)v317;
                *(v256_u *)&local_1e8[64] = *(v256_u *)v320;
                *(v256_u *)&local_1e8[48] = v342;
                *(uint128_t *)&local_1e8[96] = v341;
                v338->f0x6cc24_32 = 0;
                v338->f0x6cc34_32 = 0;
                v343 = v324->f0x9a_16;
                if (v343 == 0) {
                    v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    v2 = *(ptr_u *)&local_1e8[232];
                    v346 = *(uint32_u *)&local_1e8[252];
                    v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                    v348 = v_fsub32x4(v344, v345);
                    v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v350 = (uint64_t)local_1e8;
                    v351 = (uint64_t)&local_1e8[16];
                } else {
                    v352 = v338;
                    v353 = 0;
                    for (;;) {
                        v354 = v352->f0x6cc24_32;
                        if (v354 == v352->f0x6cc20_32) {
                            v355 = v354;
                            break;
                        }
                        v356 = *(ptr_u *)(v324->f0x70_64 + v353);
                        if (v356 != NULL) {
                            v357 = v324->f0x78_64 + (v353 << 3);
                            v358 = *(v256_u *)v357;
                            *(v256_u *)&local_238[32] = *(v256_u *)(v357 + 32);
                            *(v256_u *)local_238 = v358;
                            v359 = *(uint128_t *)(v356 + 48);
                            local_2e8 = *(uint128_t *)(v356 + 32);
                            local_2f8 = v359;
                            sub_145243880(&local_2f8, &local_2e8, (void *)v338 + 0x6cc20, (void *)v338 + 0x6cc30, &local_1e8[48], local_238);
                            v352 = *(ptr_u *)&local_1e8[240];
                            v324 = *(ptr_u *)&local_1e8[176];
                        }
                        v353 = v353 + 8;
                        if ((uint32_t)v343 << 3 == v353) {
                            v355 = v352->f0x6cc24_32;
                            break;
                        }
                    }
                    v360 = v355 == 0;
                    if (v360) {
                        v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v13 = *(ptr_u *)&local_1e8[144];
                        v346 = *(uint32_u *)&local_1e8[252];
                        v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                        v348 = v_fsub32x4(v344, v345);
                        v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v350 = (uint64_t)local_1e8;
                        v351 = (uint64_t)&local_1e8[16];
                    } else {
                        v2 = *(ptr_u *)&local_1e8[232];
                        v346 = *(uint32_u *)&local_1e8[252];
                        v13 = *(ptr_u *)&local_1e8[144];
                        if (v360 | ((v355 >> 31) & 1)) {
                            v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v348 = v_fsub32x4(v344, v345);
                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v350 = (uint64_t)local_1e8;
                            v351 = (uint64_t)&local_1e8[16];
                        } else {
                            v361 = *(uint128_t *)&local_1e8[48];
                            v362 = *(uint128_t *)&local_1e8[64];
                            v363 = *(uint128_t *)&local_1e8[80];
                            v364 = (void *)v352->f0x6cc28_64;
                            v365 = (void *)v352->f0x6cc38_64;
                            v366 = v355;
                            v367 = 0;
                            v345 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v344 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v368 = 0;
                            do {
                                v369 = v367 << 4;
                                for (;;) {
                                    v370 = *(uint128_t *)(v364 + v369);
                                    v371 = *(uint128_t *)(v365 + v369);
                                    v372 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v371, v370));
                                    v373 = (uint32_t)v372;
                                    v374 = v_fmuladd32x4(v363, v_shuffle32x4(v372, v372, 2, 2, 6, 6), v_fmuladd32x4(v362, v_shuffle32x4(v372, v372, 1, 1, 5, 5), v_fmuladd32x4(v361, v_shuffle32x4(v373, v373, 0, 0, 0, 0), v341)));
                                    v375 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v371, v370));
                                    v376 = (uint32_t)v375;
                                    v377 = v_fmuladd32x4(v363 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v375, v375, 2, 2, 6, 6), v_fmuladd32x4(v362 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v375, v375, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v376, v376, 0, 0, 0, 0), v361 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                    v378 = v_fsub32x4(v374, v377);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v378, v378, 1, 2)) && (v379 = v_fadd32x4(v374, v377), as_f32((uint32_t)v_shuffle64x2(v379, v379, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v367 = v367 + 1;
                                    if (v366 == v367) {
                                        if ((v368 & 1) != 0) {
                                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                            v348 = v_fsub32x4(v344, v345);
                                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            v350 = (uint64_t)local_1e8;
                                            v351 = (uint64_t)&local_1e8[16];
                                            goto L_b65;
                                        }
                                        v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                        v348 = v_fsub32x4(v344, v345);
                                        v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v350 = (uint64_t)local_1e8;
                                        v351 = (uint64_t)&local_1e8[16];
                                        goto L_b65;
                                    }
                                    v369 = v369 + 16;
                                }
                                v345 = v_fmin_x86_32x4(v345, v370);
                                v344 = v_fmax_x86_32x4(v344, v371);
                                v367 = v367 + 1;
                                v368 = 1;
                            } while (v367 != v366);
                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v348 = v_fsub32x4(v344, v345);
                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v350 = (uint64_t)local_1e8;
                            v351 = (uint64_t)&local_1e8[16];
                        }
                    }
                }
            } else {
                v380 = *(ptr_u *)&local_1e8[176];
                *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                v381 = *(uint128_t *)((void *)v13 + 128);
                v382 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v381, v381, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v383 = v_fmuladd32x4(v_shuffle64x2(v382, v382, 1, 3), 0x4200000042000000, v381);
                v384 = *(v256_u *)v317;
                *(v256_u *)&local_938[64] = *(v256_u *)((void *)v13 + 96);
                *(v256_u *)&local_938[48] = v384;
                *(uint128_t *)&local_938[96] = v383;
                v172->f0x6cc24_32 = 0;
                v172->f0x6cc34_32 = 0;
                v385 = v380->f0x9a_16;
                if (v385 == 0) {
                    v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    v2 = *(ptr_u *)&local_1e8[232];
                    v346 = *(uint32_u *)&local_1e8[252];
                    v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                    v348 = v_fsub32x4(v344, v345);
                    v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v350 = (uint64_t)local_938;
                    v351 = (uint64_t)&local_938[16];
                } else {
                    v386 = v172;
                    v387 = 0;
                    for (;;) {
                        v388 = v386->f0x6cc24_32;
                        if (v388 == v386->f0x6cc20_32) {
                            v389 = v388;
                            break;
                        }
                        v390 = *(ptr_u *)(v380->f0x70_64 + v387);
                        if (v390 != NULL) {
                            v391 = v380->f0x78_64 + (v387 << 3);
                            v392 = *(v256_u *)v391;
                            *(v256_u *)&local_1e8[32] = *(v256_u *)(v391 + 32);
                            *(v256_u *)local_1e8 = v392;
                            v393 = *(uint128_t *)(v390 + 48);
                            local_308 = *(uint128_t *)(v390 + 32);
                            local_318 = v393;
                            sub_145243880(&local_318, &local_308, (void *)v172 + 0x6cc20, (void *)v172 + 0x6cc30, &local_938[48], local_1e8);
                            v386 = *(ptr_u *)&local_1e8[240];
                            v380 = *(ptr_u *)&local_1e8[176];
                        }
                        v387 = v387 + 8;
                        if ((uint32_t)v385 << 3 == v387) {
                            v389 = v386->f0x6cc24_32;
                            break;
                        }
                    }
                    v394 = v389 == 0;
                    if (v394) {
                        v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v13 = *(ptr_u *)&local_1e8[144];
                        v346 = *(uint32_u *)&local_1e8[252];
                        v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                        v348 = v_fsub32x4(v344, v345);
                        v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v350 = (uint64_t)local_938;
                        v351 = (uint64_t)&local_938[16];
                    } else {
                        v2 = *(ptr_u *)&local_1e8[232];
                        v346 = *(uint32_u *)&local_1e8[252];
                        v13 = *(ptr_u *)&local_1e8[144];
                        if (v394 | ((v389 >> 31) & 1)) {
                            v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v348 = v_fsub32x4(v344, v345);
                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v350 = (uint64_t)local_938;
                            v351 = (uint64_t)&local_938[16];
                        } else {
                            v395 = *(uint128_t *)&local_938[48];
                            v396 = *(uint128_t *)&local_938[64];
                            v397 = *(uint128_t *)&local_938[80];
                            v398 = (void *)v386->f0x6cc28_64;
                            v399 = (void *)v386->f0x6cc38_64;
                            v400 = v389;
                            v401 = 0;
                            v345 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v344 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v402 = 0;
                            do {
                                v403 = v401 << 4;
                                for (;;) {
                                    v404 = *(uint128_t *)(v398 + v403);
                                    v405 = *(uint128_t *)(v399 + v403);
                                    v406 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v405, v404));
                                    v407 = (uint32_t)v406;
                                    v408 = v_fmuladd32x4(v397, v_shuffle32x4(v406, v406, 2, 2, 6, 6), v_fmuladd32x4(v396, v_shuffle32x4(v406, v406, 1, 1, 5, 5), v_fmuladd32x4(v395, v_shuffle32x4(v407, v407, 0, 0, 0, 0), v383)));
                                    v409 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v405, v404));
                                    v410 = (uint32_t)v409;
                                    v411 = v_fmuladd32x4(v397 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v409, v409, 2, 2, 6, 6), v_fmuladd32x4(v396 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v409, v409, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v410, v410, 0, 0, 0, 0), v395 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                    v412 = v_fsub32x4(v408, v411);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v412, v412, 1, 2)) && (v413 = v_fadd32x4(v408, v411), as_f32((uint32_t)v_shuffle64x2(v413, v413, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v401 = v401 + 1;
                                    if (v400 == v401) {
                                        if ((v402 & 1) != 0) {
                                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                            v348 = v_fsub32x4(v344, v345);
                                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            v350 = (uint64_t)local_938;
                                            v351 = (uint64_t)&local_938[16];
                                            goto L_b65;
                                        }
                                        v344 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v345 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                        v348 = v_fsub32x4(v344, v345);
                                        v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v350 = (uint64_t)local_938;
                                        v351 = (uint64_t)&local_938[16];
                                        goto L_b65;
                                    }
                                    v403 = v403 + 16;
                                }
                                v345 = v_fmin_x86_32x4(v345, v404);
                                v344 = v_fmax_x86_32x4(v344, v405);
                                v401 = v401 + 1;
                                v402 = 1;
                            } while (v401 != v400);
                            v347 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v348 = v_fsub32x4(v344, v345);
                            v349 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v350 = (uint64_t)local_938;
                            v351 = (uint64_t)&local_938[16];
                        }
                    }
                }
            }
        L_b65:
            v414 = v_fmuladd32x4(v348, v349, v347);
            v415 = v_fmin_x86_32x4(v_shuffle32x4(v414, v414, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
            *(uint128_t *)v350 = v_fadd32x4(v345, v415);
            *(uint128_t *)(v350 + 16) = v_fsub32x4(v344, v415);
            v416 = v2->f0x14_32;
            v2->f0x14_32 = v416 + 1;
            v417 = (void *)v2 + (uint64_t)v416 * 112;
            *(uint128_t *)(v417 + 32) = *(uint128_t *)v350;
            *(uint128_t *)(v417 + 48) = *(uint128_t *)v351;
            v418 = *(v256_u *)(v350 + 32);
            v419 = *(v256_u *)(v350 + 80);
            *(v256_u *)(v417 + 96) = *(v256_u *)(v350 + 64);
            *(v256_u *)(v417 + 64) = v418;
            *(v256_u *)(v417 + 112) = v419;
            v420 = sub_141369eb0(v13, v346, v350);
            v2->f0x4_32 = v2->f0x4_32 | (uint32_t)v420;
            v2->f0x560_8 = 1;
            return;
        }
    }
    v421 = *(ptr_u *)(v12 + 32);
    *(uint128_t *)local_938 = *(uint128_t *)(v421 + 48);
    *(uint128_t *)&local_938[16] = *(uint128_t *)(v421 + 64);
    v422 = *(v256_u *)((void *)v13 + 80);
    *(v256_u *)&local_938[64] = *(v256_u *)((void *)v13 + 96);
    *(v256_u *)&local_938[48] = v422;
    v423 = *(uint128_t *)((void *)v13 + 128);
    v424 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v423, v423, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v425 = v_fmuladd32x4(v_shuffle64x2(v424, v424, 1, 3), 0x4200000042000000, v423);
    *(uint128_t *)&local_938[96] = v425;
    v426 = *(uint128_t *)local_938;
    v427 = *(uint128_t *)&local_938[16];
    v428 = *(uint128_t *)&local_938[48];
    v429 = *(uint128_t *)&local_938[64];
    v430 = *(uint128_t *)&local_938[80];
    v431 = v_fsub32x4(v427, v426);
    v432 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v427, v426));
    v433 = (uint32_t)v432;
    v434 = v_fmul32x4(v431, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v435 = v_fmuladd32x4(v430, v_shuffle32x4(v432, v432, 2, 2, 6, 6), v_fmuladd32x4(v429, v_shuffle32x4(v432, v432, 1, 1, 5, 5), v_fmuladd32x4(v428, v_shuffle32x4(v433, v433, 0, 0, 0, 0), v425)));
    v436 = (uint32_t)v434;
    v437 = v_fmuladd32x4(v430 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v434, v434, 2, 2, 6, 6), v_fmuladd32x4(v429 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v434, v434, 1, 1, 5, 5), v_fmul32x4(v428 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v436, v436, 0, 0, 0, 0))));
    v438 = v_fsub32x4(v435, v437);
    if (!(as_f32((uint32_t)v162) >= as_f32((uint32_t)v_shuffle64x2(v438, v438, 1, 2)))) {
        v2->f0x560_8 = 1;
        return;
    }
    v439 = v_fadd32x4(v437, v435);
    if (!(as_f32((uint32_t)v_shuffle64x2(v439, v439, 1, 2)) >= *(float_u *)&local_1e8[208])) {
        v2->f0x560_8 = 1;
        return;
    }
    v440 = sub_141369eb0(v13, (uint16_t)*(uint32_u *)&local_1e8[252], local_938);
    *(uint32_u *)&local_938[32] = v440;
    v441 = v_fmuladd32x4(v431, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xba83126fba83126f, 0xba83126fba83126f));
    v442 = v_fmin_x86_32x4(v_shuffle32x4(v441, v441, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
    *(uint128_t *)local_938 = v_fadd32x4(v426, v442);
    *(uint128_t *)&local_938[16] = v_fsub32x4(v427, v442);
    v443 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v443 + 1;
    v444 = (void *)v2 + (uint64_t)v443 * 112;
    *(uint128_t *)(v444 + 32) = *(uint128_t *)local_938;
    *(uint128_t *)(v444 + 48) = *(uint128_t *)&local_938[16];
    v445 = *(v256_u *)&local_938[32];
    v446 = *(v256_u *)&local_938[64];
    *(v256_u *)(v444 + 112) = *(v256_u *)&local_938[80];
    *(v256_u *)(v444 + 64) = v445;
    *(v256_u *)(v444 + 96) = v446;
    v2->f0x4_32 = v2->f0x4_32 | (uint32_t)v440;
    v2->f0x560_8 = 1;
    return;
}

int32_t sub_141369eb0(struct s_141369eb0_0 *a1, uint16_t a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10;
    float v4, v11;
    void *v6;
    uint128_t local_58;

    if ((a2 >> 8) & 1) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        sub_14026db50(&local_58, a1, (uint32_t)(uint16_t)v1 | 0x10000);
        v2 = local_58;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_149a628b0;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
            return 256;
        }
    }
    if (!((a2 >> 9) & 1)) {
        return 0;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(a3 + 16);
    v9 = VCALL(v6, 6)(v6);
    if (*(float_u *)&g_149a628a8 > as_f32((uint32_t)v9)) {
        v10 = v_fsub32x4(v8, v7);
        v11 = *(float_u *)&g_149a628ac;
        if (v11 * v11 * v11 > as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) {
            return 512;
        }
    }
    return 0;
}

void sub_141369fb0(struct s_141369fb0_0 *a1, struct s_141369fb0_1 *a2, void *a3, struct s_141369fb0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1;
    uint16_t v2;
    uint64_t v3, v4, v9, v13, v30, v39;
    uint32_t v5, v7, v33;
    uint128_t v6, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v36,
        v37, v38, v40, v41;
    struct s_141369fb0_32 *v8;
    v256_t v10, v31;
    void *v19, *v29, *v32, *v35;
    struct s_141369fb0_33 *v34;
    uint8_t local_238[192];
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x6c_f32;
    v2 = a2->f0x9a_16;
    a1->f0x8_64 = a5;
    a1->f0x0_64 = 12;
    if (v2 < 2) {
        return;
    }
    *(ptr_u *)&local_128[24] = a1;
    __chkstk();
    *(ptr_u *)&local_128[16] = local_238;
    v3 = 0;
    v4 = (uint64_t)local_238;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(a2->f0x70_64 + v3);
        if (v8 == NULL || v1 * 0.1f > v8->f0x6c_f32) goto continue_b4;
        v9 = a2->f0x78_64 + (v3 << 3);
        v10 = *(v256_u *)v9;
        *(v256_u *)&local_178[32] = *(v256_u *)(v9 + 32);
        *(v256_u *)local_178 = v10;
        v11 = *(uint128_t *)((void *)v8 + 32);
        v12 = *(uint128_t *)((void *)v8 + 48);
        *(uint128_t *)local_108 = 0;
        __chkstk();
        *(uint128_t *)local_f8 = 0;
        *(uint64_u *)&local_108[8] = v4 - 16;
        *(uint32_u *)local_108 = 1;
        __chkstk();
        v13 = v4 - 32;
        *(uint64_u *)&local_f8[8] = v13;
        *(uint32_u *)local_f8 = 1;
        *(uint128_t *)local_128 = v11;
        local_138 = v12;
        *(ptr_u *)(v4 - 48) = a3;
        *(ptr_u *)(v4 - 40) = local_178;
        sub_14136a360(&local_138, local_128, local_108, local_f8, __unset(stack_28), __unset(stack_30));
        if (*(uint32_u *)&local_108[4] == 0 || *(uint32_u *)&local_f8[4] == 0) {
            v4 = v13;
            goto continue_b4;
        }
        v14 = *(uint128_t *)*(uint64_u *)&local_108[8];
        v15 = *(uint128_t *)*(uint64_u *)&local_f8[8];
        v16 = v_fsub32x4(v15, v14);
        if (0.15f > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2) & 0x7fffffff)) {
            v4 = v13;
            goto continue_b4;
        }
        v17 = *(uint128_t *)a3;
        v18 = *(uint128_t *)(a3 + 16);
        v19 = a3 + 32;
        v20 = *(uint128_t *)v19;
        v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v16);
        v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v15, v14));
        v23 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
        v25 = (uint32_t)v21;
        v26 = v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v27 = v_fsub32x4(v24, v26);
        if (!(a4->f0x4_f32 >= as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2))) || (v28 = v_fadd32x4(v26, v24), !(as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) >= a4->f0x0_f32))) {
            v4 = v13;
            goto continue_b4;
        }
        v29 = (void *)a5;
        v30 = (uint64_t)v5 * 112 + (uint64_t)v29;
        if (v29 != NULL) {
            *(uint64_u *)v30 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v30 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v30 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v30 + 16) + 8) = 0xff7fffffff7fffff;
        }
        v31 = *(v256_u *)a3;
        v32 = *(ptr_u *)&local_128[16];
        v6 = v_fadd32x4(v22, v6);
        *(v256_u *)(v30 + 80) = *(v256_u *)v19;
        *(v256_u *)(v30 + 48) = v31;
        *(uint128_t *)v30 = v14;
        *(uint128_t *)(v30 + 16) = v15;
        v33 = v7 + 1;
        *(uint128_t *)(v32 + ((uint64_t)v7 << 4)) = v22;
        if (v5 == 11) {
            v34 = *(ptr_u *)&local_128[24];
            v34->f0x4_32 = 12;
            v7 = v33;
            v5 = 12;
            break;
        }
        v4 = v13;
        v5 = v5 + 1;
        v7 = v33;
    continue_b4:
        v3 = v3 + 8;
        if ((uint32_t)v2 << 3 == v3) {
            v34 = *(ptr_u *)&local_128[24];
            v34->f0x4_32 = v5;
            if (v5 != 0) break;
            return;
        }
    }
    if (v7 == 0) {
        return;
    }
    v35 = *(ptr_u *)&local_128[16];
    v36 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v5);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = rcpps(v37);
    v39 = 0;
    while ((v40 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v6), *(uint128_u *)(v35 + v39)), v41 = v_fmul32x4(v40, v40), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.0025000002f))) {
        v39 = v39 + 16;
        if ((uint64_t)v7 << 4 == v39) {
            return;
        }
    }
    v34->f0x4_32 = 0;
    return;
}

void sub_14136a360(struct s_14136a360_0 *a1, struct s_14136a360_1 *a2, struct s_14136a360_2 *a3, struct s_14136a360_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14136a360_33 *v1;
    struct s_14136a360_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68;
    uint32_t v11, v70;
    void *v69, *v71;

    v1 = (struct s_14136a360_33 *)a5;
    v2 = (struct s_14136a360_32 *)a6;
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x8_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a3->f0x4_32;
    v12 = *(uint128_t *)&v2->f0x10_32;
    v13 = *(uint128_t *)&v2->f0x20_32;
    v14 = *(uint128_t *)v1;
    v15 = v2->f0x4_32;
    v16 = *(uint128_t *)((void *)v1 + 16);
    v17 = *(uint128_t *)v2;
    v18 = v_fmul32x4(v6, v12);
    v19 = v_fmul32x4(v4, v12);
    v20 = a2->f0x8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v10, v13);
    v23 = v_fmul32x4(v21, v13);
    v24 = v2->f0x0_32;
    v25 = v2->f0x24_32;
    v26 = v2->f0x10_32;
    v27 = v2->f0x14_32;
    v28 = v2->f0x20_32;
    v29 = v2->f0x30_32;
    v30 = *(uint128_t *)((void *)v1 + 32);
    v31 = v2->f0x34_32;
    v32 = v2->f0x8_32;
    v33 = a2->f0x0_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v36 = v2->f0x18_32;
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v38 = v2->f0x28_32;
    v39 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v40 = v2->f0x38_32;
    v41 = v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 48))));
    v42 = v_fmul32x4(v17, v8);
    v43 = v_fmul32x4(v34, v17);
    v44 = v_fmuladd32x4(v35, v8, v41);
    v45 = v_fmuladd32x4(v34, v35, v41);
    v46 = *(uint128_t *)&v2->f0x30_32;
    v47 = v_fmuladd32x4(v6, v37, v44);
    v48 = v_fmuladd32x4(v37, v6, v45);
    v49 = v_fmuladd32x4(v10, v39, v47);
    v50 = v_fmuladd32x4(v21, v39, v47);
    v51 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v52 = v_fmuladd32x4(v4, v37, v45);
    v53 = v_fmuladd32x4(v4, v37, v44);
    v54 = v_fmuladd32x4(v10, v39, v48);
    v55 = v_fmuladd32x4(v21, v39, v48);
    v56 = v_fmuladd32x4(v10, v39, v52);
    v57 = v_fmuladd32x4(v21, v39, v52);
    v58 = v_fmuladd32x4(v39, v10, v53);
    v59 = v_fmuladd32x4(v21, v39, v53);
    v60 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v63 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v65 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    v66 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v67 = v1->f0x38_32;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v11 + 1;
    *(uint128_t *)(v69 + ((uint64_t)v11 << 4)) = v_shuffle32x4(v_fadd32x4(v46, v_fmin_x86_32x4(v_fmin_x86_32x4(v42, v43), v_fmin_x86_32x4(v_fmin_x86_32x4(v18, v19), v_fmin_x86_32x4(v22, v23)))), v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v51), v60), v64), v65), v66), v61), v62), v63), v68), 0, 1, 2, 7);
    v70 = a4->f0x4_32;
    v71 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v70 + 1;
    *(uint128_t *)(v71 + ((uint64_t)v70 << 4)) = v_shuffle32x4(v_fadd32x4(v46, v_fmax_x86_32x4(v_fmax_x86_32x4(v42, v43), v_fmax_x86_32x4(v_fmax_x86_32x4(v18, v19), v_fmax_x86_32x4(v22, v23)))), v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v51), v60), v64), v65), v66), v61), v62), v63), v68), 0, 1, 2, 7);
    return;
}

void sub_14136a660(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v23, v33, v46, v58, v60, v64, v65, v67, v77, v79, v84, v97, v99, v104, v116,
        v121, v131, v160, v171, v172, v173, v175, v176, v177;
    void *v2, *v11, *v13, *v15, *v17, *v18, *v20, *v28, *v30, *v32, *v35, *v36, *v38, *v39, *v40, *v43,
        *v45, *v48, *v50, *v51, *v54, *v56, *v57, *v61, *v63, *v68, *v69, *v71, *v74, *v76, *v81, *v83,
        *v85, *v86, *v88, *v90, *v92, *v94, *v96, *v98, *v101, *v103, *v105, *v107, *v109, *v111, *v113,
        *v115, *v118, *v120, *v123, *v125, *v128, *v130, *v132, *v134, *v136, *v138, *v140, *v141, *v143,
        *v145, *v147, *v149, *v150, *v151, *v153, *v155, *v157, *v159, *v161, *v163, *v165, *v167, *v169,
        *v170, *v174, *v178, *v179, *v182, *v184, *v186, *v188, *v189, *v190, *v192, *v194, *v195;
    int64_t v3, v6, v9, v10, v16, v22, v24, v25, v26, v27, v34, v41;
    struct s_14136a660_84 *v7;
    struct s_14136a660_85 *v12;
    uint128_t v14, v19, v31, v37, v44, v49, v55, v62, v70, v75, v82, v89, v95, v102, v108, v114, v119,
        v124, v129, v135, v139, v144, v148, v154, v158, v164, v168, v183, v187, v193;
    struct s_14136a660_56 *v21, *v52, *v110, *v137, *v166;
    struct s_14136a660_92 *v29;
    struct s_14136a660_32 *v42, *v53, *v59, *v73, *v146, *v152, *v180, *v181;
    struct s_14136a660_76 *v47;
    struct s_14136a660_36 *v66;
    struct s_14136a660_40 *v72;
    struct s_14136a660_42 *v78;
    struct s_14136a660_43 *v80;
    struct s_14136a660_47 *v87;
    struct s_14136a660_46 *v91;
    struct s_14136a660_50 *v93;
    struct s_14136a660_53 *v100;
    struct s_14136a660_57 *v106;
    struct s_14136a660_60 *v112;
    struct s_14136a660_64 *v117;
    struct s_14136a660_66 *v122;
    struct s_14136a660_70 *v126;
    struct s_14136a660_72 *v127;
    struct s_14136a660_78 *v133, *v142, *v156, *v162;
    struct s_14136a660_80 *v185;
    struct s_14136a660_82 *v191;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_70 = v4;
                local_78 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    if (v3 > v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v11 + 16) + 256) + 8);
                            v14 = VCALL(v13, 6)(v13);
                            v15 = *(ptr_u *)(v12->f0x100_64 + 8);
                            if (as_f32((uint32_t)v14) > as_f32((uint32_t)VCALL(v15, 6)(v15))) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v16 = (v9 - 1) >> 1;
                            v17 = a1 + (v16 << 3);
                            v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v17 + 256) + 8);
                            v19 = VCALL(v18, 6)(v18);
                            v20 = *(ptr_u *)(v7->f0x100_64 + 8);
                            if (!(as_f32((uint32_t)v19) > as_f32((uint32_t)VCALL(v20, 6)(v20)))) break;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)v17;
                            if (v16 < v3) {
                                v9 = v16;
                                break;
                            }
                            v9 = v16;
                        }
                    }
                    *(ptr_u *)(a1 + (v9 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v21 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 3;
                    v24 = v23 - 1;
                    local_80 = v24;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            v28 = a1 + (v27 << 4);
                            v29 = *(ptr_u *)(v28 + 8);
                            v30 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v28 + 16) + 256) + 8);
                            v31 = VCALL(v30, 6)(v30);
                            v32 = *(ptr_u *)(v29->f0x100_64 + 8);
                            if (as_f32((uint32_t)v31) > as_f32((uint32_t)VCALL(v32, 6)(v32))) {
                                v26 = (v27 << 1) + 1;
                            } else {
                                v26 = (v27 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v27 << 3)) = *(uint64_u *)(a1 + (v26 << 3));
                            v27 = v26;
                        } while (v27 < v25);
                    }
                    if (((uint8_t)v22 & 8) == 0 && v26 == v25) {
                        *(uint64_u *)(a1 + (v25 << 3)) = *(uint64_u *)(a1 + (v23 << 3) - 8);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b109;
                    for (;;) {
                        v33 = v26 - 1;
                        v34 = v33 >> 1;
                        v35 = a1 + (v34 << 3);
                        v36 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v35 + 256) + 8);
                        v37 = VCALL(v36, 6)(v36);
                        v38 = *(ptr_u *)(v21->f0x100_64 + 8);
                        if (!(as_f32((uint32_t)v37) > as_f32((uint32_t)VCALL(v38, 6)(v38)))) break;
                        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v35;
                        if (v33 <= 1) {
                            v26 = 0;
                            break;
                        }
                        v26 = v34;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v26 << 3)) = v21;
                    if (v22 <= 8) {
                        return;
                    }
                }
            }
            v39 = a2 - 8;
            v40 = a1 + (v3 << 3);
            local_78 = (uint64_t)v2;
            local_70 = a3;
            v41 = (int64_t)((uint64_t)v39 - (uint64_t)a1) >> 3;
            if (v41 < 41) {
                v42 = *(ptr_u *)a1;
                v43 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v40 + 256) + 8);
                v44 = VCALL(v43, 6)(v43);
                v45 = *(ptr_u *)(v42->f0x100_64 + 8);
                if (as_f32((uint32_t)v44) > as_f32((uint32_t)VCALL(v45, 6)(v45))) {
                    v46 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v46;
                }
                v47 = *(ptr_u *)v40;
                v48 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v39 + 256) + 8);
                v49 = VCALL(v48, 6)(v48);
                v50 = *(ptr_u *)(v47->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v49) > as_f32((uint32_t)VCALL(v50, 6)(v50)))) {
                    v51 = v40;
                    goto L_b29;
                }
                v52 = *(ptr_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v40;
                *(ptr_u *)v40 = v52;
                v53 = *(ptr_u *)a1;
                v54 = *(ptr_u *)(v52->f0x100_64 + 8);
                v55 = VCALL(v54, 6)(v54);
                v56 = *(ptr_u *)(v53->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v55) > as_f32((uint32_t)VCALL(v56, 6)(v56)))) {
                    v51 = v40;
                    goto L_b29;
                }
                v57 = a1;
            } else {
                v58 = v41 + 1;
                local_68 = (uint64_t)v39;
                v59 = *(ptr_u *)a1;
                local_80 = v3;
                v60 = v58 & 0xfffffffffffffff8;
                v57 = a1 + v60;
                v61 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v57 + 256) + 8);
                v62 = VCALL(v61, 6)(v61);
                v63 = *(ptr_u *)(v59->f0x100_64 + 8);
                if (as_f32((uint32_t)v62) > as_f32((uint32_t)VCALL(v63, 6)(v63))) {
                    v64 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v64;
                }
                v65 = v58 >> 3;
                v66 = *(ptr_u *)v57;
                v67 = v65 << 4;
                v68 = a1 + v67;
                v69 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v68 + 256) + 8);
                v70 = VCALL(v69, 6)(v69);
                v71 = *(ptr_u *)(v66->f0x100_64 + 8);
                if (as_f32((uint32_t)v70) > as_f32((uint32_t)VCALL(v71, 6)(v71))) {
                    v72 = *(ptr_u *)v68;
                    *(uint64_u *)v68 = *(uint64_u *)v57;
                    *(ptr_u *)v57 = v72;
                    v73 = *(ptr_u *)a1;
                    v74 = *(ptr_u *)(v72->f0x100_64 + 8);
                    v75 = VCALL(v74, 6)(v74);
                    v76 = *(ptr_u *)(v73->f0x100_64 + 8);
                    if (as_f32((uint32_t)v75) > as_f32((uint32_t)VCALL(v76, 6)(v76))) {
                        v77 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v77;
                    }
                }
                v78 = *(ptr_u *)v40;
                local_60 = (uint64_t)v57;
                v79 = -v65;
                v80 = *(ptr_u *)(v40 - v60);
                v81 = *(ptr_u *)(v78->f0x100_64 + 8);
                v82 = VCALL(v81, 6)(v81);
                v83 = *(ptr_u *)(v80->f0x100_64 + 8);
                if (as_f32((uint32_t)v82) > as_f32((uint32_t)VCALL(v83, 6)(v83))) {
                    v84 = *(uint64_u *)v40;
                    v85 = v40 + (v79 << 3);
                    *(uint64_u *)v40 = *(uint64_u *)v85;
                    *(uint64_u *)v85 = v84;
                }
                v86 = v40 + v60;
                v87 = *(ptr_u *)v40;
                v88 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v86 + 256) + 8);
                v89 = VCALL(v88, 6)(v88);
                v90 = *(ptr_u *)(v87->f0x100_64 + 8);
                if (as_f32((uint32_t)v89) > as_f32((uint32_t)VCALL(v90, 6)(v90))) {
                    v91 = *(ptr_u *)v86;
                    *(uint64_u *)v86 = *(uint64_u *)v40;
                    *(ptr_u *)v40 = v91;
                    v92 = v40 + (v79 << 3);
                    v93 = *(ptr_u *)v92;
                    v94 = *(ptr_u *)(v91->f0x100_64 + 8);
                    v95 = VCALL(v94, 6)(v94);
                    v96 = *(ptr_u *)(v93->f0x100_64 + 8);
                    if (as_f32((uint32_t)v95) > as_f32((uint32_t)VCALL(v96, 6)(v96))) {
                        v97 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = *(uint64_u *)v92;
                        *(uint64_u *)v92 = v97;
                    }
                }
                v98 = v39 + (v79 << 3);
                v99 = -(v65 << 1);
                v100 = *(ptr_u *)(v39 - v67);
                v101 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v98 + 256) + 8);
                v102 = VCALL(v101, 6)(v101);
                v103 = *(ptr_u *)(v100->f0x100_64 + 8);
                if (as_f32((uint32_t)v102) > as_f32((uint32_t)VCALL(v103, 6)(v103))) {
                    v104 = *(uint64_u *)v98;
                    v105 = v39 + (v99 << 3);
                    *(uint64_u *)v98 = *(uint64_u *)v105;
                    *(uint64_u *)v105 = v104;
                }
                v106 = *(ptr_u *)v98;
                v107 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v39 + 256) + 8);
                v108 = VCALL(v107, 6)(v107);
                v109 = *(ptr_u *)(v106->f0x100_64 + 8);
                if (as_f32((uint32_t)v108) > as_f32((uint32_t)VCALL(v109, 6)(v109))) {
                    v110 = *(ptr_u *)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v98;
                    *(ptr_u *)v98 = v110;
                    v111 = v39 + (v99 << 3);
                    v112 = *(ptr_u *)v111;
                    v113 = *(ptr_u *)(v110->f0x100_64 + 8);
                    v114 = VCALL(v113, 6)(v113);
                    v115 = *(ptr_u *)(v112->f0x100_64 + 8);
                    if (as_f32((uint32_t)v114) > as_f32((uint32_t)VCALL(v115, 6)(v115))) {
                        v116 = *(uint64_u *)v98;
                        *(uint64_u *)v98 = *(uint64_u *)v111;
                        *(uint64_u *)v111 = v116;
                    }
                }
                v117 = *(ptr_u *)v57;
                v118 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v40 + 256) + 8);
                v119 = VCALL(v118, 6)(v118);
                v120 = *(ptr_u *)(v117->f0x100_64 + 8);
                if (as_f32((uint32_t)v119) > as_f32((uint32_t)VCALL(v120, 6)(v120))) {
                    v121 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v121;
                }
                v122 = *(ptr_u *)v40;
                v123 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v98 + 256) + 8);
                v124 = VCALL(v123, 6)(v123);
                v125 = *(ptr_u *)(v122->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v124) > as_f32((uint32_t)VCALL(v125, 6)(v125)))) {
                    v51 = v40;
                    goto L_b29;
                }
                v126 = *(ptr_u *)v98;
                *(uint64_u *)v98 = *(uint64_u *)v40;
                *(ptr_u *)v40 = v126;
                v127 = *(ptr_u *)v57;
                v128 = *(ptr_u *)(v126->f0x100_64 + 8);
                v129 = VCALL(v128, 6)(v128);
                v130 = *(ptr_u *)(v127->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v129) > as_f32((uint32_t)VCALL(v130, 6)(v130)))) {
                    v51 = v40;
                    goto L_b29;
                }
            }
            v131 = *(uint64_u *)v40;
            *(uint64_u *)v40 = *(uint64_u *)v57;
            *(uint64_u *)v57 = v131;
            v51 = v40;
        L_b29:
            while ((uint64_t)v51 > (uint64_t)a1) {
                v132 = v51 - 8;
                v133 = *(ptr_u *)v51;
                v134 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v132 + 256) + 8);
                v135 = VCALL(v134, 6)(v134);
                v136 = *(ptr_u *)(v133->f0x100_64 + 8);
                if (as_f32((uint32_t)v135) > as_f32((uint32_t)VCALL(v136, 6)(v136))) break;
                v137 = *(ptr_u *)v132;
                v138 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                v139 = VCALL(v138, 6)(v138);
                v140 = *(ptr_u *)(v137->f0x100_64 + 8);
                if (as_f32((uint32_t)v139) > as_f32((uint32_t)VCALL(v140, 6)(v140))) break;
                v51 = v132;
            }
            v141 = v40 + 8;
            while ((uint64_t)v141 < (uint64_t)a2) {
                v142 = *(ptr_u *)v51;
                v143 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v141 + 256) + 8);
                v144 = VCALL(v143, 6)(v143);
                v145 = *(ptr_u *)(v142->f0x100_64 + 8);
                if (as_f32((uint32_t)v144) > as_f32((uint32_t)VCALL(v145, 6)(v145))) break;
                v146 = *(ptr_u *)v141;
                v147 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                v148 = VCALL(v147, 6)(v147);
                v149 = *(ptr_u *)(v146->f0x100_64 + 8);
                if (as_f32((uint32_t)v148) > as_f32((uint32_t)VCALL(v149, 6)(v149))) break;
                v141 = v141 + 8;
            }
            v150 = v141;
            v151 = v51;
            for (;;) {
                if ((uint64_t)v141 < (uint64_t)a2) {
                    v152 = *(ptr_u *)v141;
                    v153 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                    v154 = VCALL(v153, 6)(v153);
                    v155 = *(ptr_u *)(v152->f0x100_64 + 8);
                    if (!(as_f32((uint32_t)v154) > as_f32((uint32_t)VCALL(v155, 6)(v155)))) {
                        v156 = *(ptr_u *)v51;
                        v157 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v141 + 256) + 8);
                        v158 = VCALL(v157, 6)(v157);
                        v159 = *(ptr_u *)(v156->f0x100_64 + 8);
                        if (as_f32((uint32_t)v158) > as_f32((uint32_t)VCALL(v159, 6)(v159))) goto L_b44;
                        if (v141 != v150) {
                            v160 = *(uint64_u *)v150;
                            *(uint64_u *)v150 = *(uint64_u *)v141;
                            *(uint64_u *)v141 = v160;
                        }
                        v150 = v150 + 8;
                    }
                    v141 = v141 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v151 <= (uint64_t)a1) {
                    v161 = v151;
                } else {
                    do {
                        v162 = *(ptr_u *)v51;
                        v161 = v151 - 8;
                        v163 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v161 + 256) + 8);
                        v164 = VCALL(v163, 6)(v163);
                        v165 = *(ptr_u *)(v162->f0x100_64 + 8);
                        if (!(as_f32((uint32_t)v164) > as_f32((uint32_t)VCALL(v165, 6)(v165)))) {
                            v166 = *(ptr_u *)v161;
                            v167 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                            v168 = VCALL(v167, 6)(v167);
                            v169 = *(ptr_u *)(v166->f0x100_64 + 8);
                            if (as_f32((uint32_t)v168) > as_f32((uint32_t)VCALL(v169, 6)(v169))) {
                                v161 = v151;
                                goto L_b54;
                            }
                            v170 = v51 - 8;
                            if (v151 == v51) {
                                v51 = v170;
                            } else {
                                v171 = *(uint64_u *)v170;
                                *(uint64_u *)v170 = *(uint64_u *)v161;
                                *(uint64_u *)v161 = v171;
                                v51 = v170;
                            }
                        }
                        v151 = v161;
                    } while ((uint64_t)v151 > (uint64_t)a1);
                }
            L_b54:
                if (v141 == a2 && v161 == a1) break;
                if (v161 == a1) {
                    if (v150 != v141) {
                        v172 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = v172;
                    }
                    v173 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = *(uint64_u *)v141;
                    *(uint64_u *)v141 = v173;
                    v141 = v141 + 8;
                    v51 = v51 + 8;
                    v150 = v150 + 8;
                    v151 = v161;
                } else {
                    v151 = v161 - 8;
                    if (v141 == a2) {
                        v174 = v51 - 8;
                        v175 = *(uint64_u *)v174;
                        if (v161 != v51) {
                            v176 = *(uint64_u *)v151;
                            *(uint64_u *)v151 = v175;
                            *(uint64_u *)v174 = v176;
                            v175 = v176;
                        }
                        v150 = v150 - 8;
                        *(uint64_u *)v174 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = v175;
                        v51 = v174;
                    } else {
                        v177 = *(uint64_u *)v141;
                        *(uint64_u *)v141 = *(uint64_u *)v151;
                        *(uint64_u *)v151 = v177;
                        v141 = v141 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v150)) {
                sub_14136a660(v150, a2, a3);
                v2 = v51;
                a2 = v51;
                v150 = a1;
            } else {
                sub_14136a660(a1, v51, a3);
                v2 = a2;
                a1 = v150;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v150;
    }
    if (a1 == a2) {
        return;
    }
    v178 = a1 + 8;
    if (v178 == a2) {
        return;
    }
    v179 = a1;
    do {
        v180 = *(ptr_u *)a1;
        v181 = *(ptr_u *)(v179 + 8);
        v182 = *(ptr_u *)(v181->f0x100_64 + 8);
        v183 = VCALL(v182, 6)(v182);
        v184 = *(ptr_u *)(v180->f0x100_64 + 8);
        if (!(as_f32((uint32_t)v183) > as_f32((uint32_t)VCALL(v184, 6)(v184)))) {
            v185 = *(ptr_u *)(v178 - 8);
            v186 = *(ptr_u *)(v181->f0x100_64 + 8);
            v187 = VCALL(v186, 6)(v186);
            v188 = *(ptr_u *)(v185->f0x100_64 + 8);
            if (!(as_f32((uint32_t)v187) > as_f32((uint32_t)VCALL(v188, 6)(v188)))) {
                v189 = v178;
            } else {
                v190 = v178;
                for (;;) {
                    v189 = v190 - 8;
                    v191 = *(ptr_u *)(v190 - 16);
                    *(uint64_u *)v190 = *(uint64_u *)v189;
                    v192 = *(ptr_u *)(v181->f0x100_64 + 8);
                    v193 = VCALL(v192, 6)(v192);
                    v194 = *(ptr_u *)(v191->f0x100_64 + 8);
                    if (as_f32((uint32_t)v193) > as_f32((uint32_t)VCALL(v194, 6)(v194))) {
                        v190 = v189;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v178, v179 + 16);
            v189 = a1;
        }
        v195 = v178 + 8;
        *(ptr_u *)v189 = v181;
        v179 = v178;
        v178 = v195;
    } while (v178 != a2);
    return;
}

struct s_14136b140_0 *sub_14136b140(struct s_14136b140_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    a1->f0x0_64 = 160;
    a1->f0x36610_64 = 160;
    *(v256_u *)&a1->f0x6cc20_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6cc2c) = v256(0, 0, 0, 0);
    v1 = 16;
    do {
        sub_14136b280((void *)a1 + v1);
        v1 = v1 + 1392;
    } while (v1 != 0x36610);
    a1->f0x4_32 = 160;
    v2 = a1->f0x36614_32;
    if (v2 > 159) {
        if (v2 != 160) {
            v3 = 0;
            do {
                *(uint64_u *)((void *)a1 + v3 + 0x6cc30) = 12;
                v3 = v3 + 1392;
            } while ((uint64_t)v2 * 1392 + 0xfffffffffffc9a00 != v3);
        }
    } else {
        v4 = (uint64_t)v2 * 1392 + 0x36620;
        do {
            sub_14136b280((void *)a1 + v4);
            v4 = v4 + 1392;
        } while (v4 != 0x6cc20);
    }
    a1->f0x36614_32 = 160;
    if (a1->f0x6cc24_32 <= 23 && a1->f0x6cc20_32 <= 23) {
        sub_145336e20((void *)a1 + 0x6cc20, 24);
    }
    a1->f0x6cc24_32 = 24;
    if (a1->f0x6cc34_32 <= 23 && a1->f0x6cc30_32 <= 23) {
        sub_145336e20((void *)a1 + 0x6cc30, 24);
    }
    a1->f0x6cc34_32 = 24;
    return a1;
}

struct s_14136b280_0 *sub_14136b280(struct s_14136b280_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x10_64 = 12;
    sub_145510c80(a1);
    return a1;
}
