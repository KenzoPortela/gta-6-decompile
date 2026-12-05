#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ea1e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006d070.h"
#include "unsorted/14013d190.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140321750.h"
#include "unsorted/140327520.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14040e420.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a00460.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f20360.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/1411dd820.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1420ce770.h"
#include "unsorted/142e95280.h"
#include "unsorted/142ea1d90.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1453a7680.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14541a710.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14591a350.h"

struct class_146390f70 *class_146390f70::deleting_dtor(uint32_t a2)
{
    struct s_142ea1e80_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_142ea3860(this);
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

struct class_146390f70 *class_146390f70::vf4()
{
    struct s_142ea1f50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146390f70 *v8;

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
            v8 = ((struct class_146390f70 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146390f70 *)(v8))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 320)), this->f0x180_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_146390f70::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea23b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea22f0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea2560(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea2490(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142ea2b90(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142ea2ac0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea26a0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_142ea2f50(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142ea2e40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea2ba0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_142ea2f50(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142ea2fa0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea2f60(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea3200(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea30e0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_142ea3370(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea3240(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea33d0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea35e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea3530(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146390f70::vf28()
{
    struct s_142ea21e0_33 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_14[4];

    v1 = (struct s_142ea21e0_33 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144fab120(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 1;
    } else {
        if ((uint8_t)sub_142e99830(v1, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 320)), local_14, ((void *)(v2 + 152))) == 0) {
            this->f0x1b0_32 = 0;
            this->f0x1b4_32 = this->f0xd8_32;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            this->f0x1b0_f32 = this->f0x1b0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        }
        v3 = 0;
    }
    return v3;
}

void class_146390f70::vf31()
{
    uint64_t v1;
    struct s_140a00f00_0 *v2;

    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 444, 0);
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    sub_1409c4a90(v2, 0, 0); return;
}

void sub_142ea22f0(struct class_146390f70 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1406b8d70_0 *v3;
    uint8_t v4;
    void *v5;

    a1->f0x1b4_32 = 0;
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    v4 = *(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 84);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 14) == 1) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 118) == 0) {
            sub_141262550(((struct s_14002fc40_0 *)(sub_144d9f7c0(v2))), 0, 0);
        }
    }
    if (v4 == 0) {
        if (a1->f0x180_32 - 5 <= 2) {
            v5 = (void *)sub_144e591d0(*(uint32_u *)v1);
            if (v5 != NULL) {
                sub_1403f1d70(v5, 1, 5000, 0); return;
            }
        }
    }
    return;
}

void sub_142ea23b0(struct class_146390f70 *a1)
{
    struct s_142ea23b0_32 *v1;
    uint32_t v2, v6;
    struct s_1406b8d70_0 *v3;
    uint8_t v4, v7;
    struct s_142ea23b0_34 *v5;
    uint64_t v8;

    v1 = (struct s_142ea23b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    v4 = *(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 84);
    v5 = (struct s_142ea23b0_34 *)sub_1406b8d70(v3);
    v6 = a1->f0x180_32;
    v7 = (v6 == 4) & v5->f0x74_8;
    if (v4 != 1) {
        if (v7 != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 8); return;
        }
    } else if ((v7 | ((v6 & 0xfffffffe) == 6)) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 8); return;
    }
    if (((v6 - 5 < 3) & (uint8_t)sub_142ea37d0(v2)) != 1) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_142e99950(v1, ((char *)((void *)a1)) + 384, ((char *)((void *)v3)) + 152) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    v8 = (uint32_t)(uint8_t)sub_142ea37b0(*(uint32_u *)(a1->f0x10_64 + 156)) | 6;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v8); return;
}

void sub_142ea2490(struct class_146390f70 *a1)
{
    void *v1, *v8, *v9;
    struct s_142ea2490_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 320;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = local_28;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146391c10 *)((struct class_146391c10 *)v9))->ctor(((struct s_1404e9720_34 *)(v1)), 10);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_142ea2560(struct class_146390f70 *a1)
{
    struct s_142ea2560_32 *v1;
    float v2;
    uint128_t v3, v4, v5;
    uint64_t v6, v8;
    uint32_t v7;
    uint128_t local_38;

