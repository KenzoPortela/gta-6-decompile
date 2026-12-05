#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14345e650.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140079270.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140327520.h"
#include "unsorted/140512920.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140d11850.h"
#include "unsorted/141037450.h"
#include "unsorted/141081720.h"
#include "unsorted/1415510f0.h"
#include "unsorted/14304cce0.h"
#include "unsorted/14345e5d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/145071840.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145338810.h"
#include "unsorted/14546c910.h"
#include "unsorted/145813db0.h"

struct class_146407d10 *class_146407d10::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146407d10_vtbl *)((void *)&g_146407d10));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 288);
    }
    this->f0x128_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b9;
    if ((*(uint8_t *)&g_14a955047 & 2) == 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 0x200000000000000;
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x200000000000000) == 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 0x200000000000000;
    }
    return this;
}

struct class_146407d10 *class_146407d10::deleting_dtor(uint32_t a2)
{
    struct s_14345e710_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14345f210(this);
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

struct class_146407d10 *class_146407d10::vf4()
{
    struct s_14345e7e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146407d10 *v8;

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
            v8 = ((struct class_146407d10 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146407d10 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x118_64)), ((struct s_1400016d0_33 *)(this->f0x120_64)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_146407d10::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14345e940(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14345ea50(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_14345ea80(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345eb80(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345eaa0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345e5d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345eba0(this);
            return 0;
        case 5:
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

void sub_14345e940(struct class_146407d10 *a1)
{
    uint64_t v1, v6, v9, v10;
    uint32_t v2, v4;
    struct s_145813db0_0 *v3;
    struct s_14345e940_33 *v5;
    float v7, v8;
    uint8_t local_20[8];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_145813db0_0 *)sub_140512920(v2);
    if (v3 != NULL) {
        sub_145813db0(v3, 3, 0);
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    v5 = (struct s_14345e940_33 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_20)), ((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), v5->f0x1318_32);
        if (1.0f >= *(float_u *)&local_20[4]) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = *(float_u *)&g_148763430;
            v8 = *(float_u *)&g_14876342c;
            v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            a1->f0x128_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v7 - v8) * 3.051851e-5f, v8);
            if (*(uint8_t *)&g_148763438 != 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
            }
        }
    }
    v10 = ((uint64_t)!(a1->f0x128_f32 > 0.0f) << 1) + 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v10); return;
}

void sub_14345ea50(struct class_146407d10 *a1)
{
    if ((a1->f0xd0_32 & 0xfe000000) != 0x8000000) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5); return;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
}

uint128_t sub_14345ea80(struct class_146407d10 *a1)
{
    float v1;

    v1 = a1->f0xd4_f32;
    if (!(v1 > a1->f0x128_f32)) {
        return (uint128_t)as_u32(v1);
    }
    return sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4);
}

void sub_14345eaa0(struct class_146407d10 *a1)
{
    struct s_14345eaa0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint128_t local_38;
    uint128_t local_28;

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
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v8))->ctor(1, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_14345eb80(struct class_1463fa7c0 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
    }
    return;
}

