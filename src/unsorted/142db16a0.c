#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db16a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140116260.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140421850.h"
#include "unsorted/140591410.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14061b740.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140901c60.h"
#include "unsorted/141416f80.h"
#include "unsorted/141417350.h"
#include "unsorted/141971180.h"
#include "unsorted/144707660.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145334830.h"

void sub_142db16a0(struct s_142db16a0_0 *a1, float a2)
{
    uint128_t v1;
    float v2;

    ((uint64_t (*)(FD_ANYARGS))sub_142db1e40)(a1->f0x8_64,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return;
    }
    v2 = as_f32((uint32_t)v1) * a2 * *(float_u *)(sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 56);
    sub_141971180(a1, insert128(v1, as_u32(f32_min_x86(v2, *(float_u *)(sub_1405926e0(a1) + 64))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0); return;
}

void sub_142db1740(struct s_142db1740_0 *a1, float a2)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v13, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39;
    float v3, v19, v22, v38;
    uint32_t v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v37;
    bool v11;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint8_t local_120;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;

    v1 = a1->f0x8_64;
    v2 = sub_1414172d0(v1);
    v3 = *(float_u *)(sub_1405926e0(a1) + 64);
    v4 = (v1 & 0xfffffffffffffff0) + 156;
    v5 = sub_144ed25d0(*(uint32_u *)v4);
    v6 = *(uint32_u *)&g_147c3310c;
    v7 = *(uint32_u *)&g_147c33118;
    v8 = *(uint32_u *)&g_147c33110;
    v9 = *(uint32_u *)&g_147c330d4;
    v10 = *(uint32_u *)&g_147c330d8;
    v11 = (uint8_t)v5 != 0;
    v12 = *(uint32_u *)(v11 ? (uint64_t)&g_147c330f0 : (uint64_t)&g_147c330b0);
    v13 = *(uint32_u *)(v11 ? (uint64_t)&g_147c330f4 : (uint64_t)&g_147c330b4);
    v14 = *(uint32_u *)(v11 ? (uint64_t)&g_147c330f8 : (uint64_t)&g_147c330b8);
    v15 = *(uint32_u *)(v11 ? (uint64_t)&g_147c330fc : (uint64_t)&g_147c330bc);
    v16 = *(uint32_u *)(v11 ? (uint64_t)&g_147c33100 : (uint64_t)&g_147c330c0);
    v17 = *(uint32_u *)(v11 ? (uint64_t)&g_147c33104 : (uint64_t)&g_147c330c4);
    v18 = *(uint32_u *)&g_147c33114;
    v19 = *(float_u *)(v11 ? (uint64_t)&g_147c33108 : (uint64_t)&g_147c330c8);
    local_f4 = v6;
    v20 = *(uint32_u *)&g_147c330cc;
    local_100 = v20;
    v21 = *(uint32_u *)&g_147c330d0;
    local_104 = v21;
    local_f8 = v18;
    local_fc = v7;
    v22 = *(float_u *)(v11 ? (uint64_t)&g_147c3311c : (uint64_t)&g_147c330dc);
    v23 = *(uint32_u *)(v11 ? (uint64_t)&g_147c33120 : (uint64_t)&g_147c330e0);
    local_108 = v23;
    v24 = *(uint32_u *)(v11 ? (uint64_t)&g_147c33128 : (uint64_t)&g_147c330e8);
    v25 = *(uint32_u *)(v11 ? (uint64_t)&g_147c33124 : (uint64_t)&g_147c330e4);
    local_10c = v24;
    v26 = *(uint32_u *)(v11 ? (uint64_t)&g_147c3312c : (uint64_t)&g_147c330ec);
    ((void (*)(FD_ANYARGS))sub_141417350)(a1->f0x8_64,   &v27);
    v28 = sub_14061b740(v2, v12, v13, v14, v15, v16, v17, 0);
    if (!(as_f32((uint32_t)v27) > v19)) {
        if (!(v22 > as_f32((uint32_t)v27))) {
            v29 = 0x3f800000;
        } else {
            local_128 = v26;
            local_138 = v25;
            local_120 = 0;
            local_130 = v24;
            v30 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = (uint128_t)as_u32(v22);
            v32 = v23;
            v33 = 0x3f800000;
            v29 = sub_14061b740(v30, v31, v32, v33, local_138, local_130, local_128, local_120);
        }
    } else {
        if (v11) {
            v34 = v6;
        } else {
            v8 = v21;
            v34 = v20;
        }
        local_128 = v11 ? v7 : v10;
        local_130 = v11 ? v18 : v9;
        local_138 = v8;
        local_120 = 0;
        v35 = (uint128_t)as_u32(v19);
        v36 = 0x3f800000;
        v29 = sub_14061b740(v27, v35, v34, v36, local_138, local_130, local_128, local_120);
    }
    v37 = *(uint32_u *)v4;
    v38 = as_f32((uint32_t)v29) * (as_f32((uint32_t)v28) * a2) * *(float_u *)(sub_144fa1860(v37) + 56);
    ((void (*)(FD_ANYARGS))sub_1407079f0)(v37,   &v39);
    sub_141971180(a1, insert128(v29, as_u32(f32_min_x86(v38 / (as_f32((uint32_t)v39) + 1.0f), v3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0); return;
}

void sub_142db1ae0(struct s_142db1ae0_0 *a1, float a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    float v4;
    uint32_t local_3c;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        sub_14013fb30(sub_144e6e9f0(v2), &local_3c, 0x1348bae2e);
        ((void (*)(FD_ANYARGS))sub_142db1ce0)(a1->f0x8_64, local_3c,   &v3);
        v4 = as_f32((uint32_t)v3) * a2 * *(float_u *)(sub_144fa1860(*(uint32_u *)v1) + 56);
        sub_141971180(a1, insert128(v3, as_u32(f32_min_x86(v4, *(float_u *)(sub_1405926e0(a1) + 64))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0);
    }
    return;
}

void sub_142db1b90(struct s_142db1b90_0 *a1, uint128_t a2)
{
    struct s_142db1b90_32 *v1;

    if ((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        v1 = (struct s_142db1b90_32 *)sub_1405926e0(a1);
        sub_141971180(a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2) * *(float_u *)&g_147c33180, v1->f0x40_f32)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0); return;
    }
    return;
}

void sub_142db1c00(struct s_142db1c00_0 *a1, uint128_t a2, float a3)
{
    uint64_t v1;
    uint128_t v2, v5;
    float v3, v4;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = sub_1401ff510(sub_144e6e9f0(v1), 0xc43ddcf8);
        v3 = *(float_u *)(sub_1405926e0(a1) + 64);
        v4 = f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)a2) * 2.5f, -f32_max_x86(a3 - v3, 0.0f));
        v5 = ~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v3, v4));
        if (as_f32((uint32_t)v5) > 0.0f) {
            sub_141971180(a1, v5 ^ u128(0x8000000080000000, 0x8000000080000000), 0); return;
        }
    }
    return;
}

