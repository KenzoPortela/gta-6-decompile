#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400465c0.h"
#include "unsorted/140046610.h"
#include "unsorted/140046660.h"
#include "unsorted/140046740.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401ccb50.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402dd990.h"
#include "unsorted/1404be590.h"
#include "unsorted/14062aa60.h"
#include "unsorted/140755130.h"
#include "unsorted/14082d230.h"
#include "unsorted/140844220.h"
#include "unsorted/14089b680.h"
#include "unsorted/1408de420.h"
#include "unsorted/140a95860.h"
#include "unsorted/140c02690.h"
#include "unsorted/140c4ae20.h"
#include "unsorted/140f6afb0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/142620140.h"
#include "unsorted/143250400.h"
#include "unsorted/144e93230.h"
#include "unsorted/144f68c40.h"
#include "unsorted/145086680.h"
#include "unsorted/1455db8cc.h"

void sub_144e5f6d0(struct s_140046740_1 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v14, v19, v33, v34, v35, v39, v40, v41, v45, v47, v50, v52, v53, v54,
        v57, v58;
    void *v4, *v16, *v27;
    uint128_t v7, v12, v13, v17, v18, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v37,
        v38, v42, v43, v44, v49, v59, v60, v61, v62;
    float v8, v11;
    int32_t v9, v48;
    struct s_144e5f6d0_32 *v10;
    struct s_144e5f6d0_34 *v15;
    uint32_t v36, v46, v56;
    struct s_1401ccb50_2 *v51;
    v256_t v55;
    uint8_t local_9a8[136];
    uint8_t local_920[40];
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint8_t local_838[16];
    uint8_t local_828[16];
    uint128_t local_818;
    uint8_t local_808[16];
    uint8_t local_7f8[16];
    uint8_t local_7e8[32];
    uint8_t local_7c8[770];
    uint8_t local_4ac[964];

    v1 = (uint32_t)sub_144e60030();
    v2 = v1 * 912;
    v3 = v1 * 8164;
    v4 = (void *)g_1476aead0 + v2;
    v5 = v2 + (uint64_t)g_1476aee5c;
    *(uint32_u *)v5 = 905;
    v6 = v3 + (uint64_t)g_1476acae0;
    *(uint32_u *)v6 = 0;
    memset(v4, 0, 905);
    sub_140046660();
    local_818 = 0;
    sub_140046740(local_7c8, a1, 40.0f, sub_144f696c0(), &local_818, 0);
    v7 = *(uint128_t *)((void *)a1 + 240);
    local_848 = v7;
    sub_140a95890(local_7f8, &local_848);
    v8 = *(float_u *)local_7f8;
    v9 = *(uint32_u *)&local_7c8[752];
    v10 = *(ptr_u *)&g_14a02cf00;
    *(uint64_u *)&local_9a8[56] = v1;
    *(ptr_u *)&local_9a8[112] = a1;
    v11 = 1.0f / *(float_u *)&local_7f8[8];
    *(uint32_u *)&local_7c8[752] = v9 + 1;
    *(uint8_t *)(g_1476aaafa + v1) = 0;
    *(uint32_u *)&local_9a8[68] = 0x476aaa01;
    v12 = (uint128_t)as_u32(v8 + v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(0x3f800000, as_u32(v11 + *(float_u *)&local_7f8[4]), 0, 32), 0, 4, 2, 3), 0x7f7fffff, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v14 = (uint64_t)local_9a8 + ((int64_t)v9 << 5);
    *(uint128_t *)(v14 + 1104) = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)local_7f8, 0xff7fffff, 0, 1, 4, 3), (uint128_t)as_u32(v8), 0, 1, 2, 4);
    *(uint128_t *)(v14 + 1120) = v13;
    v15 = *(ptr_u *)(v10->f0x7b0_64 + 80);
    if (v15 != NULL) {
        v16 = (void *)v15->f0xc8_64;
        if (v16 == NULL) {
            v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v18 = *(uint128_t *)(v16 + 240);
            v17 = *(uint128_t *)(v16 + 256);
            *(uint32_u *)&local_9a8[68] = 0;
        }
    } else {
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    *(uint128_t *)&local_920[8] = v17;
    *(uint128_t *)&local_920[24] = v18;
    local_858 = v7;
    sub_1407551e0(local_808, &local_858);
    sub_1400465c0(local_7e8, local_808);
    v19 = *(uint64_u *)&local_9a8[56] * 480;
    v20 = *(uint32_u *)&g_1476b41e0;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint64_u *)&g_1476b41d8;
    v23 = *(uint32_u *)&g_14a91d744;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)local_7e8;
    v26 = *(uint128_t *)&local_7e8[16];
    v27 = *(ptr_u *)&g_1492db3b0;
    *(uint64_u *)&local_9a8[72] = 0;
    v28 = *(uint64_u *)(g_1476b8a20 + v19);
    v29 = v_sitof32x4(v_add32x4(v22, v_eq32x4(__clobbered_xmm4, __clobbered_xmm4)));
    *(ptr_u *)&local_9a8[104] = (void *)g_1476b8a10 + v19;
    v30 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.5f);
    v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28);
    v32 = v_fmuladd32x4(v21, v29, v31);
    *(uint64_u *)&local_9a8[80] = 0xff7fffff7f7fffff;
    *(uint64_u *)&local_9a8[88] = 0;
    v33 = 0;
    v34 = 0;
    v35 = 320;
    do {
        *(uint64_u *)&local_9a8[120] = v33;
        v36 = (uint32_t)v33 << 9;
        *(uint64_u *)&local_9a8[128] = v34;
        v37 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v36 - 0x4c00)), 0, 32);
        v38 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v36 - 0x4a00)), 0, 32);
        v39 = 0;
        v40 = 0xffffbc00;
        do {
            v41 = v39 + ((uint64_t)v27 + v35);
            if (*(uint16_u *)v41 == 0) goto continue_b4;
            v42 = v_fadd32x4(v24, (uint128_t)*(uint64_u *)(v41 - 8));
            v43 = v_shuffle32x4(insert128(v_shuffle32x4(v37, insert128(__clobbered_xmm5, as_u32((float)(int32_t)v40), 0, 32), 0, 4, 2, 3), (uint64_t)v42, 64, 64), v37, 0, 1, 2, 4);
            local_888 = v43;
            v44 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v40 + 512)), 0, 32), 0, 4, 2, 3), v42, 0, 1, 5, 7), v38, 0, 1, 2, 4);
            local_898 = v44;
            sub_144e5fe90(&local_888, &local_898, (uint16_t)v34);
            local_8b8 = v_shuffle32x4(v32, v32, 0, 1, -1, 4);
            local_8a8 = v_shuffle32x4(v31, v31, 0, 1, -1, 4);
            local_8c8 = v43;
            local_8d8 = v44;
            v45 = sub_144e60060(&local_8a8, &local_8b8, &local_8c8, &local_8d8, (uint32_t)v34);
            if ((uint8_t)v45 != 0) {
                *(uint64_u *)&local_9a8[72] = (v45 & 0xffffffffffffff00) | 1;
            }
            v46 = *(uint32_u *)v6;
            local_868 = v44;
            local_878 = v43;
            v47 = sub_144e60200(local_7c8, &local_878, &local_868, (uint32_t)v34, v4, v46 == 0, (uint32_t)v24);
            v27 = *(ptr_u *)&g_1492db3b0;
            if ((uint32_t)v47 == 0) goto continue_b4;
            v48 = *(uint32_u *)v6;
            if (v48 == 4080) break;
            if (*(uint8_t *)&local_9a8[68] == 0 && *(uint8_t *)(g_1476aaafa + *(uint64_u *)&local_9a8[56]) == 0) {
                *(uint8_t *)(g_1476aaafa + *(uint64_u *)&local_9a8[56]) = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_920[24], v44) & v_fcmp_ole32x4(v43, *(uint128_u *)&local_920[8])) & 7) == 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v43, v26) & v_fcmp_ole32x4(v25, v44)) & 3) == 0) {
                v49 = *(uint128_t *)&local_9a8[80];
                *(uint128_t *)&local_9a8[80] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v49, v42, 0, 5, 2, 3), v_shuffle32x4(v42, v49, 0, 5, 2, 3)), v49, v42);
            }
            *(uint32_u *)v6 = v48 + 1;
            *(uint16_u *)(g_1476aab00 + v3 + ((int64_t)v48 << 1)) = v34;
        continue_b4:
            v39 = v39 + 12;
            v40 = (uint32_t)v40 + 512;
            v34 = (uint32_t)v34 + 1;
        } while (v39 != 816);
        v50 = *(uint64_u *)&local_9a8[120];
        v33 = v50 + 1;
        v34 = (uint32_t)*(uint64_u *)&local_9a8[128] + 68;
        v35 = v35 + 816;
    } while (v50 != 59);
    v51 = *(ptr_u *)&local_9a8[112];
    if (*(uint8_t *)&local_7c8[768] == 0 && *(uint8_t *)&local_7c8[769] == 0) {
        *(uint32_u *)v6 = 0;
        *(uint32_u *)v5 = 905;
        memset(v4, 0, 905);
    }
    v52 = 0;
    do {
        v53 = (uint64_t)local_9a8 + v52;
        v54 = v53 + 1292;
        sub_144e93a10(v54);
        sub_144e93a10(v53 + 1300);
        sub_144e93a10(v53 + 1308);
        sub_144e93a10(v53 + 1316);
        *(uint128_u *)(v53 + 1276) = 0;
        sub_144e93a10(local_920);
        v55 = zext256_64(*(uint64_u *)local_920);
        *(v256_u *)v54 = v_shuffle64x4(v55, v55, 0, 0, 0, 0);
        *(uint32_u *)(v53 + 1332) = 0;
        *(uint64_u *)(v53 + 1324) = 0;
        v52 = v52 + 60;
    } while (v52 != 960);
    *(uint32_u *)&local_4ac[960] = 0;
    sub_1401ccb50(local_838, local_828, v51);
    sub_145087320(v27 + 0xc07c, local_838, local_828, local_4ac);
    v56 = *(uint32_u *)&local_4ac[960];
    *(uint8_t *)(g_1476af281 + *(uint64_u *)&local_9a8[56]) = 0;
    if (v56 != 0) {
        v57 = (uint64_t)local_4ac;
        v58 = 0;
        for (;;) {
            v59 = v_sitof32x4((uint128_t)*(uint64_u *)v57);
            v60 = v_sitof32x4((uint128_t)*(uint64_u *)(v57 + 8));
            v61 = v_fcmp_oeq32x4(v59, v60);
            if ((v_shuffle32x4(v61, v61, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v62 = *(uint32_u *)(v57 + 56);
                local_8f8 = v_shuffle32x4(v_shuffle32x4(v60, v62, 0, 1, 4, 3), v60, 0, 1, 2, 4);
                local_8e8 = v_shuffle32x4(v_shuffle32x4(v59, v62, 0, 1, 4, 3), v59, 0, 1, 2, 4);
                if ((uint32_t)sub_140046610(local_7c8, &local_8e8, &local_8f8) != 1) {
                    *(uint8_t *)(g_1476af281 + *(uint64_u *)&local_9a8[56]) = 1;
                    break;
                }
            }
            v58 = v58 + 1;
            if (v58 >= v56) break;
            v57 = v57 + 60;
        }
    }
    *(uint64_u *)(g_1476af270 + (*(uint64_u *)&local_9a8[56] << 3)) = *(uint128_t *)&local_9a8[80];
    *(uint8_t *)(*(uint64_u *)&local_9a8[104] + 65) = (uint8_t)*(uint64_u *)&local_9a8[72] & 1;
    return;
}

float sub_144e5fe90(void *a1, void *a2, uint16_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11, v12, v13, v14;
    uint64_t v15, v16, v19;
    void *v17;
    int32_t v18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v4 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v5))) {
        v4 = v5;
    }
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fsub32x4(v3, v6);
    v8 = v_fmul32x4(v7, v7);
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v9);
    v10 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) - as_f32((uint32_t)v9);
    v11 = as_f32(as_u32(v10) ^ 0x80000000);
    if (v11 > v10) {
        v10 = v11;
    }
    v12 = as_f32((uint32_t)v4) + *(float_u *)(0.001f >= v10 ? (uint64_t)&g_14840d828 : (uint64_t)&g_14840d82c);
    v13 = v12 * v12;
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v13 >= v14) {
        v15 = *(uint32_u *)&g_14840d8a4;
        v16 = (v15 << 11) + (v15 << 2);
        v17 = (void *)g_14840d020 + v16;
        v18 = *(uint32_u *)v17;
        if (v18 != 256) {
            *(uint32_u *)v17 = v18 + 1;
            v19 = v16 + (uint64_t)&g_14840c820 + ((int64_t)v18 << 3);
            *(uint16_u *)v19 = a3;
            *(float_u *)(v19 + 4) = v14;
        }
    }
    return v13;
}

