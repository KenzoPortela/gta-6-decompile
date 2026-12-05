#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eed290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005980.h"
#include "unsorted/140006ef0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14000f250.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140035bb0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140040860.h"
#include "unsorted/140040870.h"
#include "unsorted/140059dd0.h"
#include "unsorted/1400702e0.h"
#include "unsorted/140078c40.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140096250.h"
#include "unsorted/1401377e0.h"
#include "unsorted/14016b560.h"
#include "unsorted/14016b680.h"
#include "unsorted/140253370.h"
#include "unsorted/14025daf0.h"
#include "unsorted/140279eb0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140835770.h"
#include "unsorted/140969dc0.h"
#include "unsorted/140a650d0.h"
#include "unsorted/140c40b10.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1417509a0.h"
#include "unsorted/1417a95b0.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141d0c410.h"
#include "unsorted/141d1a0e0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1420cdce0.h"
#include "unsorted/1443a6420.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/1443aa630.h"
#include "unsorted/1443aa6a0.h"
#include "unsorted/1443ab7d0.h"
#include "unsorted/1443cb590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e400.h"
#include "unsorted/144da1550.h"
#include "unsorted/144da9500.h"
#include "unsorted/144dc9ff0.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dda430.h"
#include "unsorted/144de9760.h"
#include "unsorted/144e52bc0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144f5e590.h"
#include "unsorted/144fb9a80.h"
#include "unsorted/144fc6c10.h"
#include "unsorted/145026720.h"
#include "unsorted/14512da80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a3d80.h"
#include "unsorted/1456db100.h"
#include "unsorted/1458d70d0.h"
#include "unsorted/1458d7110.h"

void sub_144eed290(struct s_144eed290_0 *a1, struct s_144eed290_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = v1 & 7;
    if (v2 == 0) {
        sub_144eed300(((struct s_144eed300_0 *)(((v1 >> 11) & 0x7ff) * 1536 + a1->f0x28_64)), a2); return;
    }
    if (v2 == 2) {
        sub_144eedab0(a2, __noarg, v2, a4); return;
    }
    if (v2 == 1) {
        sub_144eee490(((struct s_14007b980_0 *)((uint64_t)((v1 >> 11) & 0x7ff) * 2080 + a1->f0x18_64)), ((struct s_144eee490_1 *)(a2))); return;
    }
    if (v2 != 3) {
        return;
    }
    sub_14007a980(((char *)((void *)a1)) + 5728, a2); return;
}

__regs_t sub_144eed300(struct s_144eed300_0 *a1, struct s_144eed300_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v12, v13, v31;
    uint64_t v2, v10, v29, v30;
    uint8_t v3, v14, v15, v21, v32;
    uint128_t v4, v6, v7, v8, v11, v16, v17, v22, v26;
    void *v5, *v9;
    bool v18;
    float v19, v20;
    int32_t v23, v24, v27;
    int16_t v25, v28;
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 >> 3) > 13) {
        return __regs(  v1 >> 3,   xmm0);
    }
    v2 = (uint8_t)(v1 >> 3);
    switch (v2) {
    case 0:
        return __tailcall(sub_14007aa00(((struct s_14007aa00_0 *)(a1))));
    case 1:
        return __tailcall(sub_144eee330(((struct s_144eee330_0 *)(a1))));
    case 2:
        v3 = a2->f0x8_8;
        if ((v3 & 1) != 0) {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v5 = ((char *)((void *)a2)) + 48;
            if ((v3 & 2) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)v5;
                v5 = ((char *)(v5)) + 16;
            }
        } else {
            v5 = ((char *)((void *)a2)) + 32;
            if ((v3 & 2) == 0) {
                v4 = 0;
                v6 = 0;
            } else {
                v4 = 0;
                v6 = *(uint128_t *)v5;
                v5 = ((char *)(v5)) + 16;
            }
        }
        if ((v3 & 4) != 0) {
            v7 = *(uint128_t *)v5;
            if ((v3 & 8) == 0) {
                v8 = 0;
            } else {
                v9 = ((char *)(v5)) + 16;
                v8 = *(uint128_t *)v9;
            }
        } else if ((v3 & 8) == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = 0;
            v8 = *(uint128_t *)v5;
        }
        *(uint128_t *)local_58 = v4;
        *(uint128_t *)&local_58[16] = v6;
        *(uint128_t *)&local_58[32] = v7;
        *(uint128_t *)&local_58[48] = v8;
        ((void (*)(FD_ANYARGS))sub_144eede30)(a1, (uint32_t)a2->f0x4_16 & 0x7fff, a2->f0x6_8 & 1, local_58,   &xmm0,   &v10);
        break;
    case 3:
        v10 = *(int32_u *)(g_146767150 + (v2 << 2)) + (uint64_t)g_146767150;
        break;
    case 4:
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v12 = a2->f0x8_32;
        if ((int32_t)v12 >= 0) {
            *(uint128_t *)local_78 = v11;
            if (v12 < 0x40000000) {
                ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, v12 & 0x3fffffff, a2->f0x4_32, local_78,   &xmm0,   &v10);
                return __regs(  v10,   xmm0);
            }
            v11 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        }
        *(uint128_t *)&local_78[16] = v11;
        ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, v12 & 0x3fffffff, a2->f0x4_32, local_78,   &xmm0,   &v10);
        break;
    case 5:
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v13 = a2->f0x4_32;
        if (((uint8_t)v13 & 1) == 0) {
            v10 = v13;
            xmm0 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 0, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 1, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 4) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 2, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 8) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 3, 0.0f, local_78,   &xmm0,   &v10);
        }
        break;
    case 6:
        *(ptr_u *)local_78 = (void *)&g_146682388;
        *(uint8_t *)&local_78[22] = 0;
        v14 = a2->f0x4_8;
        v15 = (uint8_t)((uint32_t)v14 >> 1);
        *(uint8_t *)&local_78[20] = v15;
        v16 = a2->f0x6_16;
        __unknown("unlifted vcvtph2ps",   v16,   &v17);
        *(uint32_u *)&local_78[12] = v17;
        v18 = (v14 & 1) != 0;
        if (v18) {
            if (((uint32_t)v14 >> 1) - 9 < 4) {
                v19 = 1.0f;
            } else {
                v19 = 0.71f;
            }
        } else {
            v19 = (float)(int32_t)(uint32_t)a2->f0x8_16 * 0.01f;
        }
        *(float_u *)&local_78[8] = v19;
        if (v18) {
            v20 = 0.0f;
        } else {
            v20 = (float)(int32_t)(uint32_t)a2->f0xa_16 * 0.01f;
        }
        *(float_u *)&local_78[16] = v20;
        *(uint8_t *)&local_78[21] = 1;
        v21 = a2->f0x5_8;
        if (v21 == 0) {
            __unknown("unlifted vcvtph2ps",   v16,   &v22);
            v23 = f32_to_i32_trunc(as_f32((uint32_t)v22));
            v24 = (uint16_t)v23 < 0x4e20 ? v23 : 20000;
            v25 = (uint16_t)v24 > 100 ? v24 : 100;
            *(float_u *)&local_78[12] = (float)(int32_t)v25;
        } else if (v21 == 1) {
            __unknown("unlifted vcvtph2ps",   v16,   &v26);
            v27 = f32_to_i32_trunc(as_f32((uint32_t)v26));
            v28 = (uint16_t)v27 < 0x5d5c ? v27 : 23900;
            *(float_u *)&local_78[12] = (float)(int32_t)v28;
        }
        if (*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)v21 * 24 + 20) != v15) {
            *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v21 << 4) + 448) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a2->f0x5_8 << 4) + 336) = 0;
            v29 = a2->f0x5_8;
        } else {
            v29 = v21;
        }
        v10 = ((int32_t (*)(FD_ANYARGS))sub_144eed9e0)(((char *)((void *)a1)) + v29 * 24, local_78,   &xmm0);
        if ((uint8_t)v10 != 0) {
            v30 = a2->f0x5_8;
            *(uint32_u *)(((char *)((void *)a1)) + v30 * 24 + 188) = 1;
            v10 = v30 * 3;
        }
        break;
    case 7:
        v31 = a2->f0x4_32;
        if (((uint8_t)v31 & 1) == 0) {
            v10 = v31;
        } else {
            a1->f0x8_64 = 0x469c40003f35c28f;
            a1->f0x14_16 = 13;
            a1->f0x10_32 = 0;
            a1->f0x16_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 2) != 0) {
            a1->f0x20_64 = 0x3f35c28f;
            a1->f0x2c_16 = 13;
            a1->f0x28_32 = 0;
            a1->f0x2e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 4) != 0) {
            a1->f0x38_64 = 0x3f35c28f;
            a1->f0x44_16 = 13;
            a1->f0x40_32 = 0;
            a1->f0x46_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 8) != 0) {
            a1->f0x50_64 = 0x3f35c28f;
            a1->f0x5c_16 = 13;
            a1->f0x58_32 = 0;
            a1->f0x5e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x10) != 0) {
            a1->f0x68_64 = 0x3f35c28f;
            a1->f0x74_16 = 13;
            a1->f0x70_32 = 0;
            a1->f0x76_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x20) != 0) {
            a1->f0x80_64 = 0x3f35c28f;
            a1->f0x8c_16 = 13;
            a1->f0x88_32 = 0;
            a1->f0x8e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x40) != 0) {
            a1->f0x98_64 = 0x3f35c28f;
            a1->f0xa4_16 = 13;
            a1->f0xa0_32 = 0;
            a1->f0xa6_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
            xmm0 = 0;
        }
        break;
    case 8:
        return __tailcall(sub_144eef740(a1));
    case 9:
        return __tailcall(sub_144eee0f0(a1));
    case 10:
        sub_144eefc40(a1, a2->f0x4_16, (uint32_t)(int16_t)a2->f0x6_16);
        return __tailcall(sub_144eedd80(a2->f0x4_16));
    case 11:
        return __tailcall(sub_144eee2d0(a1, ((struct s_140003340_34 *)(((char *)((void *)a2)) + 4))));
    case 12:
        return __tailcall(sub_144eee300(a1, ((struct s_140001830_35 *)(((char *)((void *)a2)) + 4))));
    case 13:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
        v32 = a2->f0x4_8;
        *(uint8_t *)&local_78[8] = ((v32 << 4) & 0x80) | (v32 & 7);
        *(uint64_u *)local_78 = a2->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144eed9a0)(a1->f0x5f0_32, local_78,   &v10);
        break;
    default:
        __unreachable();
    }
    return __regs(  v10,   xmm0);
}

void sub_144eed910(uint32_t a1, uint32_t a2, uint128_t a3, void *a4)
{
    struct s_144d9e710_0 *v1;

    v1 = (struct s_144d9e710_0 *)sub_144eed960(a1);
    if (v1 != NULL) {
        sub_144d9e710(v1, a2, a3, a4); return;
    }
    return;
}

void *sub_144eed960(uint32_t a1)
{
    struct s_144eed960_32 *v1;

    if (a1 == -1) {
        return NULL;
    }
    v1 = ((struct s_14007c710_32 *)(*(ptr_u *)&g_14764fb90));
    if (v1 != NULL && (int32_t)v1->f0x18_32 > (int32_t)a1 && (*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
        return (void *)((int32_t)a1 * v1->f0x28_64 + v1->f0x10_64);
    }
    return NULL;
}

void sub_144eed9a0(uint32_t a1, struct s_144eed9a0_1 *a2)
{
    struct s_144eed9a0_32 *v1;

    v1 = (struct s_144eed9a0_32 *)sub_144eed960(a1);
    if (v1 != NULL) {
        v1->f0x90_64 = a2->f0x0_64;
        v1->f0x98_8 = a2->f0x8_8;
        v1->f0x220_8 = v1->f0x220_8 | 1;
    }
    return;
}

int32_t sub_144eed9e0(struct s_144eed9e0_0 *a1, struct s_144eed9e0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    float v5, v6, v7;
    uint32_t v8, v9;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 8);
    if (v2 != (uint64_t)class_146682388__vf1) {
        if ((uint8_t)((fn_t)v2)(a1)   == 0) {
            return 0;
        }
    } else {
        v3 = *(uint64_u *)v1;
        if (v3 != (uint64_t)class_146682388__vf0) {
            v4 = ((fn_t)v3)(a1);
        } else {
            v4 = class_146682388__vf0((struct class_146682388 *)a1, a2);
        }
        if ((uint8_t)v4 != 0) {
            return 0;
        }
    }
    v5 = a2->f0xc_f32;
    if (0.0f > v5) {
        v6 = 0.0f;
    } else {
        v6 = f32_min_x86(20000.0f, v5);
    }
    a1->f0xc_f32 = v6;
    a1->f0x8_32 = a2->f0x8_32;
    v7 = a2->f0x10_f32;
    if (v7 > 20000.0f) {
        v8 = 0x469c4000;
    } else {
        v8 = as_u32(v7);
    }
    if (0.0f > v7) {
        v9 = 0;
    } else {
        v9 = v8;
    }
    a1->f0x10_32 = v9;
    a1->f0x14_8 = a2->f0x14_8;
    a1->f0x15_8 = a2->f0x15_8;
    return 1;
}

void sub_144eedab0(struct s_144eedab0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v6, v8, v9, v17, v18;
    struct s_144eedab0_32 *v4;
    uint128_t v5;
    uint64_t v7, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_32;
    v2 = v1 >> 11;
    v3 = v2 & 0x7ff;
    if ((v1 & 0x7f8) != 0 && (*(uint32_u *)&g_149af2a00 <= v3 || !((*(uint32_u *)(g_149aeb630 + ((uint64_t)(v3 >> 5) << 2)) >> (v2 & 0x1f)) & 1))) {
        return;
    }
    v4 = (struct s_144eedab0_32 *)sub_144da9610(v3);
    if ((uint8_t)(v1 >> 3) != 1) {
        if ((uint8_t)(v1 >> 3) > 8) {
            return;
        }
        switch ((uint64_t)(uint8_t)(v1 >> 3)) {
        case 0:
            sub_144eef280(v3, a1->f0x4_32); return;
        case 1:
            return;
        case 2:
            v5 = a1->f0x8_64;
            v6 = a1->f0x4_32;
            v7 = *(uint64_u *)(v4->f0x0_64 + 64);
            if (v7 != (uint64_t)class_1465f4e20__vf8) {
                ((fn_t)v7)(v4, v6, v7, a4); return;
            }
            class_1465f4e20__vf8((struct class_1465f4e20 *)v4, v6, v5); return;
        case 3:
            v8 = a1->f0x4_32;
            v9 = a1->f0x8_32;
            v10 = *(uint64_u *)(v4->f0x0_64 + 80);
            if (v10 == (uint64_t)class_1465f4e20__vf10) {
                class_1465f4e20__vf10((struct class_1465f4e20 *)v4, v8, v9); return;
            }
            if (v10 != (uint64_t)class_1465f4ad0__vf10) {
                ((fn_t)v10)(v4, v8, v9, a4); return;
            }
            class_1465f4ad0__vf10((struct class_1465f4ad0 *)v4, v8, v9); return;
        case 4:
            v11 = *(uint64_u *)(v4->f0x0_64 + 96);
            v12 = a1->f0x4_32;
            v13 = a1->f0x8_64;
            break;
        case 5:
            v11 = *(uint64_u *)(v4->f0x0_64 + 88);
            v12 = a1->f0x4_32;
            v13 = a1->f0x8_64;
            break;
        case 6:
            v14 = *(uint64_u *)(v4->f0x0_64 + 104);
            if (v14 != (uint64_t)class_1465f4ad0__vf13) {
                ((fn_t)v14)(v4, a1, v14, a4); return;
            }
            class_1465f4ad0__vf13((struct class_1465f4ad0 *)v4, ((struct s_14007b4d0_1 *)(a1)), v14, a4); return;
        case 7:
            v15 = *(uint64_u *)(v4->f0x0_64 + 16);
            if (v15 != (uint64_t)class_1465f4e20__vf2) {
                ((fn_t)v15)(v4, v15, a3, a4); return;
            }
            class_1465f4e20__vf2((struct class_1465f4e20 *)v4); return;
        case 8:
            v16 = *(uint64_u *)(v4->f0x0_64 + 24);
            if (v16 != (uint64_t)class_1465f4e20__vf3) {
                ((fn_t)v16)(v4);
            } else {
                class_1465f4e20__vf3((struct class_1465f4e20 *)v4);
            }
            sub_144eedd80((uint16_t)((a1->f0x0_32 >> 11) & 0x7ff)); return;
        default:
            __unreachable();
        }
        ((fn_t)v11)(v4, v12, v13, a4); return;
    }
    v17 = a1->f0x8_32;
    v18 = a1->f0x4_32;
    v7 = *(uint64_u *)(v4->f0x0_64 + 72);
    if (v7 == (uint64_t)class_1465f5050__vf9) {
        class_1465f5050__vf9((struct class_1465f5050 *)v4, v18, v17); return;
    }
    if (v7 == (uint64_t)class_1465f4e20__vf9) {
        class_1465f4e20__vf9((struct class_1465f4e20 *)v4, v18, v17); return;
    }
    ((fn_t)v7)(v4, v18, v7, a4); return;
}