    v1 = (struct s_142ea2560_32 *)a1->f0x10_64;
    sub_142ea3620(a1, v1);
    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 392) == 0) {
        return;
    }
    v2 = *(float_u *)&g_147ed10c4;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), &local_38);
    v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 416));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = 4;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
        return;
    }
    v7 = v1->f0x9c_32;
    if ((uint8_t)sub_142ea37d0(v7) != 0) {
        v8 = ((uint64_t)(sub_144fab120(v7)));
        if ((uint8_t)sub_142e99950(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 384, ((void *)(v8 + 152))) == 0) {
            if ((uint8_t)sub_142ea37b0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                v6 = 6;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
                return;
            }
            v6 = 7;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
            return;
        }
        if (a1->f0xd8_f32 > v2) {
            if (a1->f0x1b4_f32 > v2) {
                sub_142ea3810(a1);
                return;
            }
        }
    }
    if (!(a1->f0x1b0_f32 > 1e-6f)) {
        v6 = 2;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
        return;
    }
    v6 = 4;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
    return;
}

void sub_142ea26a0(struct class_146390f70 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_142ea26a0_32 *v2;
    float v4, v5, v6, v7, v8, v10, v11, v12, v14;
    uint128_t v9, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37;
    void *v17;
    struct s_1411edba0_0 *v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (struct s_142ea26a0_32 *)a1->f0x10_64;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00019175345f;
    v5 = a1->f0x1b8_f32;
    v6 = v4 + -3.1415927f;
    if (3.1415927f > as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v7 = v5 - v6;
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        if (!(-3.1415927f >= v10)) {
            if (0.7853982f > as_f32((uint32_t)(insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v11 = v4 + -2.3561945f;
                v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v13 = fmodf(v12 + v11, 6.2831855f);
                v14 = as_f32((uint32_t)v13) - v12;
                v6 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), insert128(xmm0, as_u32(v11), 0, 32), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))));
            }
        }
    }
    a1->f0x1b8_f32 = v6;
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), ((uint64_t)(&local_b8)));
    v15 = local_b8;
    local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v16 = local_c8;
    v17 = ((char *)((void *)a1)) + 312;
    sub_140b90060(((struct s_1401013c0_1 *)(v17)));
    v18 = (struct s_1411edba0_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_1411edba0)(v18,   &v20);
        v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 0.017453292f), 0, 32);
    }
    v21 = (uint128_t)as_u32(v6 * 0.63661975f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v24 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v28, v27), v27);
    v31 = v_select32x4(v_sub32x4(0, v26), v30, v29);
    v32 = v_select32x4(v_eq32x4(v26, 0), v30, v29);
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x4080000000000000);
    v35 = v_fmul32x4(0x40800000, v_shuffle32x4(v33, v33, 1, 0, 7, 7));
    v36 = v_fadd32x4(v34, v35);
    v37 = cosf(v19);
    local_d8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 1, 0, 4, 4), v36, 0, 2, 6, 5), v15), v16, 0, 1, 6, 3);
    sub_140b8fe90(((struct s_1401013c0_1 *)(v17)), &local_d8, 8.0f, 13, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 16, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v19)), v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    return;
}

void sub_142ea2ac0(struct class_146390f70 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    sub_142ea3620(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (a1->f0x138_8 == 0) {
        v1 = 1;
    } else {
        local_20 = 0;
        if ((uint8_t)sub_1420ce770(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 312)), &local_1c, &local_20, &local_18, 1) == 0) {
            return;
        }
        if (local_1c != 1 || (int32_t)local_20 < 1) {
            v1 = 1;
        } else {
            v2 = local_18;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v1 = 1;
            } else {
                *(uint128_t *)(((char *)((void *)a1)) + 400) = local_18;
                v1 = 3;
            }
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1); return;
}

void sub_142ea2b90(struct class_146390f70 *a1)
{
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 312))); return;
}