void sub_14345eba0(struct class_146407d10 *a1)
{
    struct s_14345eba0_32 *v1;
    struct s_145224ba0_1 *v2, *v48;
    struct s_145224ba0_1 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v49, v50, v51, v53;
    float v8, v9, v31;
    uint64_t v16, v30, v32, v34, v35, v36, v38, v41, v42, v44, v47, v52, v54;
    void *v17, *v39, *v45, *v46;
    struct s_140079270_0 *v24;
    struct s_14345eba0_33 *v33;
    bool v37, v43;
    struct class_146404bd0 *v40;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_14345eba0_32 *)a1->f0x10_64;
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_148);
    sub_145071840(((struct s_1400ff690_0 *)(local_138)));
    v2 = (struct s_145224ba0_1 *)a1->f0x120_64;
    if (v2 == NULL) {
        v3 = (struct s_145224ba0_1 *)a1->f0x118_64;
        if (v3 == NULL) {
            local_c8 = local_148;
            sub_145338810(((struct s_1401013c0_1 *)(local_138)), &local_c8);
            v4 = 0;
        } else {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_138)), v3, 0);
            v4 = 0;
        }
    } else {
        local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_f8, &local_98);
        v5 = local_148;
        v6 = v_fsub32x4(local_98, v5);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v6), 0x3f800000);
        if (!(20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))))) {
            v15 = v_fmuladd32x4(v14, u128(0x4120000041200000, 0x4120000041200000), v5);
            v16 = (uint64_t)local_b8;
            v4 = 0;
        } else {
            v17 = ((char *)((void *)v1)) + 80;
            v18 = *(uint128_t *)v17;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v14, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.8660254f)) {
                v15 = v_fmuladd32x4(v14, u128(0x4120000041200000, 0x4120000041200000), v5);
                v16 = (uint64_t)local_b8;
                v4 = 0;
            } else {
                v24 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v24 == NULL) {
                    v15 = v_fmuladd32x4(v14, u128(0x4120000041200000, 0x4120000041200000), v5);
                    v16 = (uint64_t)local_b8;
                    v4 = 0;
                } else if ((uint8_t)sub_144eea730(v24, 1, 0) == 0) {
                    v25 = *(uint128_t *)v17;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fmul32x4(v25, u128(0xc1200000c1200000, 0xc1200000c1200000)), v5);
                    v16 = (uint64_t)local_a8;
                    v4 = 1;
                } else {
                    v15 = v_fmuladd32x4(v14, u128(0x4120000041200000, 0x4120000041200000), v5);
                    v16 = (uint64_t)local_b8;
                    v4 = 0;
                }
            }
        }
        *(uint128_t *)v16 = v15;
        sub_145338810(((struct s_1401013c0_1 *)(local_138)), ((void *)(v16)));
    }
    v30 = *(uint64_u *)&g_146df5b88;
    v31 = *(float_u *)&g_148763428;
    v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
    *(uint64_u *)&g_146df5b88 = v32;
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = v33->f0x20_64;
    if (v31 > (float)(int32_t)((uint32_t)v32 & 0x7fff) * 3.051851e-5f) {
        for (;;) {
            if ((uint32_t)v34 == 0x1fffe) break;
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = v33->f0x20_64;
            v37 = v34 == v36;
            v33->f0x20_64 = v37 ? (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000) : v36;
            if (v34 == v36) {
                v33->f0x10_32 = v33->f0x10_32 + 1;
                v38 = v33->f0x28_64 + v35;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v33->f0x30_32;
                v39 = (void *)v33->f0x0_64;
                if (v39 == NULL) break;
                v40 = ((struct class_146404bd0 *)(((char *)(v39)) + v33->f0x8_32 * (uint32_t)v34));
                if (v33->f0x18_64 != 0) {
                    sub_14004c030(v33, v40);
                }
                ((struct class_146404bd0 *)(v40))->ctor(((struct s_1401013c0_1 *)(local_138)), -1.0f, 0xffffffff);
                sub_140d16ee0(v40, 5);
                goto L_b25;
            }
            v34 = v37 ? v34 : v36;
        }
        __trap("bp");
    }
    for (;;) {
        if ((uint32_t)v34 == 0x1fffe) break;
        v41 = (uint64_t)(uint32_t)v34 << 2;
        v42 = v33->f0x20_64;
        v43 = v34 == v42;
        v33->f0x20_64 = v43 ? (*(uint32_u *)(v33->f0x28_64 + v41) & 0x1ffff) | (v34 & 0xffffffff00000000) : v42;
        if (v34 == v42) {
            v33->f0x10_32 = v33->f0x10_32 + 1;
            v44 = v33->f0x28_64 + v41;
            *(uint32_u *)v44 = *(uint32_u *)v44 | v33->f0x30_32;
            v45 = (void *)v33->f0x0_64;
            if (v45 == NULL) break;
            v40 = ((struct class_146404bd0 *)(((char *)(v45)) + v33->f0x8_32 * (uint32_t)v34));
            if (v33->f0x18_64 != 0) {
                sub_14004c030(v33, v40);
            }
            ((struct class_146404bd0 *)(v40))->ctor(((struct s_1401013c0_1 *)(local_138)), -1.0f, 0xffffffff);
            sub_140d16ee0(v40, 12);
            v46 = ((char *)((void *)v40)) + 1976;
            v47 = *(uint64_u *)v46;
            if ((~(uint32_t)v47 & 0x140000) == 0) goto L_b25;
            *(uint64_u *)v46 = v47 | 0x140000;
            goto L_b25;
        }
        v34 = v43 ? v34 : v42;
    }
    __trap("bp");
L_b25:
    v48 = (struct s_145224ba0_1 *)a1->f0x120_64;
    if ((v4 | (v48 == NULL)) == 0) {
        v49 = sub_14345f0b0(((void *)(a1->f0x10_64)), v48);
        v50 = cosf(v49);
        v51 = sinf(v49);
        v52 = *(uint64_u *)&g_146df5b88;
        v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        *(uint64_u *)&g_146df5b88 = v54;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v53, v50, 0, 4, -1, -1), v53, 0, 1, -1, 4), u128(0x4120000041200000, 0x4120000041200000), local_148);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_98)), &local_d8);
        sub_140d17a40(((struct s_1401774e0_36 *)(v40)), ((struct s_1401013c0_1 *)(&local_98)), insert128(0x39000100, as_u32(f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fff), 0.00012207404f, 2.0f)), 0, 32), 0);
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_98)), ((struct s_1400016d0_33 *)(a1->f0x120_64)));
        sub_140d17a40(((struct s_1401774e0_36 *)(v40)), ((struct s_1401013c0_1 *)(&local_98)), -1.0f, 0);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v40)), 0);
    return;
}

float sub_14345f0b0(void *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v11, v13;
    float v4, v9, v10, v12;
    uint64_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v2 = local_68;
        v3 = local_78;
        v4 = *(float_u *)&g_148763434;
        v5 = v_fsub32x4(v3, v2);
        v6 = atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v4 * 1.0652969e-6f, f32_fma(v4, -0.017453292f, as_f32((uint32_t)v6)));
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        v1 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v9), insert128(v6, as_u32(v9), 0, 32), v13), v13);
    }
    return as_f32(v1);
}

void sub_14345f210(struct class_146407d10 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 288);
    }
    a1->f0x120_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x118_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 280);
    }
    a1->f0x118_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