void class_1465f5050__vf9(struct class_1465f5050 *self, int32_t a2, uint128_t a3)
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf9((uint32_t)a2, a3);
    sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 72)), (uint32_t)a2, a3); return;
}

__regs_t class_1465f4e20__vf9(struct class_1465f4e20 *self, int32_t a2, uint128_t a3)
{
    uint64_t rax;
    double v1;
    uint8_t v2, v3;

    if (a2 != 838802376) {
        if (a2 != 1698184370) {
            return __tailcall(((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf9((uint32_t)a2, a3));
        }
        v1 = (double)as_f32((uint32_t)a3);
        self->f0x58_f64 = v1;
        return __regs(  rax,   insert128(a3, as_u64(v1), 0, 64));
    }
    v2 = self->f0x38_8;
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        self->f0x38_8 = v2 & 0xfe;
        return __tailcall(sub_144eedd70(self, a3));
    }
    v3 = v2 | 1;
    self->f0x38_8 = v3;
    return __regs(  v3,   0);
}

void sub_144eedd70(struct class_1465f4e20 *a1, float a2)
{
    a1->f0xb4_32 = as_u32(a2);
    return;
}

void sub_144eedd80(int16_t a1)
{
    if (a1 == -1) {
        return;
    }
    sub_144de13c0((uint32_t)a1); return;
}

void class_1465f4c40::vf9(int32_t a2, float a3)
{
    void *v1;

    if (a2 < 838802376) {
        if (a2 == -1737883968) {
            sub_14007b1d0(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)), (uint16_t)f32_to_i32_trunc(a3)); return;
        }
        if (a2 == 214791161) {
            this->sub_14007b260(f32_to_i64_trunc(a3)); return;
        }
        if (a2 == 609383576) {
            v1 = ((char *)((void *)this)) + 46;
            sub_14007b1d0(((struct s_140005980_1 *)(v1)), (uint16_t)f32_to_i32_trunc(a3));
            sub_14007b2c0(((struct s_140005980_1 *)(v1))); return;
        }
    } else if (a2 == 838802376) {
        this->f0x38_8 = (this->f0x38_8 & 0xfe) | (!f32_lessgreater(a3, 0.0f) & !f32_unordered(a3, 0.0f));
    }
    return;
}

void sub_144eede30(struct s_144eede30_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_144eede30_33 *v1;
    struct s_144eede30_34 *v2;
    uint32_t v3, v5, v6, v11, v13, v14, v15;
    void *v4, *v17, *v19, *v20;
    struct s_144eede30_35 *v7;
    uint8_t v8;
    struct s_144eede30_39 *v9;
    struct s_144eede30_37 *v10;
    int32_t v12;
    uint64_t v16, v18, v22, v23, v24, v25;
    v256_t v21;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
    if (v1->f0x14_32 <= a2) {
        v2 = NULL;
    } else {
        v2 = (struct s_144eede30_34 *)((uint64_t)a2 * 2080 + v1->f0x18_64);
    }
    v3 = a1->f0x234_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x240_64;
        v5 = 0;
        v6 = 0xffffffff;
        do {
            v7 = (struct s_144eede30_35 *)sub_144dccae0((uint32_t)*(uint16_u *)(((char *)(v4)) + (uint64_t)v5 * 144 + 128) & 0x7fff);
            if (v7 != NULL) {
                v6 = ((uint64_t)(sub_144dccaf0(v7->f0x1a_8))) == (uint64_t)v2 ? v5 : v6;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (v3 > v8);
        if (v6 != -1) goto L_b8;
        if (v3 > 15) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_50 = 0xffff;
        } else {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_50 = 0xffff;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_50 = 0xffff;
    }
    local_48 = 0xffff;
    v10 = (struct s_144eede30_37 *)sub_144eef030(a1, ((struct s_140c40b50_0 *)(v2)), a3, &local_48, ((uint64_t)(&local_50)));
    if (v10 == NULL) {
        return;
    }
    if (v2->f0x807_8 == 1) {
        v11 = a1->f0x5f0_32;
        if (v11 != -1) {
            v12 = v11;
        } else {
            v13 = (uint32_t)sub_14007d080();
            a1->f0x5f0_32 = v13;
            v12 = v13;
        }
        if (v12 >= 0) {
            v10->f0x10_32 = v12;
        }
    }
    v14 = a1->f0x230_32;
    v15 = a1->f0x234_32;
    if ((v15 == v14 || v15 < 2) && v15 == v14) {
        sub_1420cdce0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 560)), (v15 > 1 ? v15 >> 1 : 1) + v15);
        v16 = a1->f0x234_32;
    } else {
        v16 = v15;
    }
    v17 = (void *)a1->f0x240_64;
    a1->f0x234_32 = v16 + 1;
    v18 = sub_144eee0e0(v10);
    v19 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 144;
    v20 = ((char *)(v19)) + 128;
    *(uint16_u *)v20 = (*(uint32_u *)v20 & 0xffff8000) | ((uint32_t)v18 & 0x7fff);
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v19)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v19)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v19)) + 96) = v256(0, 0, 0, 0);
    v6 = a1->f0x234_32 - 1;
L_b8:
    if ((int32_t)v6 < 0) {
        return;
    }
    v21 = *(v256_u *)a4;
    v22 = v6;
    v23 = (v22 << 4) + (v22 << 7);
    v24 = a1->f0x240_64 + v23;
    *(v256_u *)(v24 + 32) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)v24 = v21;
    v25 = a1->f0x240_64 + v23 + 130;
    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
    return;
}

int32_t sub_144eee0e0(void *a1)
{
    return sub_144eee340(((uint64_t)(a1)));
}

void sub_144eee0f0(struct s_144eee0f0_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v3, v4, v15;
    void *v5, *v10, *v11, *v13;
    struct s_144eee0f0_32 *v7;
    v256_t v12, v14;
    uint8_t local_78[20];
    uint8_t local_58[24];

    if (a1->f0x234_32 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 * 144;
            v4 = a1->f0x240_64 + v3;
            if ((*(uint8_t *)(v4 + 130) & 1) == 0) {
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(v4 + 16), *(uint128_u *)v4), *(uint128_u *)(v4 + 32)), *(uint128_u *)(v4 + 48)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(v4 + 80), *(uint128_u *)(v4 + 64)), *(uint128_u *)(v4 + 96)), *(uint128_u *)(v4 + 112)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v5 = (void *)(v4 + 128);
                        v6 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
                        v7 = (struct s_144eee0f0_32 *)sub_144dccae0(v6);
                        if (v7 == NULL) {
                            v8 = v6;
                        } else {
                            v7->f0x10_32 = 0xffffffff;
                            v8 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
                        }
                        sub_144eef830(v8);
                        v9 = a1->f0x234_32 - 1;
                        if (v9 != v1) {
                            v10 = (void *)a1->f0x240_64;
                            v11 = ((char *)(v10)) + (uint64_t)v9 * 144;
                            v12 = *(v256_u *)v11;
                            v13 = ((char *)(v10)) + v3;
                            *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v11)) + 32);
                            *(v256_u *)v13 = v12;
                            v14 = *(v256_u *)(((char *)(v11)) + 64);
                            *(v256_u *)(((char *)(v13)) + 96) = *(v256_u *)(((char *)(v11)) + 96);
                            *(v256_u *)(((char *)(v13)) + 64) = v14;
                            *(uint8_t *)(((char *)(v13)) + 130) = *(uint8_t *)(((char *)(v11)) + 130);
                            *(uint16_u *)(((char *)(v13)) + 128) = *(uint16_u *)(((char *)(v11)) + 128);
                            v2 = a1->f0x234_32 - 1;
                        }
                        a1->f0x234_32 = v2;
                        continue;
                    }
                }
            }
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v15 = a1->f0x240_64 + v3 + 130;
            *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfe;
            v1 = v1 + 1;
            v2 = a1->f0x234_32;
        } while (v1 < (uint32_t)v2);
    }
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    sub_144eee300(a1, ((struct s_140001830_35 *)(local_58)));
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    sub_144eee2d0(a1, ((struct s_140003340_34 *)(local_78)));
    return;
}

void sub_144eee2d0(struct s_144eee2d0_0 *a1, struct s_144eee2d0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x5fc_8;
    if ((v1 & 8) == 0) {
        a1->f0x5c4_32 = a2->f0x10_32;
        *(uint128_u *)(((char *)((void *)a1)) + 1460) = *(uint128_u *)a2;
        a1->f0x5fc_8 = v1 | 8;
        return;
    }
    return;
}

void sub_144eee300(struct s_144eee300_0 *a1, struct s_144eee300_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x5fc_8;
    if ((v1 & 4) == 0) {
        a1->f0x5d8_64 = a2->f0x10_64;
        *(uint128_u *)(((char *)((void *)a1)) + 1480) = *(uint128_u *)a2;
        a1->f0x5fc_8 = v1 | 4;
        return;
    }
    return;
}

void sub_144eee330(struct s_144eee330_0 *a1)
{
    a1->f0x5fc_8 = a1->f0x5fc_8 | 1;
    return;
}

int32_t sub_144eee340(uint64_t a1)
{
    return a1 != 0 ? (uint32_t)((a1 + 0xfffffffeb6537e40) >> 5) : 0xffff;
}

void class_1465f4e20__vf3(struct class_1465f4e20 *self)
{
    void *v1;

    self->f0x118_8 = self->f0x118_8 | 2;
    if ((self->f0x117_8 & 8) != 0) {
        v1 = (void *)sub_144f131b0(self->f0x68_16);
        sub_14007bc40(v1, (uint32_t)(int16_t)self->f0xbe_16); return;
    }
    return;
}

void class_1465f4e20__vf8(struct class_1465f4e20 *self, uint32_t a2, uint128_t a3)
{
    if (a2 == 0xf29bbce7) {
        sub_144eee400(self, a3); return;
    }
    if (a2 == 0x54e3c194) {
        self->f0x110_32 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)(uint32_t)f64_to_i64_trunc(as_f64((uint64_t)a3)) * 48.000004f * (float)(int32_t)(uint32_t)self->f0x78_16));
    }
    return;
}

uint128_t sub_144eee400(struct class_1465f4e20 *a1, double a2)
{
    if (a2 > 0.0) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14007ac30)(a1, a1->f0x78_16 * (uint32_t)f64_to_i64_trunc((double)(int32_t)(uint32_t)a1->f0xbc_16 * a2))));
    }
    return 0;
}

void class_1465f4e20__vf2(struct class_1465f4e20 *self)
{
    self->f0x117_8 = self->f0x117_8 & 0xfe;
    self->f0xc0_32 = 1;
    if ((self->f0x118_8 & 4) == 0 && self->f0x26_16 != 0) {
        self->vt->vf30(self);
        self->f0xf0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        self->f0x118_8 = self->f0x118_8 | 4;
    }
    return;
}