void sub_144e5ffc0(void)
{
    sub_144e5ffe0();
    return;
}

int32_t sub_144e5ffe0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        return sub_144e60050();
    }
    return sub_144e60030();
}

int32_t sub_144e60030(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476aaacc;
    return *(uint8_t *)&g_1476af262 == 0 ? v1 : 1 - v1;
}

int32_t sub_144e60050(void)
{
    return 1 - *(uint32_u *)&g_1476aaacc;
}

int8_t sub_144e60060(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v10, v11, v12;
    void *v3, *v4, *v6;
    int16_t v5;
    uint64_t v7, v8;
    v256_t v9;
    uint32_t v13;
    bool v14;
    uint8_t v15;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[44];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a3, v2) & v_fcmp_ole32x4(v1, *(uint128_u *)a4)) & 3) != 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1492db3b0;
    v4 = v3 + (uint64_t)a5 * 12;
    v5 = *(uint16_u *)(v4 + 320);
    if (v5 < 1) {
        return 0;
    }
    v6 = *(ptr_u *)v3;
    v7 = *(int16_u *)(v4 + 322);
    v8 = (int64_t)v5 - 1;
    do {
        sub_144e93a10(local_a8);
        sub_144e93a10(&local_a8[8]);
        sub_144e93a10(&local_a8[16]);
        sub_144e93a10(&local_a8[24]);
        *(uint128_t *)local_b8 = 0;
        sub_144e93a10(&local_c0);
        v9 = zext256_64(local_c0);
        *(v256_u *)local_a8 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        *(uint32_u *)&local_a8[40] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        sub_144e93b20(v6 + (uint64_t)(uint32_t)v7 * 44, local_b8);
        v10 = *(uint32_u *)&local_a8[40];
        v11 = v_sitof32x4((uint128_t)*(uint64_u *)local_b8);
        v12 = v_sitof32x4((uint128_t)*(uint64_u *)&local_b8[8]);
        v13 = movemask32x4(v_fcmp_ole32x4(v1, v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 1, 4, 3), v12, 0, 1, 2, 4)) & v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 1, 4, 3), v11, 0, 1, 2, 4), v2));
        v14 = (~(uint8_t)v13 & 3) == 0;
        v15 = v14;
        if (v14) {
            return v15;
        }
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v8 != -1);
    return v15;
}