void sub_142db1ce0(uint64_t a1, int32_t a2)
{
    sub_144ed25d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (a2 > -60750050) {
        if (a2 < 453165353) {
            if (a2 != -60750049) {
                if (a2 != -45598171) {
                    return;
                }
            }
        } else if (a2 != 453165353) {
            if (a2 != 1015643543) {
                if (a2 != 1016753636) {
                    return;
                }
            }
        }
    } else if (a2 < -307118875) {
        if (a2 != -1150376564) {
            if (a2 != -641009865) {
                return;
            }
        }
    } else if (a2 != -307118875) {
        if (a2 != -178910783) {
            if (a2 != -127981238) {
                return;
            }
        }
    }
    return;
}

uint64_t sub_142db1e40(uint64_t a1)
{
    uint64_t v1, v6, v14;
    uint128_t v2, v13;
    bool v3, v7;
    float v4, v5;
    void *v8, *v9;
    uint32_t v10, v11, v12;

    v1 = sub_144ed25d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    ((void (*)(FD_ANYARGS))sub_141417350)(a1,   &v2);
    v3 = (uint8_t)v1 != 0;
    v4 = *(float_u *)(v3 ? (uint64_t)&g_147c33080 : (uint64_t)&g_147c33050);
    if (!(as_f32((uint32_t)v2) > v4)) {
        if (!(0.0f > as_f32((uint32_t)v2))) {
            return (uint64_t)&g_147c33080;
        }
        v2 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = *(float_u *)(v3 ? (uint64_t)&g_147c33098 : (uint64_t)&g_147c33068);
        if (!(as_f32((uint32_t)v2) > v5)) {
            return (uint64_t)&g_147c33098;
        }
        v6 = v3 ? (uint64_t)&g_147c330a0 : (uint64_t)&g_147c33070;
        v7 = (uint8_t)v1 == 0;
        v8 = (void *)&g_147c3306c;
        v9 = (void *)&g_147c3309c;
        v10 = *(uint32_u *)(v3 ? (uint64_t)&g_147c330ac : (uint64_t)&g_147c3307c);
        v11 = *(uint32_u *)(v3 ? (uint64_t)&g_147c330a8 : (uint64_t)&g_147c33078);
        v12 = *(uint32_u *)(v3 ? (uint64_t)&g_147c330a4 : (uint64_t)&g_147c33074);
        v13 = (uint128_t)as_u32(v5);
    } else {
        v6 = v3 ? (uint64_t)&g_147c33088 : (uint64_t)&g_147c33058;
        v7 = (uint8_t)v1 == 0;
        v8 = (void *)&g_147c33054;
        v9 = (void *)&g_147c33084;
        v10 = *(uint32_u *)(v3 ? (uint64_t)&g_147c33094 : (uint64_t)&g_147c33064);
        v11 = *(uint32_u *)(v3 ? (uint64_t)&g_147c33090 : (uint64_t)&g_147c33060);
        v12 = *(uint32_u *)(v3 ? (uint64_t)&g_147c3308c : (uint64_t)&g_147c3305c);
        v13 = (uint128_t)as_u32(v4);
    }
    ((float (*)(FD_ANYARGS))sub_14061b740)(v2, v13, *(uint32_u *)(v7 ? (uint64_t)v8 : (uint64_t)v9), *(uint32_u *)v6, v12, v11, v10, 0,   &v14);
    return v14;
}