void sub_144eee490(struct s_14007b980_0 *a1, struct s_144eee490_1 *a2)
{
    uint64_t r8;
    uint8_t v1, v2, v4, v30;
    void *v3, *v17, *v20;
    int8_t v5;
    int64_t v6;
    uint64_t v7, v11, v15, v16, v22, v23, v24, v26;
    struct class_1465f6fc0 *v8;
    uint32_t v9, v10, v13, v14, v18, v21, v27;
    struct class_1465f6fc0 *v12;
    struct class_1465f5140 *v19;
    struct class_1465f5140 *v25;
    struct s_14007ee40_1 *v28;
    struct s_144eee490_34 *v29;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = (uint8_t)(a2->f0x0_32 >> 3);
    if (v1 > 9) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x8_8;
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        if ((v2 & 1) != 0) {
            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v3 = ((char *)((void *)a2)) + 48;
        } else {
            v3 = ((char *)((void *)a2)) + 32;
        }
        if ((v2 & 2) != 0) {
            *(uint128_t *)&local_68[16] = *(uint128_t *)v3;
            v3 = ((char *)(v3)) + 16;
        }
        if ((v2 & 4) != 0) {
            *(uint128_t *)&local_68[32] = *(uint128_t *)v3;
            v3 = ((char *)(v3)) + 16;
        }
        if ((v2 & 8) != 0) {
            *(uint128_t *)&local_68[48] = *(uint128_t *)v3;
        }
        sub_144eeec20(((struct s_14007ee40_0 *)(a1)), a2->f0x4_32, local_68);
        break;
    case 1:
        v4 = a2->f0x18_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_70 = a2->f0x10_64;
        sub_14007baa0(a1, (uint32_t)(int8_t)a2->f0x19_8, ((struct class_1465f5140 *)(a2->f0x8_64)), &local_70, v4);
        break;
    case 2:
        v5 = a2->f0x4_8;
        if (v5 != -1) {
            v6 = (uint32_t)v5;
            v7 = (r8 & 0xffffffffffffff00) | a2->f0x5_8;
        } else {
            sub_14007acd0(a1, 0, a2->f0x5_8);
            sub_14007acd0(a1, 1, a2->f0x5_8);
            sub_14007acd0(a1, 2, a2->f0x5_8);
            sub_14007acd0(a1, 3, a2->f0x5_8);
            sub_14007acd0(a1, 4, a2->f0x5_8);
            sub_14007acd0(a1, 5, a2->f0x5_8);
            sub_14007acd0(a1, 6, a2->f0x5_8);
            sub_14007acd0(a1, 7, a2->f0x5_8);
            sub_14007acd0(a1, 8, a2->f0x5_8);
            sub_14007acd0(a1, 9, a2->f0x5_8);
            sub_14007acd0(a1, 10, a2->f0x5_8);
            sub_14007acd0(a1, 11, a2->f0x5_8);
            sub_14007acd0(a1, 12, a2->f0x5_8);
            sub_14007acd0(a1, 13, a2->f0x5_8);
            sub_14007acd0(a1, 14, a2->f0x5_8);
            sub_14007acd0(a1, 15, a2->f0x5_8);
            sub_14007acd0(a1, 16, a2->f0x5_8);
            sub_14007acd0(a1, 17, a2->f0x5_8);
            sub_14007acd0(a1, 18, a2->f0x5_8);
            sub_14007acd0(a1, 19, a2->f0x5_8);
            sub_14007acd0(a1, 20, a2->f0x5_8);
            sub_14007acd0(a1, 21, a2->f0x5_8);
            sub_14007acd0(a1, 22, a2->f0x5_8);
            sub_14007acd0(a1, 23, a2->f0x5_8);
            sub_14007acd0(a1, 24, a2->f0x5_8);
            sub_14007acd0(a1, 25, a2->f0x5_8);
            sub_14007acd0(a1, 26, a2->f0x5_8);
            sub_14007acd0(a1, 27, a2->f0x5_8);
            sub_14007acd0(a1, 28, a2->f0x5_8);
            sub_14007acd0(a1, 29, a2->f0x5_8);
            sub_14007acd0(a1, 30, a2->f0x5_8);
            sub_14007acd0(a1, 31, a2->f0x5_8);
            sub_14007acd0(a1, 32, a2->f0x5_8);
            sub_14007acd0(a1, 33, a2->f0x5_8);
            sub_14007acd0(a1, 34, a2->f0x5_8);
            v6 = 35;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x5_8;
        }
        sub_14007acd0(a1, v6, v7); return;
    case 3:
        v8 = ((struct class_1465f6fc0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0xc_8 << 3) + 1288)));
        if (v8 == NULL) {
            return;
        }
        v9 = a2->f0x4_32;
        v10 = a2->f0x8_32;
        v11 = (uint64_t)v8->vt->vf6__purecall;
        if (v11 == (uint64_t)class_1465f7400__vf6) {
            class_1465f7400__vf6((struct class_1465f7400 *)v8, v9, v10); return;
        }
        if (v11 == (uint64_t)class_1465f6fc0__vf6) {
            class_1465f6fc0__vf6(v8, v9, v10); return;
        }
        if (v11 != (uint64_t)class_1465f70e0__vf6) {
            ((fn_t)v11)(v8, v9, v10, class_1465f70e0__vf6); return;
        }
        class_1465f70e0__vf6((struct class_1465f70e0 *)v8, v9, v10); return;
    case 4:
        v12 = ((struct class_1465f6fc0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0xc_8 << 3) + 1288)));
        if (v12 == NULL) {
            return;
        }
        v13 = a2->f0x8_32;
        v14 = a2->f0x4_32;
        v15 = (uint64_t)v12->vt->vf5__purecall;
        if (v15 == (uint64_t)class_1465f6fc0__vf5) {
            class_1465f6fc0__vf5(v12, v14, v13); return;
        }
        if (v15 == (uint64_t)class_1465f7400__vf5) {
            class_1465f7400__vf5((struct class_1465f7400 *)v12, v14, v13); return;
        }
        if (v15 != (uint64_t)class_1465f72c0__vf5) {
            ((fn_t)v15)(v12, v14, v13); return;
        }
        class_1465f72c0__vf5((struct class_1465f72c0 *)v12, v14, v13); return;
    case 5:
        if (*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x4_8 << 3) + 1288) == 0) {
            return;
        }
        if (a2->f0x5_8 == 0) {
            return;
        }
        v16 = 0;
        do {
            v17 = ((char *)((void *)a2)) + (v16 << 3);
            v18 = *(uint32_u *)(((char *)(v17)) + 12);
            v19 = ((struct class_1465f5140 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x4_8 << 3) + 1288)));
            v20 = (void *)(uint64_t)v19->vt;
            if ((*(uint32_u *)(((char *)((void *)a2)) + (v16 >> 5 << 2) + 8) >> ((uint32_t)v16 & 0x1f)) & 1) {
                v21 = *(uint32_u *)(((char *)(v17)) + 16);
                v22 = *(uint64_u *)(((char *)(v20)) + 40);
                if (v22 != (uint64_t)class_1465f5140__vf5) {
                    ((fn_t)v22)(v19, v18, v21);
                } else {
                    class_1465f5140__vf5(v19, v18, v21);
                }
            } else {
                v23 = *(uint32_u *)(((char *)(v17)) + 16);
                v24 = *(uint64_u *)(((char *)(v20)) + 48);
                if (v24 != (uint64_t)class_1465f5140__vf6) {
                    ((fn_t)v24)(v19, v18, v23);
                } else {
                    class_1465f5140__vf6(v19, v18, v23);
                }
            }
            v16 = v16 + 1;
        } while (v16 < a2->f0x5_8);
        break;
    case 6:
        v25 = ((struct class_1465f5140 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x8_8 << 3) + 1288)));
        if (v25 == NULL) {
            return;
        }
        v26 = (uint64_t)v25->vt->vf7;
        if (v26 == (uint64_t)class_1465f7400__vf7) {
            class_1465f7400__vf7((struct class_1465f7400 *)v25, ((struct s_144eeed70_1 *)(a2))); return;
        }
        if (v26 != (uint64_t)class_1465f5140__vf7) {
            ((fn_t)v26)(v25, a2); return;
        }
        class_1465f5140__vf7(v25, ((struct s_140253370_32 *)(a2))); return;
    case 7:
        sub_14007b980(a1, a2->f0x4_32, a2->f0x8_8); return;
    case 8:
        v27 = a2->f0x18_32;
        if ((int32_t)v27 < 0) {
            v28 = NULL;
        } else {
            v29 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
            if (v29->f0x14_32 <= v27) {
                v28 = NULL;
            } else {
                v28 = (struct s_14007ee40_1 *)((int64_t)(int32_t)v27 * 2080 + v29->f0x18_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_80 = a2->f0x10_64;
            if (v30 == 0) {
                sub_1455db994();
            }
        } else {
            local_80 = a2->f0x10_64;
        }
        local_78 = a2->f0x8_64;
        sub_14007ee40(((struct s_14007ee40_0 *)(a1)), v28, a2->f0x1c_8, a2->f0x1d_8, ((uint64_t)(&local_78)), ((uint64_t)(&local_80)));
        break;
    case 9:
        sub_1417509f0(((struct s_14007ee40_0 *)(a1)), a2->f0x4_32, a2->f0x8_8); return;
    default:
        __unreachable();
    }
    return;
}

void class_1465f5140__vf5(struct class_1465f5140 *self, uint32_t a2, uint128_t a3)
{
    sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), a2, a3); return;
}

uint128_t sub_144eeebb0(struct s_144eeebb0_0 *a1, uint32_t a2, float a3)
{
    uint128_t xmm0;
    int32_t v1, v8, v9;
    uint64_t v2, v3;
    uint32_t v4, v6;
    void *v5;
    bool v7;

    if (a2 == 0x31ff1bc8) {
        if (a3 == 0.0f) {
            a1->f0x280_8 = 1;
            return 0;
        }
        a1->f0x280_8 = 0;
        xmm0 = 0;
    }
    v1 = a1->f0xd4_32;
    if (v1 < 1) {
        return xmm0;
    }
    v2 = 0;
    v3 = (uint32_t)(v1 - 1);
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = ((char *)((void *)a1)) + ((uint64_t)v4 << 2);
        v6 = *(uint32_u *)(((char *)(v5)) + 20);
        if (v6 == a2) break;
        v7 = v6 < a2;
        v8 = v7 ? (uint32_t)v3 : v4 - 1;
        v9 = v7 ? v4 + 1 : (uint32_t)v2;
        if (v9 > v8) {
            return xmm0;
        }
        v2 = (uint32_t)v9;
        v3 = (uint32_t)v8;
    }
    *(float_u *)(((char *)(v5)) + 216) = a3;
    return xmm0;
}

void sub_144eeec20(struct s_144eeec20_0 *a1, uint32_t a2, void *a3)
{
    struct s_144eeec20_32 *v1;
    v256_t v2;
    uint8_t local_48[64];

    if (a1->f0x7cc_32 > a2) {
        v1 = (struct s_144eeec20_32 *)sub_144dccae0(*(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a2 << 1) + 1256));
        if (v1->f0x14_16 != 0xffff) {
            v2 = *(v256_u *)a3;
            *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_48 = v2;
            sub_14007b360(v1, local_48);
        }
    }
    return;
}

__regs_t class_1465f6fc0__vf6(struct class_1465f6fc0 *self, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1;

    if (a2 == 108) {
        return __tailcall(sub_144eeecd0(self, a3 != 0));
    }
    v1 = a2 - 100;
    if (v1 > 7) {
        return __regs(  rax,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        return __tailcall(sub_144eeeff0(self, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3), 0, 32)));
    case 1: case 2: case 3: case 5:
        rax = (uint64_t)&g_146767354;
        break;
    case 4:
        return __tailcall(sub_144eef6d0(self, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3), 0, 32)));
    case 6:
        return __tailcall(sub_14007ad90(self, a3));
    case 7:
        self->f0x14_32 = a3;
        rax = (uint64_t)&g_146767354;
        break;
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_144eeecd0(struct class_1465f6fc0 *a1, uint8_t a2)
{
    if (a1->f0x12_8 != a2) {
        a1->f0x12_8 = a2;
        a1->f0x355_8 = 1;
    }
    return;
}

void class_1465f7400__vf5(struct class_1465f7400 *self, uint64_t a2, float a3)
{
    uint32_t v1, v2, v3;

    v1 = a2 - 964;
    if (v1 < 16) {
        *(float_u *)(((char *)((void *)self)) + (uint64_t)v1 * 80 + 552) = a3;
        return;
    }
    v2 = a2 - 980;
    if (v2 < 16) {
        *(float_u *)(((char *)((void *)self)) + (uint64_t)v2 * 80 + 560) = a3;
        return;
    }
    v3 = a2 - 996;
    if (v3 < 16) {
        *(float_u *)(((char *)((void *)self)) + (uint64_t)v3 * 80 + 556) = a3;
        return;
    }
    if ((uint32_t)a2 != 1029) {
        if ((uint32_t)a2 == 1030) {
            self->f0x724_32 = as_u32(a3);
            return;
        }
    } else {
        self->f0x728_32 = as_u32(a3);
    }
    return;
}

void class_1465f7400__vf7(struct class_1465f7400 *self, struct s_144eeed70_1 *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3;

    if (a2->f0x4_32 != 1032) {
        return;
    }
    v1 = ((char *)((void *)self)) + ((uint32_t)((uint64_t)a2->f0x1c_8 * 5) << 4);
    v2 = ((char *)(v1)) + 544;
    *(uint32_u *)(((char *)(v1)) + 552) = a2->f0x10_32;
    v3 = a2->f0x14_64;
    *(uint64_u *)(((char *)(v1)) + 556) = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    v4 = ((char *)(v1)) + 548;
    if (a2->f0xc_32 != *(uint32_u *)v4) {
        *(v256_u *)(((char *)(v1)) + 592) = v256(0, 0, 0, 0);
        *(uint32_u *)v4 = a2->f0xc_32;
    }
    if (a2->f0x1d_8 != *(uint8_t *)v2) {
        *(v256_u *)(((char *)(v1)) + 592) = v256(0, 0, 0, 0);
        *(uint8_t *)v2 = a2->f0x1d_8;
    }
    return;
}

void class_1465f70e0__vf6(struct class_1465f70e0 *self, uint32_t a2, uint32_t a3)
{
    struct class_1465fa3f0 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5, v6;

    if (a2 != 1401) {
        if (a2 == 1402) {
            self->f0x30_8 = a3 != 0;
        }
    } else {
        v1 = (struct class_1465fa3f0 *)self->f0x20_64;
        if (v1 == NULL) {
            self->f0x12_8 = a3 != 0;
        } else {
            v2 = (uint64_t)v1->vt->vf10__purecall;
            if (v2 != (uint64_t)class_1465fa3f0__vf10) {
                v3 = ((fn_t)v2)(v1);
                v1 = (struct class_1465fa3f0 *)self->f0x20_64;
                v4 = (a3 != 0) & ((uint8_t)v3 ^ 1);
                self->f0x12_8 = v4;
                if (v1 == NULL) {
                    return;
                }
                v5 = v4;
            } else {
                v6 = (a3 != 0) & ((uint8_t)class_1465fa3f0__vf10(v1) ^ 1);
                self->f0x12_8 = v6;
                v5 = v6;
            }
            v1->f0x1d_8 = v5;
        }
    }
    return;
}

int8_t class_1465fa3f0__vf10(struct class_1465fa3f0 *self)
{
    return ((self->f0x90_64 != 0) | self->f0xb0_8) & 1;
}

uint128_t class_1465f6fc0__vf5(struct class_1465f6fc0 *self, uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    uint128_t v2, v5;
    float v3;

    if (!(as_f32((uint32_t)a3) > 24.0f)) {
        if (-40.0f > as_f32((uint32_t)a3)) {
            xmm0 = 0xc2200000;
        } else {
            v1 = a2 - 100;
            if (v1 > 5) {
                xmm0 = 0xc2200000;
                return xmm0;
            }
            switch ((uint64_t)v1) {
            case 0:
                return sub_144eeeff0(self, a3);
            case 1:
                return sub_144eef910(self, a3);
            case 2:
                return sub_1458d7110(self, a3);
            case 3:
                return sub_1458d70d0(self, a3);
            case 4:
                return sub_144eef6d0(self, a3);
            case 5:
                v2 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.1660964f), 0, 32);
                v3 = as_f32((uint32_t)a3);
                goto L_b8;
            default:
                __unreachable();
            }
        }
    }
    v4 = a2 - 100;
    if (v4 > 5) {
        return xmm0;
    }
    switch ((uint64_t)v4) {
    case 0:
        return sub_144eeeff0(self, a3);
    case 1:
        return sub_144eef910(self, a3);
    case 2:
        return sub_1458d7110(self, a3);
    case 3:
        return sub_1458d70d0(self, a3);
    case 4:
        return sub_144eef6d0(self, a3);
    case 5:
        v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -40.0f), 0, 32), u128(0xc2200000c2200000, 0xc2200000c2200000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a3))), 0, 32));
        v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.1660964f), 0, 32);
        v3 = as_f32((uint32_t)v5);
        break;
    default:
        __unreachable();
    }
L_b8:
    xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 99.0f) & as_u128(exp2f(v2));
    self->f0x34c_32 = xmm0;
    return xmm0;
}

uint128_t sub_144eeeff0(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x340_f32;
    v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)a2))), 0, 32);
    if (f32_lessgreater(v1, as_f32((uint32_t)v2)) || f32_unordered(v1, as_f32((uint32_t)v2))) {
        a1->f0x340_32 = v2;
        a1->f0x355_8 = 1;
    }
    return v2;
}

struct s_144eef1e0_0 *sub_144eef030(void *a1, struct s_144eef030_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_144eef1e0_0 *v1;
    void *v2;
    uint8_t v3;
    struct s_144eef030_34 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144eef1e0_0 *)sub_144eef170();
    if (v1 == NULL) {
        return v1;
    }
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_48 = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        local_48 = *(uint64_u *)v2;
    }
    v4 = ((struct s_140cfef30_46 *)(*(ptr_u *)&g_14a924088));
    local_40 = *(uint64_u *)a4;
    v5 = a2->f0x7d0_32;
    v6 = sub_144eef150(v4->f0x18_64, a2);
    v7 = sub_144dcbb80(v4->f0x28_64, a1);
    sub_144eef1e0(v1, (uint16_t)v7, (uint8_t)v6, v5, 1, a3, 0xffffffff, 0xffffffff, ((uint64_t)(&local_40)), ((uint64_t)(&local_48)));
    return v1;
}

int32_t sub_144eef150(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0xffffffff;
    }
    return (uint32_t)(((uint64_t)a2 - a1) >> 5) * 0xc0fc0fc1;
}

void *sub_144eef170(void)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ae88f0)));
    if (*(uint32_u *)&g_149ae88c0 > 4095) {
        v1 = NULL;
    } else {
        v2 = *(int32_u *)&g_149ae88c8;
        *(uint32_u *)&g_149ae88c8 = *(int16_u *)(g_149ac61c0 + (v2 << 1));
        *(uint32_u *)&g_149ae88c0 = *(uint32_u *)&g_149ae88c0 + 1;
        v1 = (void *)((v2 << 5) + 0x149ac81c0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ae88f0)));
    return v1;
}

void sub_144eef1e0(struct s_144eef1e0_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint8_t v1, v2;
    uint16_t v3, v4;
    void *v5, *v6;
    uint32_t v7, v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = a1->f0x18_32;
    v8 = ((a4 << 24) + 0x3f000000) & 0x3f000000;
    if (v2 != 0 || v1 == 0) {
        v9 = a2 | ((uint32_t)v1 << 31) | ((uint32_t)v2 << 30) | v8;
    } else {
        v9 = a2 + (uint64_t)v8 + 0xffffffff80000000;
    }
    a1->f0x18_32 = (v7 & 0xff0000) | v9;
    a1->f0x0_64 = *(uint64_u *)v5;
    a1->f0x8_64 = *(uint64_u *)v6;
    a1->f0x18_32 = ((uint32_t)a3 << 16) | v9;
    a1->f0x14_16 = v3;
    a1->f0x16_16 = v4;
    return;
}