void sub_142ea2ba0(struct class_146390f70 *a1)
{
    struct s_142ea2ba0_32 *v1;
    struct s_14529f360_0 *v2;
    float v3;
    uint128_t v4, v6, v7, v8, v11;
    void *v5, *v10, *v14, *v16;
    uint32_t v9;
    uint64_t v12, v15;
    uint16_t v13;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_6d8[20];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[16];

    v1 = (struct s_142ea2ba0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(float_u *)&g_147ed10d0;
    local_8f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = (uint128_t)as_u32(v3 * v3);
    sub_144dc3790(&local_8f8, &local_8d8);
    v5 = ((char *)((void *)a1)) + 400;
    v6 = v_fsub32x4(*(uint128_t *)v5, local_8d8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2));
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), local_8c8);
    v10 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)v10 = *(uint128_t *)local_8c8;
    v11 = *(uint128_t *)v5;
    *(uint32_u *)local_3a8 = v9;
    *(uint64_u *)&local_3a8[8] = 0x500000000;
    local_8e8 = v11;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3a8)), v9);
    *(uint32_u *)&local_3a8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(local_3a8)), &local_8e8);
    *(uint32_u *)&local_6b8[228] = 0x3f000000;
    *(uint32_u *)&local_6d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
    v12 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_6b8[112] = 0;
    *(uint64_u *)&local_6b8[136] = v12;
    *(uint64_u *)&local_6b8[120] = 0;
    *(uint32_u *)&local_6b8[160] = 0xbf800000;
    *(uint32_u *)&local_6b8[152] = 0;
    *(uint8_t *)&local_6b8[176] = 0;
    *(uint8_t *)&local_6b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
    local_908 = *(uint128_t *)v10;
    sub_14125bef0(((struct class_1466e16d8 *)(local_6d8)), &local_908);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_8c8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 448)), ((struct class_1461bf888 *)(local_438)));
    class_14641c458__dtor((struct class_14641c458 *)local_3a8);
    *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
    v13 = *(uint16_u *)&local_510[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_510[8];
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, v16);
            }
            v15 = v15 + 8;
            *(uint64_u *)v16 = 0;
        } while ((uint32_t)v13 << 3 != v15);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_518;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_518);
    }
    return;
}

void sub_142ea2e40(struct class_146390f70 *a1)
{
    struct s_142ea2e40_32 *v1;
    struct s_1403e5eb0_0 *v2;
    uint128_t v3, v4, v5;
    void *v6;
    uint64_t v7;
    uint128_t local_38;

    v1 = (struct s_142ea2e40_32 *)a1->f0x10_64;
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    sub_142ea3620(a1, v1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), &local_38);
    v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 416));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (v2 == NULL) {
            return;
        }
        v6 = ((char *)((void *)a1)) + 448;
        if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v6))) != 0) {
            if ((uint8_t)sub_142ea37d0(v1->f0x9c_32) == 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
            }
            a1->f0x1b4_32 = *(uint32_u *)&g_147ed10c4;
            v7 = (uint32_t)(uint8_t)sub_142ea37b0(*(uint32_u *)(a1->f0x10_64 + 156)) | 6;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v7); return;
        }
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v6))) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
        }
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
}

void sub_142ea2f50(struct class_146390f70 *a1)
{
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280))); return;
}

uint128_t sub_142ea2f60(struct class_146390f70 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    sub_142e96c00(((struct s_1400044d0_32 *)(&local_28)), ((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)));
    v1 = local_28;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v1;
    return v1;
}

void sub_142ea2fa0(struct class_146390f70 *a1)
{
    struct s_142ea2fa0_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_f28[3828];

    v1 = (struct s_142ea2fa0_32 *)a1->f0x10_64;
    sub_142ea3620(a1, v1);
    *(uint64_u *)local_f28 = 0xffffffff;
    *(uint32_u *)&local_f28[8] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f28[1568] = 64;
    *(v256_u *)&local_f28[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f28[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f28[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f28[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f28[1584] = 1;
    *(uint32_u *)&local_f28[1716] = 0;
    *(uint32_u *)&local_f28[3824] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)), ((struct s_1411dd820_1 *)(local_f28))) == 0) {
        return;
    }
    if ((*(uint8_t *)&local_f28[1584] & 1) != 0) {
        v2 = *(float_u *)&local_f28[24] - a1->f0x1a8_f32;
        if (as_f32(as_u32(v2) & 0x7fffffff) > *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 376)) {
            *(uint32_u *)&local_f28[4] = 2;
            a1->f0x1b4_32 = a1->f0xd8_32;
            v3 = 2;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
            return;
        }
    }
    v4 = *(uint32_u *)&local_f28[4];
    if (v4 == 1) {
        if (!(a1->f0x1b0_f32 >= *(float_u *)&g_147ed10c8)) {
            v3 = 2;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
            return;
        }
        v3 = 9;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
        return;
    }
    if (v4 != 2) {
        v3 = 2;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
        return;
    }
    a1->f0x1b4_32 = a1->f0xd8_32;
    v3 = 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
    return;
}