float sub_142db1fd0(struct s_142db1fd0_0 *a1, uint128_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_142db1fd0_32 *v3;
    uint128_t v4, v8, v10, v11, v14;
    uint32_t v5, v15;
    uint8_t v6;
    bool v7;
    float v9, v12, v13, v16, v18;
    struct s_142db1fd0_34 *v17;
    struct s_142db1fd0_35 *v19;
    uint8_t local_8c[4];
    uint8_t local_88[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_142db1fd0_32 *)sub_144d9f7c0(*(uint32_u *)v2);
    *(uint64_u *)local_88 = v3->f0x1490_64;
    *(uint64_u *)&local_88[8] = v3->f0x1498_64;
    sub_140919f40(local_88, 5);
    v4 = sub_144e2d5a0(local_88, v1, local_8c, 0, 0);
    v5 = *(uint32_u *)v2;
    v6 = (uint8_t)sub_144ed25d0(v5);
    v7 = v6 != 0;
    v8 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= 2.001f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + -2.001f), 0, 32), u128(0x3f7fbe783f7fbe78, 0x3f7fbe783f7fbe78));
    v9 = f32_fma(*(float_u *)(v7 ? (uint64_t)&g_147c33034 : (uint64_t)&g_147c33018), as_f32((uint32_t)v8), 2.001f);
    v10 = insert128(v8, as_u32(f32_fma(as_f32((uint32_t)v8), *(float_u *)(v7 ? (uint64_t)&g_147c33038 : (uint64_t)&g_147c3301c), 2.001f)), 0, 32);
    v11 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_147c3303c, (uint128_t)*(uint64_u *)&g_147c33020);
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_144f874e0(v5) != 0) {
            v11 = v_fmul32x4(v11, u128(0x3eaa7efa3eaa7efa, 0x3eaa7efa3eaa7efa));
        }
    }
    v12 = as_f32((uint32_t)sub_142db2230(a1->f0x8_64));
    v13 = as_f32((uint32_t)v11) * v12;
    if (!(as_f32((uint32_t)v4) >= v13)) {
        v14 = 0;
    } else {
        v14 = sub_14061b740(v4, v9, v10, v13, v12 * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)), *(uint32_u *)(v7 ? (uint64_t)&g_147c33048 : (uint64_t)&g_147c3302c), *(uint32_u *)(v7 ? (uint64_t)&g_147c3304c : (uint64_t)&g_147c33030), 0);
    }
    v15 = *(uint32_u *)v2;
    v16 = *(float_u *)(sub_144fa1860(v15) + 56);
    v17 = (struct s_142db1fd0_34 *)sub_144da6540(v15);
    if (v17 == NULL) {
        v18 = 1.0f;
    } else {
        v19 = (struct s_142db1fd0_35 *)v17->f0x2f8_64;
        if (v19 == NULL) {
            v18 = 1.0f;
        } else if ((uint8_t)sub_14470fe10(v19->f0x18_64, v19->f0x20_32) == 0) {
            v18 = 1.0f;
        } else {
            v18 = *(float_u *)(v7 ? (uint64_t)&g_147c33044 : (uint64_t)&g_147c33028);
        }
    }
    return as_f32((uint32_t)v14) * v16 * v18;
}