void sub_144eef280(uint32_t a1, uint32_t a2)
{
    struct class_1465f5050 *v1;
    uint32_t v2;

    v1 = (struct class_1465f5050 *)sub_144da9610(a1);
    if (a2 != 0) {
        v2 = a2 - 1;
        if (v2 > 4) {
            sub_144eef370(a1, (uint8_t)a2); return;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (v1 != NULL) {
                ((struct class_1465f4ad0 *)((struct class_1465f4ad0 *)v1))->ctor();
            }
            break;
        case 1:
            break;
        case 2:
            if (v1 != NULL) {
                ((struct class_1465f4d30 *)((struct class_1465f4d30 *)v1))->ctor();
            }
            break;
        case 3:
            if (v1 != NULL) {
                ((struct class_1465f4c40 *)((struct class_1465f4c40 *)v1))->ctor(4);
                v1->vt = ((struct class_1465f5050_vtbl *)((void *)&g_1465f5050));
                sub_14007af60(((struct s_140040ec0_0 *)(((char *)((void *)v1)) + 72)));
                *(uint64_u *)(((char *)((void *)v1)) + 720) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)((void *)v1)) + 728) = 0;
                v1->f0x2e0_32 = 0xffffffff;
                v1->f0x2e4_8 = 0;
                v1->f0x40_64 = 0xffffffffffffffff;
            }
            break;
        case 4:
            if (v1 != NULL) {
                ((struct class_1465f49e0 *)((struct class_1465f49e0 *)v1))->ctor();
            }
            break;
        default:
            __unreachable();
        }
    } else if (v1 != NULL) {
        ((struct class_1465f4e20 *)((struct class_1465f4e20 *)v1))->ctor();
    }
    sub_144eef370(a1, (uint8_t)a2); return;
}

void sub_144eef370(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_149aeb630;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
    *(uint8_t *)(g_149aec0d8 + a1) = a2;
    return;
}

struct class_1465f4e20 *class_1465f4e20::ctor()
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->ctor(0);
    this->vt = ((struct class_1465f4e20_vtbl *)((void *)&g_1465f4e20));
    this->f0x68_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0xb8_64 = 0xffff00003f800000;
    this->f0xac_32 = 0;
    this->f0xcc_64 = 0xffffffff00000000;
    this->f0xd4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0xe8_32 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_32 = 0;
    this->f0xb0_64 = 0x3f80000000000000;
    this->f0xc0_32 = 0;
    this->f0x114_32 = this->f0x114_32 & 0xf41e0000;
    this->f0x118_8 = this->f0x118_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x100_32 = 0;
    this->f0x78_16 = 1;
    this->f0x110_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0x80_64 = 0;
    return this;
}

struct class_1465f4c40 *class_1465f4c40::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465f4c40_vtbl *)((void *)"pH"));
    this->f0x10_64 = 2;
    this->f0x20_64 = 0x100ffffffff;
    this->f0x28_16 = 0xffff;
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
    sub_144ddb0d0(((char *)((void *)this)) + 50);
    sub_144ddb0d0(((char *)((void *)this)) + 52);
    this->f0x36_8 = a2;
    this->f0x37_8 = 255;
    this->f0x38_8 = this->f0x38_8 & 0xfc;
    this->f0x39_8 = 0;
    this->f0x8_64 = 0xffffffffffffffff;
    return this;
}

struct s_144eef500_0 *sub_144eef500(struct s_144eef500_0 *a1)
{
    sub_144ddb0d0(a1);
    a1->f0x2_8 = 0;
    return a1;
}

void class_1465f7400__vf6(struct class_1465f7400 *self, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v11, v19;
    uint8_t v5;
    void *v6, *v7, *v9, *v10, *v12, *v16, *v18;
    int32_t v13, v14;
    double v15;
    uint128_t v17;

    v1 = a2 - 916;
    if (v1 < 16) {
        *(uint8_t *)(((char *)((void *)self)) + ((uint64_t)v1 << 5) + 32) = a3 != 0;
    } else {
        v2 = a2 - 948;
        if (v2 < 16) {
            *(uint8_t *)(((char *)((void *)self)) + ((uint64_t)v2 << 5) + 33) = a3 != 0;
        } else {
            v3 = a2 - 900;
            if (v3 > 15) {
                v4 = a2 - 1012;
                if (v4 < 16) {
                    v5 = a3 != 0;
                    v6 = ((char *)((void *)self)) + (uint64_t)v4 * 80;
                    v7 = ((char *)(v6)) + 544;
                    if (*(uint8_t *)v7 != v5) {
                        *(v256_u *)(((char *)(v6)) + 592) = v256(0, 0, 0, 0);
                        *(uint8_t *)v7 = v5;
                    }
                } else {
                    v8 = a2 - 1028;
                    if (v8 < 16) {
                        v9 = ((char *)((void *)self)) + (uint64_t)v8 * 80;
                        v10 = ((char *)(v9)) + 548;
                        if (*(uint32_u *)v10 != a3) {
                            *(v256_u *)(((char *)(v9)) + 592) = v256(0, 0, 0, 0);
                            *(uint32_u *)v10 = a3;
                        }
                    } else {
                        v11 = a2 - 932;
                        if (v11 > 16) {
                            if ((uint32_t)a2 == 1031) {
                                self->f0x12_8 = a3 != 0;
                                if (a3 != 0) {
                                    ((struct class_1465f7400 *)(self))->vf3(); return;
                                }
                            }
                        } else {
                            v12 = ((char *)((void *)self)) + ((uint64_t)v11 << 5);
                            v13 = *(uint32_u *)(((char *)(v12)) + 48);
                            *(float_u *)(((char *)(v12)) + 52) = (float)v13;
                            v14 = self->f0x720_32 - v13;
                            v15 = (double)v14;
                            v16 = ((char *)(v12)) + 40;
                            *(double_u *)v16 = v15;
                            *(uint32_u *)(((char *)(v12)) + 56) = 0x3f800000;
                            *(v256_u *)(((char *)((void *)self)) + (uint64_t)v11 * 80 + 592) = v256(0, 0, 0, 0);
                            if (v14 <= -1) {
                                *(double_u *)v16 = (double)(int64_t)(uint64_t)self->f0x738_32 + v15;
                            }
                        }
                    }
                }
            } else {
                v17 = sub_144fc7670(self, v3);
                v18 = ((char *)((void *)self)) + ((uint64_t)v3 << 5);
                *(uint32_u *)(((char *)(v18)) + 52) = v17;
                v19 = self->f0x738_32 - 256;
                *(uint32_u *)(((char *)(v18)) + 48) = a3 < v19 ? a3 : v19;
            }
        }
    }
    return;
}

float sub_144eef6d0(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1, v2, v3;

    v1 = a1->f0x340_f32;
    if (as_f32((uint32_t)a2) > 10000.0f || 1.0f > as_f32((uint32_t)a2)) {
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 1.0f), 0, 32), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)a2))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v2 = a1->f0x348_f32;
    v3 = f32_min_x86(as_f32((uint32_t)a2), v1 + v1);
    if (v2 != v3) {
        a1->f0x348_f32 = v3;
        a1->f0x355_8 = 1;
    }
    return v3;
}

void sub_144eef740(struct s_144eef740_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v9, *v10;
    uint64_t v3, v4;
    struct s_144eef740_32 *v6;

    if (a1->f0x5b0_32 == 4) {
        return;
    }
    v1 = a1->f0x234_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x240_64;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + v3 + 128;
            v5 = (uint32_t)*(uint16_u *)v4 & 0x7fff;
            v6 = (struct s_144eef740_32 *)sub_144dccae0(v5);
            if (v6 == NULL) {
                v7 = v5;
            } else {
                v6->f0x10_32 = 0xffffffff;
                v7 = (uint32_t)*(uint16_u *)v4 & 0x7fff;
            }
            sub_144eef830(v7);
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    v8 = a1->f0x5f0_32;
    if (v8 != -1) {
        sub_14007c710(v8);
        a1->f0x5f0_32 = 0xffffffff;
    }
    a1->f0x234_32 = 0;
    v9 = ((char *)((void *)a1)) + 592;
    v10 = (void *)a1->f0x240_64;
    if (v9 != v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x240_64 = (uint64_t)v9;
    a1->f0x230_32 = 6;
    a1->f0x5b0_32 = 4;
    return;
}

void sub_144eef830(uint32_t a1)
{
    sub_144eef850(((struct s_14007b360_0 *)(sub_144dccae0(a1)))); return;
}

void sub_144eef850(struct s_144eef850_0 *a1)
{
    int16_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x14_16;
    if (v1 != -1) {
        sub_14007d030((uint32_t)v1);
    }
    v2 = a1->f0x16_16;
    if (v2 != -1) {
        sub_14007d030((uint32_t)v2);
    }
    a1->f0x10_32 = 0xffffffff;
    sub_144eef8b0(a1); return;
}

void sub_144eef8b0(void *a1)
{
    int32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ae88f0)));
    v1 = (uint32_t)(((uint64_t)a1 + 0xfffffffeb6537e40) >> 5);
    *(uint16_u *)(g_149ac61c0 + ((int64_t)v1 << 1)) = *(uint16_u *)&g_149ae88c8;
    *(uint32_u *)&g_149ae88c8 = v1;
    *(uint32_u *)&g_149ae88c0 = *(uint32_u *)&g_149ae88c0 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ae88f0))); return;
}

uint128_t sub_144eef910(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -48.0f), 0, 32), u128(0xc24c0a3dc24c0a3d, 0xc24c0a3dc24c0a3d), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a2)) + -3.01f), 0, 32)));
    v2 = exp2f(v1 * 0.1660964f);
    v3 = a1->f0x344_f32;
    v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f) & v2;
    if (f32_lessgreater(v3, as_f32((uint32_t)v4)) || f32_unordered(v3, as_f32((uint32_t)v4))) {
        a1->f0x344_32 = v4;
        a1->f0x355_8 = 1;
    }
    return v4;
}

void class_1465f4e20__vf10(struct class_1465f4e20 *self, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (a3 == 0) {
        if (a2 > -784282995) {
            if (a2 < 720126971) {
                if (a2 < -356514574) {
                    if (a2 == -599868905) {
                        sub_14007d320(self, 0); return;
                    }
                    if (a2 == -422344372) {
                        sub_14007acb0(self, 0, 0); return;
                    }
                    if (a2 != -784282994) {
                        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
                    }
                    self->f0x118_8 = self->f0x118_8 & 0xdf;
                    return;
                }
                if (a2 == 667164436) {
                    self->f0x118_8 = self->f0x118_8 & 0xef;
                    return;
                }
                if (a2 == -356514574) {
                    sub_14007ac30(self, 0); return;
                }
                if (a2 != 380946377) {
                    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
                }
                self->f0xdc_32 = 0;
                sub_1443aa530(self); return;
            }
            if (a2 == 720126971) {
                sub_144eefc10(self, 0); return;
            }
            if (a2 == 2028365946) {
                self->f0x118_8 = self->f0x118_8 & 0xf7;
                return;
            }
            if (a2 != 1213210907) {
                ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
            }
            self->f0xa4_32 = 0;
            return;
        }
        if (a2 == -1320197543) {
            sub_14007ab50(self, 0); return;
        }
        if (a2 != -2052047391) {
            if (a2 == -1196878710) {
                self->f0xcc_32 = 0;
                return;
            }
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
        }
        sub_144eefc10(self, 0); return;
    }
    if (a2 <= -784282995) {
        if (a2 == -1320197543) {
            sub_14007ab50(self, a3); return;
        }
        if (a2 == -2052047391) {
            sub_144eefc10(self, a3); return;
        }
        if (a2 != -1196878710) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        self->f0xcc_32 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a3 * 0.001f * ((float)(int32_t)(uint32_t)self->f0x78_16 * (float)(int32_t)(uint32_t)self->f0xbc_16)));
        return;
    }
    if (a2 >= 720126971) {
        if (a2 == 720126971) {
            sub_144eefc10(self, f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a3 * 48.000004f * (float)(int32_t)(uint32_t)self->f0x78_16))); return;
        }
        if (a2 == 2028365946) {
            self->f0x118_8 = self->f0x118_8 | 8;
            return;
        }
        if (a2 != 1213210907) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        self->f0xa4_32 = a3;
        return;
    }
    if (a2 >= -356514574) {
        if (a2 == 667164436) {
            self->f0x118_8 = self->f0x118_8 | 0x10;
            return;
        }
        if (a2 == -356514574) {
            sub_14007ac30(self, a3); return;
        }
        if (a2 != 380946377) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        v1 = self->f0xd8_32;
        v2 = ((((uint32_t)self->f0xbc_16 >> 3) * 8389) >> 20) * a3;
        self->f0xdc_32 = v2 >= v1 ? v1 : v2;
        sub_1443aa530(self); return;
    }
    if (a2 == -599868905) {
        sub_14007d320(self, a3); return;
    }
    if (a2 == -422344372) {
        sub_14007acb0(self, 0, a3); return;
    }
    if (a2 != -784282994) {
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
    }
    self->f0x118_8 = self->f0x118_8 | 0x20;
    sub_14007acb0(self, 0, 0); return;
}

int32_t sub_144eefc10(struct class_1465f4e20 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        a1->f0x114_8 = 0;
        v1 = 0;
    } else {
        a1->f0x114_8 = a2;
        v1 = a2 >> 8;
    }
    a1->f0xf4_32 = v1;
    return v1;
}

void sub_144eefc40(struct s_144eefc40_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x5fc_8 = a1->f0x5fc_8 & 0xfc;
    a1->f0x8_64 = 0x469c40003f35c28f;
    a1->f0x14_16 = 13;
    a1->f0x10_32 = 0;
    a1->f0x16_8 = 0;
    a1->f0x20_64 = 0x3f35c28f;
    a1->f0x2c_16 = 13;
    a1->f0x28_32 = 0;
    a1->f0x2e_8 = 0;
    a1->f0x38_64 = 0x3f35c28f;
    a1->f0x44_16 = 13;
    a1->f0x40_32 = 0;
    a1->f0x46_8 = 0;
    a1->f0x50_64 = 0x3f35c28f;
    a1->f0x5c_16 = 13;
    a1->f0x58_32 = 0;
    a1->f0x5e_8 = 0;
    a1->f0x68_64 = 0x3f35c28f;
    a1->f0x75_8 = 0;
    a1->f0x74_8 = 13;
    a1->f0x70_32 = 0;
    a1->f0x76_8 = 0;
    a1->f0x80_64 = 0x3f35c28f;
    a1->f0x8c_16 = 13;
    a1->f0x88_32 = 0;
    a1->f0x8e_8 = 0;
    a1->f0x98_64 = 0x3f35c28f;
    a1->f0xa4_16 = 13;
    a1->f0xa0_32 = 0;
    a1->f0xa6_8 = 0;
    a1->f0x5e8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    sub_14512e470(((void *)(a1->f0x5e0_64)), 9216);
    a1->f0x5d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1460) = 0;
    a1->f0x5c4_32 = 0;
    a1->f0x5fc_8 = a1->f0x5fc_8 & 0xf3;
    sub_144fb9a80(((char *)((void *)a1)) + 1528, (uint16_t)a2);
    a1->f0x5fa_16 = a3;
    a1->f0x5b0_32 = 0;
    return;
}

void class_1465f5140__vf6(struct class_1465f5140 *self, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    bool v2;
    uint64_t v3, v5;
    uint8_t v6;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint32_t)a2 != 0x10f3d95c) {
        if ((int32_t)a2 > -107026163) {
            if ((int32_t)a2 >= 1406655911) {
                if ((uint32_t)a2 == 0x7ba27937) {
                    sub_1404610e0(&local_20, (uint32_t)a3);
                    sub_14007b3d0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), local_20); return;
                }
                if ((uint32_t)a2 != 0x53d7dda7) {
                    return;
                }
                v1 = self->f0x2a8_32;
                v2 = v1 != -1;
                if (!v2) {
                    if ((uint32_t)a3 != -1 && v1 != (uint32_t)a3) goto L_144eeff77;
                }
                if (v1 == (uint32_t)a3) {
                    return;
                }
                if (v2) {
                    sub_1456db100(v1);
                }
                if ((uint32_t)a3 == -1) {
                    return;
                }
            L_144eeff77:
                v3 = ((int64_t)(int32_t)a3 << 2) + (uint64_t)g_14a924028;
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                self->f0x2a8_32 = a3;
                return;
            }
            if ((uint32_t)a2 != 0xf99ee90e) {
                if ((uint32_t)a2 == 0x17e452e8) {
                    sub_14007f030(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), (uint32_t)a3); return;
                }
                if ((uint32_t)a2 != 0xfa2ed577) {
                    return;
                }
                sub_1456db100((uint32_t)a3);
                self->f0x2a8_32 = 0xffffffff;
                return;
            }
        } else if ((uint32_t)a2 != 0xb730abf4) {
            if ((uint32_t)a2 != 0x9cc68054) {
                return;
            }
            self->f0x2a2_8 = (uint32_t)a3 != 0;
            return;
        }
        if (self->f0x2b0_8 == 1) {
            self->f0x2b0_8 = 0;
            sub_140059dd0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)));
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
        if ((uint32_t)a2 != 0xb730abf4) {
            if ((uint8_t)sub_14007d780(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), (uint32_t)a3) == 0) {
                return;
            }
        } else {
            sub_1404610e0(&local_1c, (uint32_t)a3);
            v4 = local_1c;
            v5 = sub_14007aed0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), v4);
            sub_144e66270(v4);
            if ((uint8_t)v5 == 0) {
                return;
            }
        }
        self->f0x2ac_f32 = (float)(int32_t)(((uint32_t)self->f0x294_16 * 40) >> 5);
        if (self->f0x29d_8 != self->f0x11_8) {
            v6 = 0;
        } else {
            sub_140a65160(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)));
            v6 = 1;
        }
        self->f0x2b0_8 = v6;
    } else {
        self->f0x12_8 = (uint32_t)a3 != 0;
    }
    return;
}