void sub_142ea30e0(struct class_146390f70 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_142ea30e0_34 *v3;
    bool v7;
    void *v9, *v10;
    uint128_t local_28;

    v1 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 564);
    v2 = sub_1404a56a0(v1);
    if ((uint16_t)v2 == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v10))->ctor((uint32_t)v2, 128, 0, ((uint64_t)(&local_28)), 0, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v10))->vf134(*(uint32_u *)&g_147ed10cc, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_142ea3200(struct class_146390f70 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        return;
    }
    v1 = (uint32_t)(uint8_t)sub_142ea37b0(*(uint32_u *)(a1->f0x10_64 + 156)) | 6;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1); return;
}

void sub_142ea3240(struct class_146390f70 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12;
    struct s_142ea3240_33 *v2;
    bool v6;
    void *v8, *v9, *v10;

    v1 = a1->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)a1)) + 444, 0);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v9))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v9)), 11);
            v10 = ((char *)(v9)) + 1976;
            v11 = *(uint64_u *)v10;
            if ((~v11 & 0x401000000) != 0) {
                v11 = v11 | 0x401000000;
                *(uint64_u *)v10 = v11;
            }
            v12 = sub_142ea36d0(*(uint32_u *)v1);
            if (!((v11 >> 12) & 1) && (uint8_t)v12 == 0) {
                *(uint64_u *)v10 = v11 | 0x1000;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_142ea3370(struct class_146390f70 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7); return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_147ed10c0)) {
        if ((uint8_t)sub_142ea3710(a1) == 0) {
            return;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 7); return;
}

uint64_t sub_142ea33d0(struct class_146390f70 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8, v12, v13;
    struct s_142ea33d0_34 *v3;
    bool v7;
    void *v9, *v10, *v11;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v1) + 1616))), 207);
    if (v2 != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14591a350)(((struct class_1464029b0 *)(v2 + 304)), 8)));
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 8);
            v11 = ((char *)(v10)) + 1976;
            v12 = *(uint64_u *)v11;
            if ((~v12 & 0x401000000) != 0) {
                v12 = v12 | 0x401000000;
                *(uint64_u *)v11 = v12;
            }
            v13 = sub_142ea36d0(*(uint32_u *)v1);
            if (!((v12 >> 12) & 1) && (uint8_t)v13 == 0) {
                *(uint64_u *)v11 = v12 | 0x1000;
            }
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14020d670)(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0)));
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_142ea3530(struct class_146390f70 *a1)
{
    struct s_142ea3530_32 *v1;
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
            ((struct class_146391c10 *)((struct class_146391c10 *)v8))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 320)), 9);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_142ea35e0(struct class_146390f70 *a1)
{
    sub_142ea3620(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 9); return;
}

uint64_t sub_142ea3620(struct class_146390f70 *a1, struct s_1452a2530_0 *a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xf1518043;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)));
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 121, 500, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 444, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

int8_t sub_142ea36d0(uint32_t a1)
{
    struct s_142ea36d0_32 *v1;
    struct s_142ea36d0_33 *v2;

    v1 = (struct s_142ea36d0_32 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        if (v1->f0xc4_32 != 0) {
            v2 = (struct s_142ea36d0_33 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(v1)), 0);
            return (int32_t)v2->f0x60_32 > 0;
        }
    }
    return 0;
}

int8_t sub_142ea3710(struct class_146390f70 *a1)
{
    uint8_t v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x180_32 != 5) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 320)), &local_38);
        v2 = *(float_u *)&g_147ed10d4;
        v3 = v_fsub32x4(local_28, local_38);
        v4 = (uint128_t)as_u32(v2 * v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int8_t sub_142ea37b0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1)))))) + 90);
    return v1;
}

int8_t sub_142ea37d0(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint64_t v2;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 64) == 0) {
            v2 = ((uint64_t)(sub_144ef6110(a1)));
            return v2 == 0;
        }
    }
    return 0;
}

void sub_142ea3810(struct class_146390f70 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (*(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1)))))) + 564) != 0) {
        v2 = 5;
    } else {
        v2 = (uint32_t)(uint8_t)sub_142ea37b0(v1) | 6;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2); return;
}

void sub_142ea3860(struct class_146390f70 *a1)
{
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 312)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