float sub_142db2230(uint64_t a1)
{
    struct s_142db2230_32 *v1;
    uint32_t v2, v7, v9, v10, v17;
    void *v3, *v11;
    uint64_t v4;
    float v5, v14, v15;
    struct s_142db2230_33 *v6;
    struct s_142db2230_34 *v8;
    struct s_142db2230_35 *v12;
    struct s_142db2230_38 *v13;
    uint128_t v16;
    uint8_t local_d8[36];
    uint8_t local_b0[24];

    v1 = (struct s_142db2230_32 *)sub_1450e1520(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return 1.0f;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = 0;
    v5 = 1.0f;
    do {
        v6 = *(ptr_u *)(v3 + v4);
        if (v6 == NULL) goto continue_b13;
        v7 = v6->f0x18_32;
        if (v7 == 0x1ffff) goto continue_b13;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b13;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b13;
        v12 = (struct s_142db2230_35 *)sub_144eaa5a0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
        if (v12 == NULL) goto continue_b13;
        v13 = *(ptr_u *)(*(uint64_u *)(v12->f0x28_64 + 40) + 16);
        v14 = v13->f0x108_f32;
        v15 = v13->f0x10c_f32;
        sub_1405fd8f0(local_b0, 0xbbbadb98);
        *(uint64_u *)&local_d8[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_d8[16] = 0;
        *(ptr_u *)local_d8 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_d8[32] = 0;
        if ((uint8_t)sub_145334830(v12, local_b0, local_d8) != 0) {
            v16 = *(uint32_u *)&local_d8[32];
        } else {
            v16 = 0x3f800000;
        }
        v5 = -1.0f + v5 + as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(v14, as_f32((uint32_t)v16)))));
    continue_b13:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    if (v5 != 1.0f) {
        v17 = as_u32(f32_min_x86(f32_fma(v5 + -1.0f, *(float_u *)&g_147c33184, 1.0f), *(float_u *)&g_147c33188));
    } else {
        v17 = 0x3f800000;
    }
    return as_f32(v17);
}