void class_1465f5140__vf7(struct class_1465f5140 *self, struct s_144eeffc0_1 *a2)
{
    uint32_t v1, v3;
    void *v2;

    if (a2->f0x4_32 == 0xedb9571d) {
        if (a2->f0xc_32 != 0) {
            v1 = 0;
            do {
                v2 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v1 << 3);
                sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), *(uint32_u *)(((char *)(v2)) + 16), *(uint32_u *)(((char *)(v2)) + 20));
                v3 = v1 + 1;
                v1 = v3;
            } while (v1 < a2->f0xc_32);
        }
    }
    return;
}

void class_1465f4ad0__vf13(struct class_1465f4ad0 *self, struct s_144ef0010_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint32_t v2, v8, v12, v19, v24, v32, v33, v34, v40, v43, v46, v48, v49, v53, v54, v57, v60, v63, v69,
        v74, v77, v81, v86, v87, v91, v95, v101, v105, v109;
    void *v3, *v4, *v9, *v10, *v11, *v13, *v15, *v25, *v35, *v36, *v50, *v59, *v64, *v66, *v70, *v76,
        *v78, *v82, *v92, *v96, *v98, *v100, *v103, *v106, *v110;
    struct s_144ef0010_38 *v5;
    int64_t v6;
    struct s_14007b420_0 *v7;
    uint64_t v14, v16, v20, v23, v26, v37, v41, v44, v47, v51, v58, v61, v65, v71, v75, v79, v83, v90,
        v93, v97, v102, v104, v107, v111;
    v256_t v17, v18, v21, v22;
    struct s_144ef0010_41 *v27;
    uint8_t v28, v29, v39, v67, v73, v89, v99;
    struct s_144ef0010_34 *v30;
    struct s_144ef0010_33 *v31;
    uint128_t v38, v88;
    float v42, v45;
    struct s_144ef0010_42 *v52;
    struct s_144ef0010_35 *v55;
    struct s_144ef0010_36 *v56;
    int8_t v62, v85;
    struct s_144ef0010_39 *v68;
    struct s_144ef0010_37 *v72;
    struct s_144ef0010_40 *v80;
    struct s_144ef0010_44 *v84;
    struct s_144ef0010_43 *v94;
    struct s_144ef0010_32 *v108;
    uint8_t local_148[20];
    uint8_t local_128[89];
    uint8_t local_c8[29];
    uint8_t local_a8[40];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 > -819037178) {
        if (v1 < 687471084) {
            if (v1 > -418030578) {
                if (v1 > 141356763) {
                    if (v1 != 262531900) {
                        if (v1 != 141356764) {
                            return;
                        }
                        v2 = self->f0x10c_32;
                        if (v2 == 0) {
                            return;
                        }
                        v3 = (void *)self->f0x110_64;
                        v4 = v3;
                        do {
                            v5 = ((struct s_140969ea0_0 *)(*(ptr_u *)v4));
                            if (a2->f0x8_32 != ((uint32_t)v5->f0x1a7_8 & 0x3f)) goto continue_b92;
                            if ((int32_t)v5->f0xc4_32 < 1) goto continue_b92;
                            v6 = 0;
                            do {
                                v7 = ((struct s_14007b420_0 *)(*(ptr_u *)(v5->f0xc8_64 + (v6 << 3))));
                                *(uint32_u *)&local_148[16] = a2->f0x20_32;
                                *(uint128_t *)local_148 = *(uint128_u *)&a2->f0x10_32;
                                sub_14007b420(v7, a2->f0xc_8, ((struct s_140003340_34 *)(local_148)));
                                v6 = v6 + 1;
                            } while (v6 < (int32_t)v5->f0xc4_32);
                        continue_b92:
                            v4 = ((char *)(v4)) + 8;
                        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
                    } else {
                        v8 = self->f0x44_32;
                        if (v8 <= a2->f0x8_32) {
                            sub_14007c780(((struct s_14007c780_0 *)(local_128)));
                            self->f0x44_32 = v8 + 1;
                            v9 = ((char *)((void *)self)) + (uint64_t)v8 * 96;
                            v10 = ((char *)(v9)) + 72;
                            *(uint128_u *)v10 = 0;
                            v11 = *(ptr_u *)&local_128[8];
                            v12 = *(uint32_u *)&local_128[4];
                            if (v12 != 0) {
                                sub_1443aa990(((struct s_140253d00_0 *)(v10)), v12);
                                v13 = *(ptr_u *)(((char *)(v9)) + 80);
                                v14 = 0;
                                do {
                                    v15 = ((char *)(v13)) + v14;
                                    if (v15 != NULL) {
                                        *(ptr_u *)v15 = (void *)&g_14653f778;
                                        v16 = (uint64_t)v11 + 8 + v14;
                                        v17 = *(v256_u *)v16;
                                        v18 = *(v256_u *)(v16 + 49);
                                        *(v256_u *)(((char *)(v15)) + 40) = *(v256_u *)(v16 + 32);
                                        *(v256_u *)(((char *)(v15)) + 8) = v17;
                                        *(v256_u *)(((char *)(v15)) + 57) = v18;
                                    }
                                    v14 = v14 + 96;
                                } while (((uint64_t)v12 << 5) + ((uint64_t)v12 << 6) != v14);
                                *(uint32_u *)(((char *)(v9)) + 76) = v12;
                                v11 = *(ptr_u *)&local_128[8];
                                v19 = *(uint32_u *)&local_128[4];
                                *(v256_u *)(((char *)(v9)) + 129) = *(v256_u *)&local_128[57];
                                *(v256_u *)(((char *)(v9)) + 120) = *(v256_u *)&local_128[48];
                                *(v256_u *)(((char *)(v9)) + 88) = *(v256_u *)&local_128[16];
                                if (v19 != 0) {
                                    v20 = ((uint64_t)v19 << 5) + ((uint64_t)v19 << 6);
                                    do {
                                        VCALL(v11, 0)(v11, 0);
                                        v11 = ((char *)(v11)) + 96;
                                        v20 = v20 - 96;
                                    } while (v20 != 0);
                                    v11 = *(ptr_u *)&local_128[8];
                                }
                            } else {
                                v21 = *(v256_u *)&local_128[16];
                                v22 = *(v256_u *)&local_128[48];
                                *(v256_u *)(((char *)(v9)) + 129) = *(v256_u *)&local_128[57];
                                *(v256_u *)(((char *)(v9)) + 120) = v22;
                                *(v256_u *)(((char *)(v9)) + 88) = v21;
                            }
                            *(uint32_u *)&local_128[4] = 0;
                            if (v11 != NULL) {
                                sub_144d9c130(((uint64_t)(v11)));
                            }
                        }
                        v23 = a2->f0xc_64;
                        if (!f32_lessgreater(as_f32((uint32_t)v23), 0.0f) && !f32_unordered(as_f32((uint32_t)v23), 0.0f)) {
                            if (!f32_lessgreater(as_f32((uint32_t)(v23 >> 32)), 0.0f) && !f32_unordered(as_f32((uint32_t)(v23 >> 32)), 0.0f)) {
                                return;
                            }
                        }
                        *(uint64_u *)(((char *)((void *)self)) + (uint64_t)a2->f0x8_32 * 96 + 100) = v23;
                    }
                } else if (v1 != 26130491) {
                    if (v1 != -418030577) {
                        return;
                    }
                    v24 = self->f0x10c_32;
                    if (v24 == 0) {
                        return;
                    }
                    v25 = (void *)self->f0x110_64;
                    v26 = 0;
                    do {
                        v27 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)(v25)) + v26)));
                        v28 = a2->f0x8_8;
                        if ((v27->f0x1a7_8 & 0x3f) == (v28 & 0x7f)) {
                            sub_144ef0d80(v27, v28 >> 7, __noarg, a4);
                            a4 = __clobbered_xmm3;
                        }
                        v26 = v26 + 8;
                    } while ((uint64_t)v24 << 3 != v26);
                } else {
                    if (self->f0x44_32 == 0) {
                        return;
                    }
                    *(uint32_u *)local_128 = 0xffffffff;
                    v29 = a2->f0x76_8;
                    if (self->f0x10c_32 > v29) {
                        v30 = ((struct s_14007bc50_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)v29 << 3))));
                    } else {
                        v31 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea520));
                        if (v31->f0x20_64 == 0) {
                            sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                            return;
                        }
                        v30 = (struct s_144ef0010_34 *)sub_1401377e0(v31, 432);
                        if (v30 == NULL) {
                            sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                            return;
                        }
                        sub_14007c860(v30);
                        v32 = self->f0x10c_32;
                        if (v32 == self->f0x108_32) {
                            v33 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                            if (v33 < 13) {
                                v34 = v32;
                                v35 = ((char *)((void *)self)) + 280;
                            } else {
                                v35 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
                                v34 = self->f0x10c_32;
                            }
                            if (v34 != 0) {
                                memcpy(v35, ((void *)(self->f0x110_64)), (uint64_t)v34 << 3);
                            }
                            v36 = (void *)self->f0x110_64;
                            if (((v36 == NULL) | ((uint64_t)self + 280 == (uint64_t)v36)) == 0) {
                                sub_144d9c130(((uint64_t)(v36)));
                            }
                            self->f0x110_64 = (uint64_t)v35;
                            self->f0x108_32 = v33;
                            v37 = self->f0x10c_32;
                        } else {
                            v37 = v32;
                            v35 = (void *)self->f0x110_64;
                        }
                        self->f0x10c_32 = v37 + 1;
                        *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v37 << 3)) = v30;
                    }
                    sub_14007b4d0(((struct s_14007b4d0_0 *)(v30)), a2);
                    v30->f0x0_64 = (uint64_t)self + ((uint32_t)a2->f0x77_8 & 0xf) * 96 + 72;
                    v38 = *(uint128_u *)&a2->f0x8_8;
                    v39 = a2->f0x74_8;
                    *(uint128_u *)&local_c8[13] = *(uint128_u *)&a2->f0x15_8;
                    *(uint128_t *)local_c8 = v38;
                    sub_14007bf70(v30, a2->f0x6c_32, a2->f0x64_32, local_c8, v39);
                    if (a2->f0xa_8 == 0) {
                        v30->f0x1a4_8 = 1;
                    }
                    v40 = a2->f0x50_32;
                    v41 = sub_144ef0c60(0);
                    sub_144ef0bf0(v30, (uint32_t)v41, v40, 1.0f, 0x3f800000, 1);
                    v42 = a2->f0x50_f32;
                    v43 = a2->f0x54_32;
                    v44 = sub_144ef0c60(1);
                    sub_144ef0bf0(v30, (uint32_t)v44, v43, 1.0f, 0x3f800000, 1);
                    v45 = v42 * a2->f0x54_f32;
                    v46 = a2->f0x58_32;
                    v47 = sub_144ef0c60(2);
                    sub_144ef0bf0(v30, (uint32_t)v47, v46, 1.0f, 0x3f800000, 1);
                    sub_144ef0d80(v30, 0.0f >= v45 * a2->f0x58_f32, __noarg, __noarg);
                    v48 = a2->f0x60_32;
                    if (v48 != 2) {
                        sub_14007ad60(((struct s_14007ad60_0 *)(v30)), v48);
                    }
                    sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                }
            } else if (v1 != -819037177) {
                if (v1 != -456177170) {
                    if (v1 != -503289231) {
                        return;
                    }
                    v49 = self->f0x10c_32;
                    if (v49 == 0) {
                        return;
                    }
                    v50 = (void *)self->f0x110_64;
                    v51 = 0;
                    do {
                        v52 = ((struct s_1443aa930_0 *)(*(ptr_u *)(((char *)(v50)) + v51)));
                        if (a2->f0x10_32 == ((uint32_t)v52->f0x1a7_8 & 0x3f)) {
                            sub_1443aa930(v52, a2);
                        }
                        v51 = v51 + 8;
                    } while ((uint64_t)v49 << 3 != v51);
                } else {
                    v53 = self->f0x17c_32;
                    v54 = (uint32_t)a2->f0x25_8 & 0x1f;
                    if (v53 <= v54) {
                        if (v53 == self->f0x178_32) {
                            return;
                        }
                        v55 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea518));
                        if (v55->f0x20_64 == 0) {
                            return;
                        }
                        v56 = (struct s_144ef0010_36 *)sub_1401377e0(v55, 96);
                        if (v56 == NULL) {
                            return;
                        }
                        v56->f0x0_64 = 8;
                        v56->f0x48_64 = 1;
                        v56->f0x50_64 = 0x3f80000000000000;
                        v56->f0x59_8 = (v56->f0x59_8 & 0xf0) + 1;
                        v57 = self->f0x17c_32;
                        if (v57 == self->f0x178_32) {
                            sub_1443aa630(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 376)), (v57 > 1 ? v57 >> 1 : 1) + v57);
                            v58 = self->f0x17c_32;
                        } else {
                            v58 = v57;
                        }
                        v59 = (void *)self->f0x180_64;
                        self->f0x17c_32 = v58 + 1;
                        *(ptr_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v58 << 3)) = v56;
                        v60 = a2->f0xc_32;
                        if (v60 == 0) {
                            sub_14007bed0(v56, a2); return;
                        }
                        v61 = 0;
                        for (;;) {
                            v62 = *(uint8_t *)(((char *)((void *)a2)) + v61 + 16);
                            if (self->f0x10c_32 > (uint8_t)v62) {
                                sub_14007ade0(((struct s_140001550_33 *)(v56)), *(uint64_u *)(self->f0x110_64 + ((uint64_t)(uint32_t)v62 << 3)));
                            }
                            v61 = v61 + 1;
                            if (v60 == v61) {
                                if (v56 == NULL) {
                                    return;
                                }
                                sub_14007bed0(v56, a2); return;
                            }
                        }
                    }
                    v56 = ((struct s_14007bed0_0 *)(*(ptr_u *)(self->f0x180_64 + ((uint64_t)v54 << 3))));
                    if (v56 != NULL) {
                        sub_14007bed0(v56, a2); return;
                    }
                }
            } else {
                v63 = self->f0x10c_32;
                if (v63 == 0) {
                    return;
                }
                v64 = (void *)self->f0x110_64;
                v65 = 0;
                do {
                    v66 = *(ptr_u *)(((char *)(v64)) + v65);
                    if ((*(uint8_t *)(((char *)(v66)) + 423) & 0x3f) == a2->f0xc_8) {
                        *(uint8_t *)(((char *)(v66)) + 420) = a2->f0x8_8;
                    }
                    v65 = v65 + 8;
                } while ((uint64_t)v63 << 3 != v65);
            }
        } else if (v1 > 1373025425) {
            if (v1 != 1373025426) {
                if (v1 != 1377831882) {
                    if (v1 != 2049718224) {
                        return;
                    }
                    v67 = a2->f0x24_8;
                    if (self->f0x10c_32 > v67) {
                        v68 = ((struct s_14007bc50_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)v67 << 3))));
                        if (v68 != NULL && v68->f0x2c_32 != 0) {
                            sub_14007fa20(v68, a2->f0xc_32, a2->f0x1c_32, a2->f0x20_32, a2->f0x8_32, a2->f0x10_32, a2->f0x14_32);
                        }
                    }
                } else {
                    v69 = self->f0x10c_32;
                    if (v69 == 0) {
                        return;
                    }
                    v70 = (void *)self->f0x110_64;
                    v71 = 0;
                    do {
                        v72 = ((struct s_144ef0010_37 *)(*(ptr_u *)(((char *)(v70)) + v71)));
                        v73 = a2->f0x8_8;
                        if ((v72->f0x1a7_8 & 0x3f) == (v73 & 0x7f)) {
                            sub_14007c6a0(((struct s_14007c6a0_0 *)(v72)), v73 >> 7);
                        }
                        v71 = v71 + 8;
                    } while ((uint64_t)v69 << 3 != v71);
                }
            } else {
                v74 = self->f0x44_32;
                if (v74 != 0) {
                    v75 = 0;
                    do {
                        v76 = ((char *)((void *)self)) + v75;
                        sub_14007b450(*(uint32_u *)(((char *)(v76)) + 76), ((void *)(*(uint64_u *)(((char *)(v76)) + 80))), a2->f0x8_32, a2->f0xc_32);
                        v75 = v75 + 96;
                    } while (((uint64_t)v74 << 5) + ((uint64_t)v74 << 6) != v75);
                }
            }
        } else if (v1 != 687471084) {
            if (v1 != 853372239) {
                return;
            }
            v77 = self->f0x10c_32;
            if (v77 == 0) {
                return;
            }
            v78 = (void *)self->f0x110_64;
            v79 = 0;
            do {
                v80 = ((struct s_1443aa6a0_0 *)(*(ptr_u *)(((char *)(v78)) + v79)));
                if ((v80->f0x1a7_8 & 0x40) != 0) {
                    sub_1443aa6a0(v80, a2->f0x8_32, (uint16_t)a2->f0xc_32, (uint16_t)a2->f0x10_32);
                    sub_1443aa730(v80->f0xc4_32, ((void *)(v80->f0xc8_64)), a2->f0x14_16, __noarg);
                }
                v79 = v79 + 8;
            } while ((uint64_t)v77 << 3 != v79);
        } else {
            v81 = self->f0x10c_32;
            if (v81 == 0) {
                return;
            }
            v82 = (void *)self->f0x110_64;
            v83 = 0;
            do {
                v84 = ((struct s_144ef0010_44 *)(*(ptr_u *)(((char *)(v82)) + v83)));
                v85 = a2->f0x15_8;
                if ((v84->f0x1a7_8 & 0x3f) != (v85 & 0xf)) goto continue_b153;
                if (v85 < 0) {
                    v84->f0x158_32 = a2->f0x8_32;
                } else {
                    v86 = a2->f0x10_32;
                    v87 = a2->f0x8_32;
                    v88 = a2->f0xc_32;
                    v89 = a2->f0x14_8;
                    v90 = sub_144ef0c60((uint32_t)(uint8_t)v85 >> 4);
                    sub_144ef0bf0(((struct s_14007bc50_0 *)(v84)), (uint32_t)v90, v87, v88, v86, v89);
                }
            continue_b153:
                v83 = v83 + 8;
            } while ((uint64_t)v81 << 3 != v83);
        }
    } else if (v1 < -1005082308) {
        if (v1 < -1167973732) {
            if (v1 != -1439020678) {
                if (v1 != -2042367363) {
                    if (v1 != -1370195585) {
                        return;
                    }
                    v91 = self->f0x10c_32;
                    if (v91 == 0) {
                        return;
                    }
                    v92 = (void *)self->f0x110_64;
                    v93 = 0;
                    do {
                        v94 = ((struct s_140969ea0_0 *)(*(ptr_u *)(((char *)(v92)) + v93)));
                        if (a2->f0x10_32 == ((uint32_t)v94->f0x1a7_8 & 0x3f)) {
                            sub_1443aa9f0(v94->f0xc4_32, ((void *)(v94->f0xc8_64)), a2->f0x14_8, a2->f0x8_32, a2->f0xc_32);
                        }
                        v93 = v93 + 8;
                    } while ((uint64_t)v91 << 3 != v93);
                } else {
                    v95 = self->f0x10c_32;
                    if (v95 == 0) {
                        return;
                    }
                    v96 = (void *)self->f0x110_64;
                    v97 = 0;
                    do {
                        v98 = *(ptr_u *)(((char *)(v96)) + v97);
                        v99 = a2->f0x8_8;
                        if ((*(uint8_t *)(((char *)(v98)) + 423) & 0x3f) == (v99 & 0x7f)) {
                            v100 = ((char *)(v98)) + 424;
                            *(uint8_t *)v100 = (*(uint8_t *)v100 & 0xef) | ((v99 >> 3) & 0x10);
                        }
                        v97 = v97 + 8;
                    } while ((uint64_t)v95 << 3 != v97);
                }
            } else {
                v101 = self->f0x44_32;
                if (v101 != 0) {
                    v102 = 0;
                    do {
                        v103 = ((char *)((void *)self)) + v102;
                        sub_14007cb10(*(uint32_u *)(((char *)(v103)) + 76), ((void *)(*(uint64_u *)(((char *)(v103)) + 80))), a2->f0x8_32, a2->f0xc_32);
                        v102 = v102 + 96;
                    } while (((uint64_t)v101 << 5) + ((uint64_t)v101 << 6) != v102);
                }
            }
        } else if (v1 == -1167973732) {
            v104 = a2->f0x30_32;
            *(uint64_u *)&local_a8[32] = a2->f0x28_64;
            *(v256_u *)local_a8 = *(v256_u *)&a2->f0x8_8;
            sub_14007d850(((struct s_140003fc0_0 *)(((char *)((void *)self)) + v104 * 96 + 72)), ((struct s_14007d850_1 *)(local_a8)));
        }
    } else {
        if (v1 != -1005082308) {
            return;
        }
        v105 = self->f0x17c_32;
        if (v105 != 0) {
            v106 = (void *)self->f0x180_64;
            v107 = 0;
            do {
                v108 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(((char *)(v106)) + v107)));
                if (v108->f0x4c_32 == a2->f0xc_32) {
                    sub_144ef0c50(((struct s_140082520_32 *)(v108)), a2->f0x8_32);
                }
                v107 = v107 + 8;
            } while ((uint64_t)v105 << 3 != v107);
        }
        v109 = self->f0x10c_32;
        if (v109 != 0) {
            v110 = (void *)self->f0x110_64;
            v111 = 0;
            do {
                sub_144ef0bf0(((struct s_14007bc50_0 *)(*(uint64_u *)(((char *)(v110)) + v111))), a2->f0xc_32, a2->f0x8_32, 1.0f, 0x3f800000, 1);
                v111 = v111 + 8;
            } while ((uint64_t)v109 << 3 != v111);
        }
    }
    return;
}