int32_t sub_144e60200(struct s_144e60200_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t v1, v2, v7, v13, v15, v25, v29, v33, v38, v45, v48;
    uint32_t v3, v16, v17, v28, v34, v44, v47, v52;
    uint8_t v4, v27, v31, v50;
    uint128_t v5, v6, v19, v20, v21, v22, v23, v24, v37, v39, v40, v41, v42, v43;
    void *v8, *v9, *v10, *v11, *v30, *v32, *v36, *v49, *v51, *v53;
    int16_t v12;
    float v14;
    v256_t v18, v35;
    bool v26, v46;
    uint64_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[44];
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

    local_98 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)a2;
    v1 = sub_1400461f0(a1, &local_a8, &local_98, 0);
    local_b8 = *(uint128_t *)a3;
    local_c8 = *(uint128_t *)a2;
    v2 = sub_144e60720(a1, &local_c8, &local_b8);
    v3 = a1->f0x2f0_32;
    v4 = (uint32_t)v2 != 1;
    if (v3 != 0) {
        v5 = *(uint128_t *)a3;
        v6 = *(uint128_t *)a2;
        v7 = 0;
        do {
            v8 = (void *)a1 + v7;
            v7 = v7 + 32;
            v4 = v4 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)(v8 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v8 + 624), v5)) & 7) == 0);
        } while ((uint64_t)v3 << 5 != v7);
    }
    if ((uint32_t)v1 == 0 && (v4 & 1) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)&g_1492db3b0;
    v10 = (void *)a5;
    v11 = v9 + (uint64_t)a4 * 12;
    v12 = *(uint16_u *)(v11 + 320);
    v13 = *(int16_u *)(v11 + 322);
    if ((uint32_t)v1 != 2) {
        v14 = as_f32(a7);
        if ((uint32_t)v1 != 1) {
            if ((v4 & (v12 > 0)) != 1) {
                return 0;
            }
            v15 = 0;
            v16 = 0;
            do {
                v17 = v15 + v13;
                sub_144e93a10(local_158);
                sub_144e93a10(&local_158[8]);
                sub_144e93a10(&local_158[16]);
                sub_144e93a10(&local_158[24]);
                *(uint128_t *)local_168 = 0;
                sub_144e93a10(&local_170);
                v18 = zext256_64(local_170);
                *(v256_u *)local_158 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
                *(uint32_u *)&local_158[40] = 0;
                *(uint64_u *)&local_158[32] = 0;
                sub_144e93b20((uint64_t)v17 * 44 + *(uint64_u *)v9, local_168);
                v19 = (uint128_t)as_u32(v14 + *(float_u *)&local_158[40]);
                v20 = v_sitof32x4((uint128_t)*(uint64_u *)local_168);
                v21 = v_shuffle32x4(v_shuffle32x4(v20, v19, 0, 1, 4, 3), v20, 0, 1, 2, 4);
                v22 = *(uint64_u *)&local_168[8];
                local_128 = v21;
                v23 = v_sitof32x4(v22);
                v24 = v_shuffle32x4(v_shuffle32x4(v23, v19, 0, 1, 4, 3), v23, 0, 1, 2, 4);
                local_118 = v24;
                v25 = sub_144e60720(a1, &local_128, &local_118);
                v26 = (uint32_t)v25 != 1;
                a1->f0x301_8 = a1->f0x301_8 | v26;
                if (v26) {
                    v27 = 1;
                } else {
                    v28 = a1->f0x2f0_32;
                    if (v28 == 0) {
                        v27 = 0;
                    } else {
                        v29 = 0;
                        v27 = 0;
                        do {
                            v30 = (void *)a1 + v29;
                            v29 = v29 + 32;
                            v27 = v27 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v21, *(uint128_u *)(v30 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v30 + 624), v24)) & 7) == 0);
                        } while ((uint64_t)v28 << 5 != v29);
                    }
                }
                v31 = v27 & 1;
                v15 = v15 + 1;
                v16 = v16 + v31;
                v32 = v10 + (v17 >> 3);
                *(uint8_t *)v32 = (rol8(254, (uint8_t)v17 & 0x1f) & *(uint8_t *)v32) | (v31 << ((uint8_t)v17 & 7));
            } while (v15 != (uint16_t)v12);
        } else {
            if (v12 < 1) {
                return 0;
            }
            v33 = 0;
            v16 = 0;
            for (;;) {
                v34 = v33 + v13;
                sub_144e93a10(local_158);
                sub_144e93a10(&local_158[8]);
                sub_144e93a10(&local_158[16]);
                sub_144e93a10(&local_158[24]);
                *(uint128_t *)local_168 = 0;
                sub_144e93a10(&local_170);
                v35 = zext256_64(local_170);
                v36 = *(ptr_u *)&g_1492db3b0;
                *(v256_u *)local_158 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
                *(uint32_u *)&local_158[40] = 0;
                *(uint64_u *)&local_158[32] = 0;
                sub_144e93b20((uint64_t)v34 * 44 + *(uint64_u *)v36, local_168);
                v37 = (uint128_t)as_u32(v14 + *(float_u *)&local_158[40]);
                v38 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
                v39 = v_sitof32x4((uint128_t)*(uint64_u *)local_168);
                v40 = v_shuffle32x4(v_shuffle32x4(v39, v37, 0, 1, 4, 3), v39, 0, 1, 2, 4);
                v41 = *(uint64_u *)&local_168[8];
                local_e8 = v40;
                v42 = v_sitof32x4(v41);
                v43 = v_shuffle32x4(v_shuffle32x4(v42, v37, 0, 1, 4, 3), v42, 0, 1, 2, 4);
                local_d8 = v43;
                v44 = (uint32_t)sub_1400461f0(a1, &local_e8, &local_d8, v38);
                v45 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                a1->f0x300_8 = a1->f0x300_8 | (v44 != 0);
                if (v44 == 0) {
                    local_f8 = v43;
                    local_108 = v40;
                    v46 = (uint32_t)sub_144e60720(a1, &local_108, &local_f8) != 1;
                    a1->f0x301_8 = a1->f0x301_8 | v46;
                    if (!v46) {
                        v47 = a1->f0x2f0_32;
                        if (v47 == 0) {
                            v45 = 0;
                        } else {
                            v48 = 0;
                            v45 = 0;
                            for (;;) {
                                v49 = (void *)a1 + v48;
                                v48 = v48 + 32;
                                v45 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, *(uint128_u *)(v49 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v49 + 624), v43)) & 7) == 0));
                                if ((uint64_t)v47 << 5 == v48) break;
                            }
                        }
                    }
                }
                v50 = (uint8_t)v45 & 1;
                v33 = v33 + 1;
                v16 = v16 + v50;
                v51 = v10 + (v34 >> 3);
                *(uint8_t *)v51 = (rol8(254, (uint8_t)v34 & 0x1f) & *(uint8_t *)v51) | (v50 << ((uint8_t)v34 & 7));
                if (v33 == (uint16_t)v12) break;
                a3 = (void *)((v45 & 0xffffffffffffff00) | v50);
            }
        }
    } else {
        if (v12 >= 1) {
            v52 = v12;
            do {
                v53 = v10 + ((uint32_t)v13 >> 3);
                *(uint8_t *)v53 = *(uint8_t *)v53 | (uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
                v13 = (uint32_t)v13 + 1;
                v52 = v52 - 1;
            } while (v52 != 0);
        }
        a1->f0x300_8 = 1;
        v16 = v12;
    }
    return v16;
}

int32_t sub_144e60720(struct s_144e60720_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 512)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 496), v2)) & 3) == 0) {
        v3 = a1->f0x234_32;
        v4 = sub_140c4ae20(a1, v_shuffle64x2(v1, v1, 1, 2), v_shuffle64x2(v2, v2, 1, 2), (uint128_t)v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    } else {
        v4 = 1;
    }
    return v4;
}