void sub_144ef0bf0(struct s_144ef0bf0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    sub_144ef0c70(a1, ((struct s_140096250_33 *)(sub_14007ac00(a1->f0xd4_32, ((struct s_14007ac00_1 *)(a1->f0xd8_64)), a2))), a3, a4, a5, a6); return;
}

void sub_144ef0c50(struct s_144ef0c50_0 *a1, float a2)
{
    a1->f0x50_32 = as_u32(a2);
    return;
}

int32_t sub_144ef0c60(uint32_t a1)
{
    return *(uint32_u *)(g_1465f4bb8 + ((uint64_t)a1 << 2));
}

void sub_144ef0c70(struct s_144ef0c70_0 *a1, struct s_144ef0c70_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    void *v4, *v7;
    uint64_t v5;
    float v6, v8;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return;
    }
    a2->f0x20_32 = as_u32(a3);
    a2->f0x1c_32 = v1;
    sub_144ef0d70(((struct s_14007b770_0 *)(a2)), a4, v2);
    v3 = a1->f0xd4_32;
    if (v3 == 0) {
        a1->f0x174_32 = 0x3f800000;
    } else {
        v4 = (void *)a1->f0xd8_64;
        v5 = 0;
        v6 = 1.0f;
        do {
            v7 = ((char *)(v4)) + v5;
            v8 = *(float_u *)(((char *)(v7)) + 32);
            if (*(uint32_u *)(((char *)(v7)) + 28) == 1) {
                v8 = as_f32((uint32_t)as_u128(sinf(v8 * 1.5707964f)));
                a4 = __clobbered_xmm3;
            }
            v6 = v8 * v6;
            v5 = v5 + 44;
        } while ((uint64_t)v3 * 44 != v5);
        a1->f0x174_f32 = v6;
        if (!(v6 > 0.0f)) {
            return;
        }
    }
    sub_144ef0d80(a1, 0, __noarg, a4); return;
}

void sub_144ef0d70(struct s_144ef0d70_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    return;
}

uint64_t sub_144ef0d80(struct s_144ef0d80_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v9;
    uint128_t v5, v8, v10, v11, v14;
    v256_t v6, v7, v12, v13, v15;

    v1 = a1->f0x1a8_8;
    if ((v1 & 1) == a2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (v1 & 0xfe) | a2;
    a1->f0x1a8_8 = v2;
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = a1->f0xc8_64;
        v5 = v_eq32x4(a4, a4);
        v6 = zext256_64((uint64_t)v3 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = u128(0x1, 0x0);
        v9 = 0;
        v10 = u128(0x3, 0x2);
        do {
            v11 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v11 & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v9) + 198) = a2;
            }
            if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v9 + 8) + 198) = a2;
            }
            v12 = concat256_128(v10, v8);
            v13 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v14 = extract64_256(v13, 128);
            if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v9 + 16) + 198) = a2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v9 + 24) + 198) = a2;
            }
            v15 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
            v9 = v9 + 32;
            v8 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
        } while (((uint64_t)v3 + 3) >> 2 << 5 != v9);
    }
    if (a2 != 0) {
        a1->f0x134_8 = a1->f0x134_8 | 2;
        a1->f0x154_32 = 0;
    }
    return v4;
}

void class_1465f5050::vf10(int32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint32_t local_18;
    uint32_t local_14;

    if (a2 != 1787753056) {
        if (a2 > -118561418) {
            if (a2 > 30267883) {
                if (a2 == 2074245431) {
                    sub_1404610e0(&local_18, a3);
                    sub_14007b3d0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), local_18); return;
                }
                if (a2 == 30267884) {
                    if (a3 == -1) {
                        return;
                    }
                    v1 = (void *)&g_14a9240f8;
                    v2 = 0;
                    while ((uint16_t)a3 != *(uint16_u *)v1) {
                        if (v2 == 63) {
                            return;
                        }
                        v1 = ((char *)(v1)) + 24;
                        v2 = v2 + 1;
                    }
                    v3 = this->f0x2d4_32;
                    if (v3 == (uint32_t)v2) {
                        return;
                    }
                    sub_14016b560(v3);
                    this->f0x2d4_32 = v2;
                    sub_14007d3c0((uint32_t)v2); return;
                }
                if (a2 == 400839400) {
                    sub_14007f030(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), a3); return;
                }
            } else {
                if (a2 == -118561417) {
                    this->f0x2e4_8 = a3 != 0;
                    return;
                }
                if (a2 == -107026162) {
                    sub_14007d780(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), a3); return;
                }
            }
        } else {
            if (a2 == -1221547020) {
                sub_1404610e0(&local_14, a3);
                sub_14007aed0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), local_14); return;
            }
            if (a2 == -2052047391) {
                this->sub_14007afc0(a3); return;
            }
            if (a2 == -1664712620) {
                this->f0x2ca_8 = a3 != 0;
                return;
            }
        }
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf10((uint32_t)a2, a3); return;
    }
    if (a3 == -1) {
        return;
    }
    v4 = (void *)&g_14a9240f8;
    v2 = 0;
    while ((uint16_t)a3 != *(uint16_u *)v4) {
        if (v2 == 63) {
            return;
        }
        v4 = ((char *)(v4)) + 24;
        v2 = v2 + 1;
    }
    v5 = this->f0x2d0_32;
    if (v5 == (uint32_t)v2) {
        return;
    }
    sub_14016b560(v5);
    this->f0x2d0_32 = v2;
    sub_14007d3c0((uint32_t)v2); return;
}

void class_1465f4ad0::vf9(uint32_t a2, uint128_t a3)
{
    uint128_t xmm4;
    uint32_t v1, v22, v25, v28, v31, v34, v35;
    uint128_t v2, v7, v36, v41;
    uint64_t v3, v4, v9, v13, v14, v16, v18, v19, v24, v27, v30, v33, v37, v38, v43, v47, v48, v50, v52,
        v53;
    v256_t v5, v6, v8, v11, v12, v15, v17, v20, v21, v39, v40, v42, v45, v46, v49, v51, v54, v55;
    void *v10, *v29, *v44;
    struct s_14007aec0_0 *v23;
    struct s_14007ae30_0 *v26;
    struct s_144ef10d0_32 *v32;

    if (a2 != 0x31ff1bc8) {
        if (a2 != 0xf61c3d14) {
            if (a2 != 0x95caf442) {
                if (a2 != 0x5a24ce90) {
                    return;
                }
                v1 = this->f0x44_32;
                if (v1 == 0) {
                    return;
                }
                v2 = v_eq32x4(xmm4, xmm4);
                v3 = (uint64_t)v1 * 96 - 96;
                v4 = (v3 / 96 + 8) & 0xfffffffffffffff8;
                v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
                v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 6);
                v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
                v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v9 = 0;
                v10 = ((char *)((void *)this)) + 812;
                do {
                    v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                    v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
                    v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
                    v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
                    if (((uint8_t)v14 & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 672) = a3;
                    }
                    if (((uint8_t)(v14 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 576) = a3;
                    }
                    v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                    v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v16 & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 480) = a3;
                    }
                    if (((uint8_t)(v16 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 384) = a3;
                    }
                    v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
                    v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
                    v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
                    if (((uint8_t)(v19 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 288) = a3;
                    }
                    if (((uint8_t)(v19 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 192) = a3;
                    }
                    v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
                    v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 96) = a3;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v10 = a3;
                    }
                    v9 = v9 + 8;
                    v10 = ((char *)(v10)) + 768;
                } while (v4 != v9);
            } else {
                v22 = this->f0x44_32;
                if (v22 != 0) {
                    v23 = ((struct s_14007aec0_0 *)(((char *)((void *)this)) + 72));
                    v24 = ((uint64_t)v22 << 5) + ((uint64_t)v22 << 6);
                    do {
                        sub_14007aec0(v23, a3);
                        v23 = ((struct s_14007aec0_0 *)(((char *)((void *)v23)) + 96));
                        v24 = v24 - 96;
                    } while (v24 != 0);
                }
                if (this->f0x26_16 == 0) {
                    sub_14007afe0(this, a3); return;
                }
            }
        } else {
            v25 = this->f0x44_32;
            if (v25 != 0) {
                v26 = ((struct s_14007ae30_0 *)(((char *)((void *)this)) + 72));
                v27 = ((uint64_t)v25 << 5) + ((uint64_t)v25 << 6);
                do {
                    sub_14007ae30(v26, a3, this->f0x1f0_32);
                    v26 = ((struct s_14007ae30_0 *)(((char *)((void *)v26)) + 96));
                    v27 = v27 - 96;
                } while (v27 != 0);
            }
            if (this->f0x26_16 == 0) {
                sub_14007afe0(this, a3);
            }
            this->f0x1f8_16 = 0;
            v28 = this->f0x10c_32;
            if (v28 == 0) {
                return;
            }
            v29 = (void *)this->f0x110_64;
            v30 = 0;
            v31 = 0;
            do {
                v32 = ((struct s_144ef10d0_32 *)(*(ptr_u *)(((char *)(v29)) + v30)));
                if ((v32->f0x1a7_8 & 0x40) != 0) {
                    v33 = sub_144ef1670(v32, a3);
                    v34 = (uint16_t)v31 > (uint16_t)v33 ? v31 : (uint32_t)v33;
                    this->f0x1f8_16 = v34;
                    v31 = v34;
                }
                v30 = v30 + 8;
            } while ((uint64_t)v28 << 3 != v30);
        }
    } else {
        v35 = this->f0x44_32;
        if (v35 == 0) {
            return;
        }
        v36 = v_eq32x4(xmm4, xmm4);
        v37 = (uint64_t)v35 * 96 - 96;
        v38 = (v37 / 96 + 8) & 0xfffffffffffffff8;
        v39 = zext256_64(mulhi_u64(v37, 0xaaaaaaaaaaaaaaab));
        v40 = v_lshr64x4(v_shuffle64x4(v39, v39, 0, 0, 0, 0), 6);
        v41 = trunc128_256(v40) | u128(0x8000000000000000, 0x8000000000000000);
        v42 = or256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v43 = 0;
        v44 = ((char *)((void *)this)) + 784;
        do {
            v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
            v46 = or256(v45, v256(0x3, 0x2, 0x1, 0x0));
            v47 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v41));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v36);
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 672) = a3;
            }
            if (((uint8_t)(v48 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 576) = a3;
            }
            v49 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
            v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v36);
            if (((uint8_t)v50 & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 480) = a3;
            }
            if (((uint8_t)(v50 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 384) = a3;
            }
            v51 = or256(v45, v256(0x7, 0x6, 0x5, 0x4));
            v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v41));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v36);
            if (((uint8_t)(v53 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 288) = a3;
            }
            if (((uint8_t)(v53 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 192) = a3;
            }
            v54 = v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v55 = concat256_128(v_truncsats32to16x8(v54), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v36) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v44)) - 96) = a3;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v36) >> 48) & 1) != 0) {
                *(uint32_u *)v44 = a3;
            }
            v43 = v43 + 8;
            v44 = ((char *)(v44)) + 768;
        } while (v38 != v43);
    }
    return;
}

uint64_t sub_144ef1670(struct s_144ef1670_0 *a1, float a2)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v9;
    void *v4;
    uint64_t v5, v8;
    struct s_144ef1670_32 *v7;
    struct s_144ef1670_33 *v10;
    int32_t v11, v13;
    float v12;

    v1 = 1;
    if ((int8_t)a1->f0x1a7_8 > -1) {
        v2 = 0;
    } else {
        v3 = a1->f0xc4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0xc8_64;
            v5 = 0;
            v2 = 0;
            v6 = 0;
            do {
                v7 = ((struct s_1400702e0_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v7->f0xc8_8 == 1) {
                    v8 = sub_144ef17e0(((struct s_144ef17e0_0 *)(v7)));
                    v2 = (uint16_t)v2 > (uint16_t)v8 ? v2 : (uint32_t)v8;
                    v6 = v6 + 1;
                    v1 = v2;
                }
                v5 = v5 + 1;
            } while (v3 != v5);
            v1 = v6 == 0;
        }
    }
    v9 = a1->f0x2c_32;
    if (v9 != 0 && v1 != 0 && *(uint64_u *)a1->f0xc8_64 != 0) {
        v10 = (struct s_144ef1670_33 *)a1->f0x30_64;
        v11 = v9 - 1;
        v12 = v10->f0x4_f32;
        v13 = (uint32_t)sub_144f5f380(v9, v10, f32_fma(*(float_u *)(((char *)((void *)v10)) + (uint64_t)(uint32_t)v11 * 20 + 4) - v12, a2, v12), 0.0, 0);
        v2 = (uint32_t)sub_144ef17a0(((struct s_14007c3b0_0 *)(((char *)((void *)a1)) + 40)), *(uint32_u *)(((char *)((void *)v10)) + (uint64_t)(uint32_t)(v13 < v11 ? v13 : v11) * 20));
    }
    return f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v2 * a1->f0x158_f32 * f32_max_x86(a1->f0x174_f32, a1->f0x154_f32));
}

int16_t sub_144ef17a0(struct s_144ef17a0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x48_64;
    if (((a2 < 4096) | (v1 == NULL)) != 0) {
        v2 = (void *)(a1->f0x30_64 + 26);
    } else {
        v3 = (a2 >> 12) - 1;
        v4 = a1->f0x68_32 - 1;
        v2 = ((char *)(v1)) + ((uint64_t)(v3 >= v4 ? v4 : v3) << 1);
    }
    return *(uint16_u *)v2;
}

int16_t sub_144ef17e0(struct s_144ef17e0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4);
    return sub_144ef17a0(((struct s_14007c3b0_0 *)(a1->f0xd0_64)), *(uint32_u *)(((char *)(v1)) + 28) + *(uint32_u *)(((char *)(v1)) + 24));
}

void class_1465f72c0__vf5(struct class_1465f72c0 *self, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v9, v12, v27, v29, v31, v33, v35, v37, v39, v41, v44, v46, v48, v50, v52, v55, v56, v57,
        v58, v60, v61, v62, v70, v73, v88, v90, v92, v94, v96, v98, v100, v102, v105, v107, v109, v111,
        v113, v115, v118, v120, v122, v124, v126, v129, v131, v133, v135, v138, v140, v142, v145, v147;
    v256_t v2, v3, v26, v42, v67, v87, v103, v116, v127, v136, v143, v148;
    uint32_t v4;
    float v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v69, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint128_t v10, v28, v30, v32, v34, v36, v38, v40, v43, v45, v47, v49, v51, v53, v54, v59, v63, v64,
        v65, v66, v68, v71, v89, v91, v93, v95, v97, v99, v101, v104, v106, v108, v110, v112, v114, v117,
        v119, v121, v123, v125, v128, v130, v132, v134, v137, v139, v141, v144, v146, v149;
    uint8_t local_6f8[1616];

    v1 = (uint64_t)local_6f8 & 0xffffffffffffffe0;
    v2 = zext256_32((uint32_t)a3);
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = a2 - 600;
    if (ne1_256(and256(v_fcmp_olt32x8(v_shuffle32x8(v3, *(v256_u *)&g_14617d2e0, 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle128x2(v3, v3, -1, 1)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        if (v4 > 3) {
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            self->f0x148_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e8f5c29, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 0.28f, 0.7f)), 0, 32));
            v5 = self->f0x5e0_f32;
            break;
        case 1:
            v6 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 3.0f), 0, 32)));
            self->f0x140_32 = as_u32(v6);
            return;
        case 2:
            v7 = f32_min_x86(1.0f, as_f32((uint32_t)a3));
            v8 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(v7 + v7), 0, 32)));
            self->f0x144_32 = as_u32(v8);
            return;
        case 3:
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 0.4f));
            self->f0x5e0_f32 = v5;
            break;
        default:
            __unreachable();
        }
        v9 = v1 + 1568;
        *(v256_t *)v9 = *(v256_t *)&self->f0x140_32;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v9, 2,   &v10);
        v11 = as_f32((uint32_t)v10) * v5;
        v12 = v1 + 1536;
        v13 = v11 * v5;
        v14 = v13 * v5;
        v15 = v14 * v5;
        v16 = v15 * v5;
        *(uint128_t *)(((char *)((void *)self)) + 288) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v13), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v14), 0, 32), 0, 1, 4, 3), insert128(v10, as_u32(v15), 0, 32), 0, 1, 2, 4);
        v17 = 1.0f - v5;
        v18 = v16 * v5;
        v19 = v17 * v5;
        v20 = v18 * v5;
        v21 = v19 * v5;
        v22 = v21 * v5;
        *(uint128_t *)(((char *)((void *)self)) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v10, as_u32(v16), 0, 32), insert128(v10, as_u32(v18), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v20), 0, 32), 0, 1, 4, 3), insert128(v10, as_u32(v20 * v5), 0, 32), 0, 1, 2, 4);
        v23 = v22 * v5;
        v24 = v23 * v5;
        v25 = v24 * v5;
        v26 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v22), 0, 32), insert128(0x3f800000, as_u32(v21), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v19), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v17), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v25 * v5), 0, 32), insert128(0x3f800000, as_u32(v25), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v24), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v23), 0, 32), 0, 1, 2, 4));
        v27 = v1 + 32;
        *(v256_t *)v27 = v26;
        *(v256_t *)(((char *)((void *)self)) + 256) = v26;
        *(v256_t *)v12 = v26;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v12, 7,   &v28);
        v29 = v1 + 1504;
        *(v256_t *)v29 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v29, 6,   &v30);
        v31 = v1 + 1472;
        *(v256_t *)v31 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v31, 5,   &v32);
        v33 = v1 + 1440;
        *(v256_t *)v33 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v33, 4,   &v34);
        v35 = v1 + 1408;
        *(v256_t *)v35 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v35, 3,   &v36);
        v37 = v1 + 1376;
        *(v256_t *)v37 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v37, 2,   &v38);
        v39 = v1 + 1344;
        *(v256_t *)v39 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v39, 1,   &v40);
        v41 = v1 + 1312;
        v42 = concat256_128(v_shuffle32x4(v_shuffle32x4(v32, v30, 0, 4, -1, -1), v28, 0, 1, 4, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v38, 0, 4, 2, 3), v36, 0, 1, 4, 3), v34, 0, 1, 2, 4));
        *(v256_t *)v27 = v42;
        *(v256_t *)(((char *)((void *)self)) + 224) = v42;
        *(v256_t *)v41 = v42;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v41, 6,   &v43);
        v44 = v1 + 1280;
        *(v256_t *)v44 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v44, 5,   &v45);
        v46 = v1 + 1248;
        *(v256_t *)v46 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v46, 4,   &v47);
        v48 = v1 + 1216;
        *(v256_t *)v48 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v48, 3,   &v49);
        v50 = v1 + 1184;
        *(v256_t *)v50 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v50, 2,   &v51);
        v52 = v1 + 1152;
        *(v256_t *)v52 = *(v256_t *)v27;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v52, 1,   &v53);
        v54 = v_shuffle32x4(v45, v43, 0, 4, -1, -1);
        v55 = v1 + 160;
        v56 = v1 + 128;
        v57 = v1 + 96;
        v58 = v1 + 64;
        v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v53, v51, 0, 4, 2, 3), v49, 0, 1, 4, 3), v47, 0, 1, 2, 4);
        *(v256_t *)(((char *)((void *)self)) + 192) = concat256_128(v54, v59);
        v60 = 4;
        v61 = 160;
        do {
            if (v60 > 3) {
                v62 = v1 + 192;
                *(v256_t *)v62 = concat256_128(v54, v59);
                ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v62, 5,   &v63);
            } else {
                if (v60 != 3) {
                    if (v60 > 1) {
                        *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 128);
                        v63 = 0;
                        v64 = 0;
                        goto L_b24;
                    }
                    if (v60 == 0) {
                        *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 64);
                        v63 = 0;
                        v65 = 0;
                        v66 = 0;
                        v64 = 0;
                        goto continue_b26;
                    }
                    *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 96);
                    v63 = 0;
                    v66 = 0;
                    v64 = 0;
                    goto L_b25;
                }
                v63 = 0;
            }
            v67 = *(v256_t *)(((char *)((void *)self)) + v61 + 32);
            *(v256_t *)v27 = v67;
            *(v256_t *)v55 = v67;
            ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v55, 4,   &v64);
        L_b24:
            *(v256_t *)v56 = *(v256_t *)v27;
            ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v56, 3,   &v66);
        L_b25:
            *(v256_t *)v57 = *(v256_t *)v27;
            ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v57, 2,   &v65);
        continue_b26:
            v54 = v_shuffle32x4(0, v63, 4, 1, 2, 3);
            *(v256_t *)v58 = *(v256_t *)v27;
            ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v58, 1,   &v68);
            v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, v65, 0, 4, 2, 3), v66, 0, 1, 4, 3), v64, 0, 1, 2, 4);
            *(v256_t *)(((char *)((void *)self)) + v61) = concat256_128(v54, v59);
            v60 = v60 - 1;
            v61 = v61 - 32;
        } while (v61 != 0);
    } else {
        if (v4 > 3) {
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            self->f0x148_f32 = f32_fma(as_f32((uint32_t)a3), 0.28f, 0.7f);
            v69 = self->f0x5e0_f32;
            break;
        case 1:
            v6 = as_f32((uint32_t)a3) * 3.0f;
            self->f0x140_32 = as_u32(v6);
            return;
        case 2:
            v8 = as_f32((uint32_t)a3) + as_f32((uint32_t)a3);
            self->f0x144_32 = as_u32(v8);
            return;
        case 3:
            v69 = as_f32((uint32_t)a3) * 0.4f;
            self->f0x5e0_f32 = v69;
            break;
        default:
            __unreachable();
        }
        v70 = v1 + 1120;
        *(v256_t *)v70 = *(v256_t *)&self->f0x140_32;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v70, 2,   &v71);
        v72 = as_f32((uint32_t)v71) * v69;
        v73 = v1 + 1088;
        v74 = v72 * v69;
        v75 = v74 * v69;
        v76 = v75 * v69;
        v77 = v76 * v69;
        *(uint128_t *)(((char *)((void *)self)) + 288) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v71, as_u32(v72), 0, 32), insert128(v71, as_u32(v74), 0, 32), 0, 4, 2, 3), insert128(v71, as_u32(v75), 0, 32), 0, 1, 4, 3), insert128(v71, as_u32(v76), 0, 32), 0, 1, 2, 4);
        v78 = 1.0f - v69;
        v79 = v77 * v69;
        v80 = v78 * v69;
        v81 = v79 * v69;
        v82 = v80 * v69;
        v83 = v82 * v69;
        *(uint128_t *)(((char *)((void *)self)) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v71, as_u32(v77), 0, 32), insert128(v71, as_u32(v79), 0, 32), 0, 4, 2, 3), insert128(v71, as_u32(v81), 0, 32), 0, 1, 4, 3), insert128(v71, as_u32(v81 * v69), 0, 32), 0, 1, 2, 4);
        v84 = v83 * v69;
        v85 = v84 * v69;
        v86 = v85 * v69;
        v87 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v83), 0, 32), insert128(0x3f800000, as_u32(v82), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v80), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v78), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v86 * v69), 0, 32), insert128(0x3f800000, as_u32(v86), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v85), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v84), 0, 32), 0, 1, 2, 4));
        v88 = v1 + 32;
        *(v256_t *)v88 = v87;
        *(v256_t *)(((char *)((void *)self)) + 256) = v87;
        *(v256_t *)v73 = v87;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v73, 7,   &v89);
        v90 = v1 + 1056;
        *(v256_t *)v90 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v90, 6,   &v91);
        v92 = v1 + 1024;
        *(v256_t *)v92 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v92, 5,   &v93);
        v94 = v1 + 992;
        *(v256_t *)v94 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v94, 4,   &v95);
        v96 = v1 + 960;
        *(v256_t *)v96 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v96, 3,   &v97);
        v98 = v1 + 928;
        *(v256_t *)v98 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v98, 2,   &v99);
        v100 = v1 + 896;
        *(v256_t *)v100 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v100, 1,   &v101);
        v102 = v1 + 864;
        v103 = concat256_128(v_shuffle32x4(v_shuffle32x4(v93, v91, 0, 4, -1, -1), v89, 0, 1, 4, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v101, v99, 0, 4, 2, 3), v97, 0, 1, 4, 3), v95, 0, 1, 2, 4));
        *(v256_t *)v88 = v103;
        *(v256_t *)(((char *)((void *)self)) + 224) = v103;
        *(v256_t *)v102 = v103;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v102, 6,   &v104);
        v105 = v1 + 832;
        *(v256_t *)v105 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v105, 5,   &v106);
        v107 = v1 + 800;
        *(v256_t *)v107 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v107, 4,   &v108);
        v109 = v1 + 768;
        *(v256_t *)v109 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v109, 3,   &v110);
        v111 = v1 + 736;
        *(v256_t *)v111 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v111, 2,   &v112);
        v113 = v1 + 704;
        *(v256_t *)v113 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v113, 1,   &v114);
        v115 = v1 + 672;
        v116 = concat256_128(v_shuffle32x4(v106, v104, 0, 4, -1, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v114, v112, 0, 4, 2, 3), v110, 0, 1, 4, 3), v108, 0, 1, 2, 4));
        *(v256_t *)v88 = v116;
        *(v256_t *)(((char *)((void *)self)) + 192) = v116;
        *(v256_t *)v115 = v116;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v115, 5,   &v117);
        v118 = v1 + 640;
        *(v256_t *)v118 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v118, 4,   &v119);
        v120 = v1 + 608;
        *(v256_t *)v120 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v120, 3,   &v121);
        v122 = v1 + 576;
        *(v256_t *)v122 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v122, 2,   &v123);
        v124 = v1 + 544;
        *(v256_t *)v124 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v124, 1,   &v125);
        v126 = v1 + 512;
        v127 = concat256_128(v_shuffle32x4(0, v117, 4, 1, 2, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v125, v123, 0, 4, 2, 3), v121, 0, 1, 4, 3), v119, 0, 1, 2, 4));
        *(v256_t *)v88 = v127;
        *(v256_t *)(((char *)((void *)self)) + 160) = v127;
        *(v256_t *)v126 = v127;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v126, 4,   &v128);
        v129 = v1 + 480;
        *(v256_t *)v129 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v129, 3,   &v130);
        v131 = v1 + 448;
        *(v256_t *)v131 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v131, 2,   &v132);
        v133 = v1 + 416;
        *(v256_t *)v133 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v133, 1,   &v134);
        v135 = v1 + 384;
        v136 = zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v134, v132, 0, 4, 2, 3), v130, 0, 1, 4, 3), v128, 0, 1, 2, 4));
        *(v256_t *)v88 = v136;
        *(v256_t *)(((char *)((void *)self)) + 128) = v136;
        *(v256_t *)v135 = v136;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v135, 3,   &v137);
        v138 = v1 + 352;
        *(v256_t *)v138 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v138, 2,   &v139);
        v140 = v1 + 320;
        *(v256_t *)v140 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v140, 1,   &v141);
        v142 = v1 + 288;
        v143 = zext256_128(v_shuffle32x4(v_shuffle32x4(v141, v139, 0, 4, -1, -1), v137, 0, 1, 4, -1));
        *(v256_t *)v88 = v143;
        *(v256_t *)(((char *)((void *)self)) + 96) = v143;
        *(v256_t *)v142 = v143;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v142, 2,   &v144);
        v145 = v1 + 256;
        *(v256_t *)v145 = *(v256_t *)v88;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v145, 1,   &v146);
        v147 = v1 + 224;
        v148 = zext256_128(v_shuffle32x4(v146, v144, 0, 4, -1, -1));
        *(v256_t *)(((char *)((void *)self)) + 64) = v148;
        *(v256_t *)v147 = v148;
        ((int32_t (*)(FD_ANYARGS))sub_144dcdfc0)(v147, 1,   &v149);
        *(v256_t *)(((char *)((void *)self)) + 32) = zext256_128(v_shuffle32x4(0, v149, 4, 1, 2, 3));
    }
    return;
}

void class_1465f4ad0__vf10(struct class_1465f4ad0 *self, int32_t a2, uint64_t a3)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_1443ab7d0_0 *v1;
    uint32_t v2, v5, v9, v16, v17, v20, v140;
    uint64_t v3, v7, v10, v19, v25, v26, v29, v34, v35, v36, v40, v41, v42, v45, v55, v56, v58, v59, v66,
        v69, v70, v75, v89, v90, v91, v94, v95, v96, v99, v108, v109, v111, v112, v118, v121, v122, v127,
        v143, v144, v145, v146, v147, v148;
    void *v4, *v6, *v11, *v12, *v14, *v18, *v30, *v141;
    struct s_144ef23c0_34 *v8;
    float v13, v15;
    uint128_t v21, v32, v39, v44, v47, v49, v52, v60, v61, v65, v74, v93, v98, v102, v105, v113, v117,
        v126;
    v256_t v22, v23, v27, v28, v31, v33, v37, v38, v43, v46, v48, v50, v51, v53, v54, v57, v62, v63, v64,
        v67, v68, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92,
        v97, v100, v101, v103, v104, v106, v107, v110, v114, v115, v116, v119, v120, v123, v124, v125,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;
    bool v24, v142;
    uint32_t local_e0;
    uint32_t local_dc;

    if (a2 < 1348042466) {
        if (a2 < -1356654596) {
            if (a2 != -1715170954) {
                if (a2 != -2033667330) {
                    if (a2 == -1888452019) {
                        self->f0x1f4_32 = a3;
                    }
                } else {
                    v1 = ((struct s_1443ab7d0_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)(uint32_t)a3 << 3))));
                    if (v1 != NULL) {
                        sub_1443ab7d0(v1); return;
                    }
                }
            } else {
                v2 = self->f0x44_32;
                if (v2 != 0) {
                    v3 = 0;
                    do {
                        v4 = ((char *)((void *)self)) + v3;
                        sub_14007f130(*(uint32_u *)(((char *)(v4)) + 76), ((void *)(*(uint64_u *)(((char *)(v4)) + 80))), a3);
                        v3 = v3 + 96;
                        a3 = (uint32_t)a3;
                    } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 6) != v3);
                }
            }
        } else if (a2 != 152327935) {
            if (a2 != -1356654596) {
                return;
            }
            v5 = self->f0x10c_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)self->f0x110_64;
            v7 = 0;
            do {
                v8 = ((struct s_144ef23c0_34 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if ((v8->f0x1a7_8 & 0x40) != 0 && (v8->f0x1a8_8 & 4) == 0) {
                    *(uint32_u *)(*(uint64_u *)v8->f0xc8_64 + 280) = a3;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        } else {
            v9 = self->f0x44_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = ((char *)((void *)self)) + v10;
                    v12 = ((char *)(v11)) + 100;
                    v13 = *(float_u *)v12;
                    if (v13 != 0.0f) goto continue_b10;
                    v14 = ((char *)(v11)) + 104;
                    v15 = *(float_u *)v14;
                    if (v15 == 0.0f) {
                        local_dc = 0;
                        local_e0 = 0;
                        sub_1456a3d80(self->f0x10c_32, ((void *)(self->f0x110_64)), &local_dc, &local_e0);
                        v16 = local_e0;
                        *(uint32_u *)v12 = local_dc;
                        *(uint32_u *)v14 = v16;
                    }
                continue_b10:
                    v10 = v10 + 96;
                } while (((uint64_t)v9 << 5) + ((uint64_t)v9 << 6) != v10);
            }
            v17 = self->f0x10c_32;
            if (v17 != 0) {
                v18 = (void *)self->f0x110_64;
                v19 = 0;
                do {
                    sub_14007bc50(((struct s_14007bc50_0 *)(*(uint64_u *)(((char *)(v18)) + v19))));
                    v19 = v19 + 8;
                } while ((uint64_t)v17 << 3 != v19);
            }
            self->f0x1fc_8 = 1;
        }
    } else if (a2 == 1348042466) {
        self->f0x1f0_32 = a3;
    } else {
        if (a2 == 1435381101) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10(0x558e2d6d, (uint32_t)a3);
            sub_14007afe0(self, self->f0x7c_32); return;
        }
        if (a2 != 1504616215) {
            return;
        }
        v20 = self->f0x44_32;
        if (v20 != 0) {
            v21 = v_eq32x4(xmm10, xmm10);
            v22 = concat256_128(ymm12h, xmm12);
            v23 = v_eq32x8(v22, v22);
            v24 = (uint32_t)a3 == 1;
            v25 = (uint64_t)v20 * 96 - 96;
            v26 = (v25 / 96 + 32) & 0xffffffffffffffe0;
            v27 = zext256_64(mulhi_u64(v25, 0xaaaaaaaaaaaaaaab));
            v28 = v_lshr64x4(v_shuffle64x4(v27, v27, 0, 0, 0, 0), 6);
            v29 = 0;
            v30 = ((char *)((void *)self)) + 3136;
            do {
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v32 = trunc128_256(v28) | u128(0x8000000000000000, 0x8000000000000000);
                v33 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
                v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v35 = v_truncsats32to16x4(v21 ^ (((uint128_t)v34 << 64) | v34));
                v36 = v_truncsats16to8x8(((uint128_t)v35 << 64) | v35);
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2976) = v24;
                }
                if (((uint8_t)(v36 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2880) = v24;
                }
                v37 = or256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v38 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v39 = extract32_256(v_shuffle16x16(v38, v38, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v40 = v_truncsats32to16x4(v21 ^ v_shuffle32x4(v39, v39, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v40 << 64) | v40) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2784) = v24;
                }
                v41 = v_truncsats32to16x4(extract128_256(v38, 128));
                v42 = v_truncsats32to16x4(v21 ^ (((uint128_t)v41 << 64) | v41));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2688) = v24;
                }
                v43 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
                v44 = v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                v45 = v_truncsats32to16x4(v44);
                v46 = zext256_128(v21 ^ (((uint128_t)v45 << 64) | v45));
                v47 = v_truncsats32to16x8(v28);
                v48 = concat256_128(v47, v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
                v49 = extract16_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2592) = v24;
                }
                v50 = zext256_128(v21 ^ v_shuffle16x8(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6));
                v51 = concat256_128(v47, v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
                v52 = extract32_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2496) = v24;
                }
                v53 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v54 = concat256_128(v_truncsats32to16x8(v53), v47);
                v55 = v_truncsats32to16x4(v21 ^ extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2400) = v24;
                }
                v56 = v_truncsats32to16x4(v21 ^ extract128_256(v_shuffle16x16(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v56 << 64) | v56) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2304) = v24;
                }
                v57 = or256(v31, v256(0xb, 0xa, 0x9, 0x8));
                v58 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v59 = v_truncsats32to16x4(v21 ^ (((uint128_t)v58 << 64) | v58));
                v60 = ((uint128_t)v59 << 64) | v59;
                v61 = v_truncsats16to8x16(v28);
                v62 = concat256_128(v61, v_truncsats16to8x16(v_zext16to32x8(v60)));
                if ((extract8_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2208) = v24;
                }
                v63 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v60), zext256_128(v60), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2112) = v24;
                }
                v64 = v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v65 = extract32_256(v_shuffle16x16(v64, v64, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v66 = v_truncsats32to16x4(v21 ^ v_shuffle32x4(v65, v65, 0, 0, 0, 0));
                v67 = zext256_128(((uint128_t)v66 << 64) | v66);
                v68 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 2016) = v24;
                }
                v69 = v_truncsats32to16x4(extract128_256(v64, 128));
                v70 = v_truncsats32to16x4(v21 ^ (((uint128_t)v69 << 64) | v69));
                v71 = zext256_128(((uint128_t)v70 << 64) | v70);
                v72 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1920) = v24;
                }
                v73 = or256(v31, v256(0xf, 0xe, 0xd, 0xc));
                v74 = v_sgt64x2(trunc128_256(v73) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                v75 = v_truncsats32to16x4(v74);
                v76 = zext256_128(v21 ^ (((uint128_t)v75 << 64) | v75));
                v77 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v76, v76, 1, 1, 1, 1)), v47);
                v78 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1824) = v24;
                }
                v79 = zext256_128(v21 ^ v_shuffle16x8(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6));
                v80 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v79, v79, 1, 1, 1, 1)), v47);
                v81 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v80, v80, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1728) = v24;
                }
                v82 = v_sgt64x4(xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v83 = concat256_128(v_truncsats32to16x8(v82), v47);
                v84 = concat256_128(v_truncsats32to16x8(xor256(v23, v_shuffle64x4(v83, v83, 0, 2, 1, 3))), v47);
                v85 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v84, v84, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1632) = v24;
                }
                v86 = concat256_128(v_truncsats32to16x8(xor256(v23, v_shuffle16x16(v82, v82, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v47);
                v87 = concat256_128(v61, v_truncsats16to8x16(v_shuffle64x4(v86, v86, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1536) = v24;
                }
                v88 = or256(v31, v256(0x13, 0x12, 0x11, 0x10));
                v89 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v90 = v_truncsats32to16x4(v21 ^ (((uint128_t)v89 << 64) | v89));
                v91 = v_truncsats16to8x8(((uint128_t)v90 << 64) | v90);
                if (((uint8_t)v91 & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1440) = v24;
                }
                if (((uint8_t)(v91 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1344) = v24;
                }
                v92 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v93 = extract32_256(v_shuffle16x16(v92, v92, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v94 = v_truncsats32to16x4(v21 ^ v_shuffle32x4(v93, v93, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v94 << 64) | v94) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1248) = v24;
                }
                v95 = v_truncsats32to16x4(extract128_256(v92, 128));
                v96 = v_truncsats32to16x4(v21 ^ (((uint128_t)v95 << 64) | v95));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v96 << 64) | v96) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1152) = v24;
                }
                v97 = or256(v31, v256(0x17, 0x16, 0x15, 0x14));
                v98 = v_sgt64x2(trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                v99 = v_truncsats32to16x4(v98);
                v100 = zext256_128(v21 ^ (((uint128_t)v99 << 64) | v99));
                v101 = concat256_128(v47, v_truncsats32to16x8(v_shuffle64x4(v100, v100, 1, 1, 1, 1)));
                v102 = extract16_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 1056) = v24;
                }
                v103 = zext256_128(v21 ^ v_shuffle16x8(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6));
                v104 = concat256_128(v47, v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)));
                v105 = extract32_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 960) = v24;
                }
                v106 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v107 = concat256_128(v_truncsats32to16x8(v106), v47);
                v108 = v_truncsats32to16x4(v21 ^ extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v108 << 64) | v108) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 864) = v24;
                }
                v109 = v_truncsats32to16x4(v21 ^ extract128_256(v_shuffle16x16(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 768) = v24;
                }
                v110 = or256(v31, *(v256_u *)&g_145fc3c80);
                v111 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v110) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v112 = v_truncsats32to16x4(v21 ^ (((uint128_t)v111 << 64) | v111));
                v113 = ((uint128_t)v112 << 64) | v112;
                v114 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v113)), v61);
                if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 672) = v24;
                }
                v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v113), zext256_128(v113), 1, 1, 1, 1)), v61);
                if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 576) = v24;
                }
                v116 = v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v117 = extract32_256(v_shuffle16x16(v116, v116, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v118 = v_truncsats32to16x4(v21 ^ v_shuffle32x4(v117, v117, 0, 0, 0, 0));
                v119 = zext256_128(((uint128_t)v118 << 64) | v118);
                v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v61);
                if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 480) = v24;
                }
                v121 = v_truncsats32to16x4(extract128_256(v116, 128));
                v122 = v_truncsats32to16x4(v21 ^ (((uint128_t)v121 << 64) | v121));
                v123 = zext256_128(((uint128_t)v122 << 64) | v122);
                v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v61);
                if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 384) = v24;
                }
                v125 = or256(v31, *(v256_u *)&g_145fc3c60);
                v126 = v_sgt64x2(trunc128_256(v125) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
                v127 = v_truncsats32to16x4(v126);
                v128 = zext256_128(v21 ^ (((uint128_t)v127 << 64) | v127));
                v129 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)), v47);
                v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v61);
                if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 288) = v24;
                }
                v131 = zext256_128(v21 ^ v_shuffle16x8(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6));
                v132 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v131, v131, 1, 1, 1, 1)), v47);
                v133 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v132, v132, 0, 2, 1, 3)), v61);
                if ((extract8_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 192) = v24;
                }
                v134 = v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v135 = concat256_128(v_truncsats32to16x8(v134), v47);
                v136 = concat256_128(v_truncsats32to16x8(xor256(v23, v_shuffle64x4(v135, v135, 0, 2, 1, 3))), v47);
                v137 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v136, v136, 0, 2, 1, 3)), v61);
                if ((extract8_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(((char *)(v30)) - 96) = v24;
                }
                v138 = concat256_128(v_truncsats32to16x8(xor256(v23, v_shuffle16x16(v134, v134, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v47);
                v139 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v138, v138, 0, 2, 1, 3)), v61);
                if ((extract8_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v30 = v24;
                }
                v29 = v29 + 32;
                v30 = ((char *)(v30)) + 3072;
            } while (v26 != v29);
        }
        v140 = self->f0x10c_32;
        v141 = (void *)self->f0x110_64;
        v142 = v140 == 0;
        if (v142 || (uint32_t)a3 == 1) {
            if (!v142) {
                v143 = 0;
                do {
                    v144 = v143 + 8;
                    v145 = *(uint64_u *)(((char *)(v141)) + v143) + 424;
                    *(uint8_t *)v145 = (*(uint8_t *)v145 & 0xf7) | (((uint32_t)a3 == 1) << 3);
                    v143 = v144;
                } while ((uint64_t)v140 << 3 != v143);
            }
        } else {
            v146 = 0;
            do {
                v147 = v146 + 8;
                v148 = *(uint64_u *)(((char *)(v141)) + v146) + 424;
                *(uint8_t *)v148 = *(uint8_t *)v148 & 0xf7;
                v146 = v147;
            } while ((uint64_t)v140 << 3 != v146);
        }
    }
    return;
}
