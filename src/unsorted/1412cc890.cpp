#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cc890.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a0c0.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140168500.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140395ba0.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140fac740.h"
#include "unsorted/141024f40.h"
#include "unsorted/141221fe0.h"
#include "unsorted/1412cdd80.h"
#include "unsorted/1419078b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a740.h"
#include "unsorted/14515d8c0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145229b60.h"
#include "unsorted/145403690.h"
#include "unsorted/1454038b0.h"
#include "unsorted/14574e3e0.h"

__regs_t class_1466cd5c0::vf5(struct s_1412cc9b0_2 *a2)
{
    struct s_1412cc890_32 *v1;
    struct s_1412cc890_34 *v2;
    float v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t v6;

    this->f0x80_64 = 0;
    if ((uint8_t)sub_1412cc9b0(this, *(uint32_u *)(this->f0x8_64 + 156), a2) != 0) {
        this->f0x60_32 = 0xbf800000;
        sub_1412ccdd0(this, *(uint32_u *)(this->f0x8_64 + 156));
        v1 = (struct s_1412cc890_32 *)this->f0x8_64;
        if (*(uint32_u *)(sub_144e24670(v1->f0x9c_32) + 2632) == 0) {
            return __tailcall(((struct class_14647b800 *)((struct class_14647b800 *)this))->vf6());
        }
        sub_1412ccff0(this, v1);
        return __tailcall(sub_1412ccb70(this, ((struct s_1400016d0_33 *)(this->f0x8_64)), ((struct s_1400016d0_33 *)(a2))));
    }
    v2 = (struct s_1412cc890_34 *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return __tailcall(sub_1412cc9a0(((void *)(this->f0x10_64))));
    }
    if (this->f0x34_32 == 1) {
        v3 = this->f0x60_f32;
        if (v3 > 0.0f) {
            v4 = (int16_t)v2->f0x6e8_16;
            if (this->f0x3c_32 + 1 == v4) {
                ((void (*)(FD_ANYARGS))sub_1412cdd80)(this, a2, v3, v4, v4 + 1,   &v5,   &v6);
                return __regs(  v6,   v5);
            }
        }
    }
    return __tailcall(sub_1412cc9a0(((void *)(this->f0x10_64))));
}

void sub_1412cc9a0(void *a1)
{
    sub_144dc1d10(a1, 0); return;
}

int32_t sub_1412cc9b0(struct class_1466cd5c0 *a1, uint32_t a2, struct s_1412cc9b0_2 *a3)
{
    struct s_1412cc9b0_32 *v1;
    struct s_144eb6c10_0 *v2, *v11;
    uint32_t v3, v4, v5, v7, v16, v17;
    uint64_t v6, v13, v14;
    void *v8, *v15;
    int64_t v9;
    uint16_t v10;
    struct s_1412cc9b0_33 *v12;

    v1 = (struct s_1412cc9b0_32 *)sub_144e24670(a2);
    v2 = ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488));
    if (v1->f0x6ec_32 == 0) {
        sub_14522a010(v2);
    }
    if (a3->f0x1640_32 != 0) {
        a1->f0x34_32 = 0;
        return 0;
    }
    v3 = v1->f0x6ec_32;
    if (v3 != 0 && a3->f0x1644_32 != v3) {
        a1->f0x34_32 = 0;
        return 0;
    }
    v4 = v1->f0x6f0_32;
    if (v4 == 0) {
        sub_145229fb0(v2);
        v5 = v1->f0x6f0_32;
        v6 = __clobbered_rcx;
    } else {
        v5 = v4;
        v6 = v3;
    }
    if (v5 == a1->f0x50_32) {
        if ((int32_t)a1->f0x3c_32 >= (int16_t)v1->f0x6e8_16) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    if (v5 == 0) {
        sub_145229fb0(v2);
        v5 = v1->f0x6f0_32;
    }
    a1->f0x50_32 = v5;
    a1->f0x38_32 = 0xffffffff;
    v7 = v1->f0x6e8_32;
    v8 = *(ptr_u *)&g_14a9e88c0;
    v9 = (uint16_t)((int16_t)v7 > 1 ? v7 : 1);
    for (;;) {
        if (v9 >= (int32_t)((uint32_t)sub_144eb6c10(v2) - 1)) {
            v10 = a1->f0x38_16;
            v11 = v2;
            break;
        }
        v12 = (struct s_1412cc9b0_33 *)sub_144eb7050(v2, (uint32_t)v9);
        if (v12 == NULL) goto continue_b13;
        if ((v12->f0xc_8 & 2) == 0) goto continue_b13;
        v13 = sub_1408841b0(v8, v12);
        v14 = sub_1454038b0(v2, (uint32_t)(v9 - 1));
        v15 = ((char *)((void *)v1)) + (v9 << 3);
        if (*(uint16_u *)(((char *)(v15)) + 1480) == 0xffff) {
            v11 = NULL;
        } else {
            v11 = (struct s_144eb6c10_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v15)) + 1486));
        }
        if (((uint8_t)v13 & ((uint8_t)(uint64_t)v11 == 0)) == 0) {
            v16 = (int8_t)(uint64_t)v11;
            if (((uint8_t)v13 | ((uint32_t)v14 - 1 != v16)) != 0) goto continue_b13;
            v11 = (struct s_144eb6c10_0 *)(uint64_t)v16;
        }
        v17 = v12->f0x14_32;
        a1->f0x38_32 = v17;
        a1->f0x3c_32 = v9;
        v10 = v17;
        break;
    continue_b13:
        v9 = v9 + 1;
    }
    a1->f0x30_64 = 0;
    return ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v10 != 0xffff);
}

void sub_1412ccb70(struct class_1466cd5c0 *a1, struct s_1412ccb70_1 *a2, struct s_1412cd260_2 *a3)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5, v7;
    uint8_t v8;
    struct s_1412ccb70_34 *v9;
    struct s_140883a50_0 *v10;
    struct s_1412ccb70_32 *v11;
    struct s_1412ccb70_33 *v12;
    uint32_t v13;
    uint128_t local_48;

    sub_144fe3470(&local_48, a2, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a3, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(a1->f0x3c_32 - 1)), 0, 32), 1,   &v6);
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
    a1->f0x58_32 = v6;
    a1->f0x5c_f32 = as_f32((uint32_t)v6) / f32_max_x86(v7, 1.0f);
    v8 = a1->f0x64_8;
    if (v8 != 255) {
        v9 = (struct s_1412ccb70_34 *)a1->f0x10_64;
        v10 = (struct s_140883a50_0 *)sub_1451af120((uint16_t)v9->f0x0_32, v9->f0x50_64);
        if (v10 == NULL) {
            a1->f0x64_8 = 255;
        } else if ((uint8_t)sub_140883a50(v10, v8) == 0) {
            a1->f0x64_8 = 255;
        } else if (a1->f0x64_8 != 255) {
            return;
        }
    }
    if (a1->f0x70_16 == 0) {
        ((struct class_14647b800 *)((struct class_14647b800 *)a1))->vf6();
        return;
    }
    v11 = (struct s_1412ccb70_32 *)sub_144e24670(a2->f0x9c_32);
    if (v11 != NULL && (v11->f0x12_8 & 2) != 0) {
        ((struct class_14647b800 *)((struct class_14647b800 *)a1))->vf6();
        return;
    }
    if (-3.0f >= a1->f0x58_f32) {
        ((struct class_14647b800 *)((struct class_14647b800 *)a1))->vf6();
        return;
    }
    v12 = (struct s_1412ccb70_33 *)sub_1412ccd70(a1);
    if (v12 == NULL) {
        ((struct class_14647b800 *)((struct class_14647b800 *)a1))->vf6();
        return;
    }
    v13 = a1->f0x30_32;
    if (v13 == 1) {
        if (a1->f0x40_8 != 1) {
            return;
        }
        sub_1412cd260(a1, a2, a3, v12, v7);
        return;
    }
    if (v13 != 4) {
        if (v13 - 2 > 1) {
            return;
        }
        if (a1->f0x40_8 != 1) {
            sub_1412cd660(a1, a2, a3, v12);
            return;
        }
        sub_1412cd260(a1, a2, a3, v12, v7);
    } else {
        if (a1->f0x40_8 != 1) {
            sub_1412cd660(a1, a2, a3, v12);
            return;
        }
        if (-2.0f > v12->f0xc_f32) {
            sub_1412cd660(a1, a2, a3, v12);
            return;
        }
    }
    sub_1412cd590(a1, a2, a3, v12, v7);
    return;
}

void class_14647b800::vf6()
{
    this->f0x34_32 = 0;
    return;
}

void *sub_1412ccd70(struct class_1466cd5c0 *a1)
{
    uint16_t v1;
    float v2, v4, v7, v8;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x70_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x5c_f32;
    v3 = (void *)a1->f0x68_64;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = (uint32_t)v1 << 5;
    do {
        v7 = v2 - *(float_u *)(((char *)(v3)) + 16);
        v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        v5 = v4 > v8 ? (uint64_t)v3 : v5;
        v3 = ((char *)(v3)) + 32;
        v4 = f32_min_x86(v8, v4);
        v6 = v6 - 32;
    } while (v6 != 0);
    if (v5 != 0) {
        *(uint8_t *)(v5 + 24) = 1;
        return (void *)v5;
    }
    return NULL;
}

void sub_1412ccdd0(struct class_1466cd5c0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v12, v18, v26, v27, v28;
    uint64_t v2, v10, v13, v15, v17;
    void *v3, *v8, *v9, *v16, *v19, *v20, *v23, *v30;
    struct s_1412ccdd0_32 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v11, v14, v21, v22, v24, v25, v36;
    uint128_t v29, v31, v32, v33, v34, v35;

    if (a1->f0x30_32 != 0) {
        return;
    }
    v1 = a1->f0x38_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if (((v5 != 0) | v7) == 0) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint64_t)v6 * 52;
    v10 = sub_144e24670(a2);
    v11 = *(uint8_t *)(((char *)(v9)) + 44);
    if (v11 == 0) {
        return;
    }
    v12 = *(uint32_u *)(v10 + ((int64_t)(int32_t)a1->f0x3c_32 << 3) + 1480);
    v13 = *(int16_u *)(((char *)(v9)) + 38);
    v14 = 0;
    v15 = v11;
    v16 = NULL;
    do {
        v17 = *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v9)) + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)v13 << 5);
        v18 = *(uint32_u *)(v17 + 4);
        v19 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v18 << 3) + 3120);
        if (v19 == NULL) goto continue_b17;
        v20 = *(ptr_u *)v19;
        if (v20 == NULL) goto continue_b17;
        v21 = *(uint8_t *)(v17 + 27);
        if (v21 != 0) {
            a1->f0x44_32 = v21;
        } else {
            v22 = *(uint8_t *)(v17 + 26);
            v23 = ((char *)(v20)) + (uint64_t)(v18 >> 16) * 52;
            if (*(uint32_u *)(((char *)(v23)) + 20) == v12) {
                a1->f0x48_32 = v22;
                v14 = (*(uint8_t *)(((char *)(v23)) + 15) & 0x70) != 0;
            } else {
                a1->f0x4c_32 = v22;
                v16 = v23;
            }
        }
    continue_b17:
        v13 = v13 + 1;
        v15 = v15 - 1;
    } while (v15 != 0);
    if (v16 == NULL) {
        return;
    }
    v24 = (uint8_t)sub_1408841b0(v3, ((struct s_14006a390_1 *)(v9)));
    v25 = v24 ^ 1;
    a1->f0x42_8 = v25;
    a1->f0x54_8 = 1;
    v26 = a1->f0x44_32;
    if (v26 == 1) {
        a1->f0x30_32 = 4;
        a1->f0x40_8 = ~v14 & 1;
    } else {
        v27 = a1->f0x48_32;
        v28 = a1->f0x4c_32;
        if (v27 == v28) {
            v29 = *(uint64_u *)v16;
            v30 = *(ptr_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v12 << 3) + 3120);
            v31 = *(uint128_u *)(((char *)(v30)) + (uint64_t)(v12 >> 16) * 52);
            v32 = v_fsub32x4(*(uint128_u *)v9, v31);
            v33 = (uint64_t)v31;
            v34 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v32, v32, 1, 1, 3, 3), v32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v35 = v_fmul32x4(v_shuffle64x2(v34, v34, 0, 0), v_fsub32x4(v_shuffle64x2(v29, v29, 0, 0), v_shuffle64x2(v33, v33, 0, 0)));
            v36 = (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) ^ v25;
        } else {
            v36 = v27 > v28;
        }
        a1->f0x40_8 = v36;
        if (v26 != v28 + v27) {
            a1->f0x30_32 = (uint32_t)(v36 ^ v24) | 2;
        } else {
            a1->f0x30_32 = 1;
        }
    }
    return;
}

void sub_1412ccff0(struct class_1466cd5c0 *a1, struct s_1412ccff0_1 *a2)
{
    uint64_t v1, v7, v19, v20;
    void *v2, *v11, *v12, *v15, *v17, *v18, *v21, *v22;
    int32_t v3, v5;
    int64_t v4;
    uint32_t v6, v9, v10, v16;
    struct s_1412ccff0_32 *v8;
    struct s_1412ccff0_33 *v13;
    uint16_t v14;
    uint128_t v23, v25, v26, v29;
    struct s_1412ccff0_34 *v24;
    float v27, v28;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;

    a1->f0x70_16 = 0;
    v1 = sub_144e24670(a2->f0x9c_32);
    v2 = (void *)(v1 + 2632);
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(v1 + (v4 << 2) + 2536);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b9;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b9;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b9;
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        v13 = (struct s_1412ccff0_33 *)sub_144e24640(*(uint32_u *)(((char *)(v12)) + 156));
        if (v13 == NULL || (v13->f0x644_8 & 1) == 0 || a1->f0x40_8 == v13->f0x1a8_8 || a1->f0x38_32 != v13->f0x1a4_32) goto continue_b9;
        v14 = a1->f0x70_16;
        v15 = (void *)a1->f0x68_64;
        local_a8 = (uint64_t)v13;
        if (v14 == a1->f0x72_16) {
            local_b0 = (uint64_t)v15;
            v16 = (uint32_t)v14 + 16;
            local_b4 = v16;
            v17 = (void *)sub_144d9c140(8, v16 << 5);
            v18 = (void *)local_b0;
            local_a0 = (uint64_t)v17;
            memcpy(v17, v18, (uint32_t)v14 << 5);
            v19 = local_b0;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v15 = (void *)local_a0;
            a1->f0x72_16 = local_b4;
            a1->f0x68_64 = (uint64_t)v15;
            v20 = a1->f0x70_16;
            v13 = (struct s_1412ccff0_33 *)local_a8;
        } else {
            v20 = v14;
        }
        a1->f0x70_16 = v20 + 1;
        v21 = ((char *)(v15)) + ((uint32_t)(uint16_t)v20 << 5);
        *(uint64_u *)(((char *)(v21)) + 17) = 0;
        v22 = ((char *)(v21)) + 12;
        *(uint64_u *)v22 = 0;
        *(ptr_u *)v21 = v12;
        *(uint32_u *)(((char *)(v21)) + 8) = v13->f0x1ac_32;
        sub_144fe3470(&local_98, ((struct s_1400016d0_33 *)(v12)), 0);
        v23 = local_98;
        v24 = (struct s_1412ccff0_34 *)local_a8;
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        *(uint32_u *)(((char *)(v21)) + 20) = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27);
        v29 = v24->f0x19c_64;
        *(uint64_u *)v22 = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
        v5 = *(uint32_u *)v2;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_1412cd260(struct class_1466cd5c0 *a1, struct s_1412cd260_1 *a2, struct s_1412cd260_2 *a3, struct s_1412cd260_3 *a4, uint32_t a5)
{
    float v1, v6, v28, v29;
    uint32_t v2, v3, v10, v14, v27;
    struct s_1412cd260_41 *v4;
    struct s_1412cd260_42 *v5;
    uint128_t v7;
    struct s_1412cd260_33 *v8;
    struct s_1412cd260_34 *v9;
    uint64_t v11, v21;
    struct s_1412cd260_35 *v12;
    uint16_t v13;
    bool v15, v20;
    void *v16, *v17, *v23, *v26;
    struct s_1412cd260_37 *v18;
    uint8_t v19, v25;
    int32_t v22, v32;
    struct s_1412cd260_38 *v24;
    struct s_1412cd260_39 *v30;
    struct s_140885680_0 *v31;
    uint8_t local_50[24];

    v1 = a1->f0x5c_f32;
    if (v1 > 4.0f) {
        return;
    }
    if (v1 - a4->f0x10_f32 > 3.0f) {
        return;
    }
    if (a1->f0x58_f32 - a4->f0xc_f32 > 12.0f) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)sub_144eb36c0(v2, 0) != 0) {
        v3 = *(uint32_u *)(sub_144eb3750(v2) + 156);
        v4 = (struct s_1412cd260_41 *)sub_144da6540(v3);
        if (v4 != NULL) {
            v5 = (struct s_1412cd260_42 *)v4->f0x10a0_64;
            if (v5 != NULL && (v5->f0x27f5_8 & 4) == 0) {
                return;
            }
        }
    }
    v6 = as_f32(a5);
    v7 = sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(v2))), v2);
    if (20.0f > v6 || 0.3f > as_f32((uint32_t)v7)) {
        return;
    }
    v8 = (struct s_1412cd260_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_1412cd260_34 *)sub_145403690(v8->f0x8_64, ((struct s_14019bd30_0 *)(v8->f0x78_64)));
        if (v9 != NULL && (v9->f0x142_8 & 0x10) == 0) {
            return;
        }
    }
    v10 = *(uint32_u *)(((char *)((void *)a3)) + (int64_t)(int32_t)a3->f0x15f4_32 * 160 + 104);
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 != 0xffff && (uint32_t)v11 <= 4799) {
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v11 << 3) + 3120)));
        if (v12 != NULL) {
            v13 = v12->f0x8_16;
            v14 = v10 >> 16;
            v15 = v12->f0x48_16 != 0;
            if (v14 < v13 && ((v13 != 0) | v15) != 0) {
                v16 = (void *)v12->f0x0_64;
                if (v16 != NULL) {
                    v17 = ((char *)(v16)) + (uint64_t)v14 * 52;
                    if (((*(uint32_u *)(((char *)(v17)) + 48) & 0x80000) | (*(uint32_u *)(((char *)(v17)) + 16) & 0x100)) != 0) {
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x30_32 == 1) {
        v18 = (struct s_1412cd260_37 *)sub_144e24640(*(uint32_u *)(a4->f0x0_64 + 156));
        if (v18 == NULL || (v18->f0x645_8 & 1) == 0) {
            return;
        }
        v19 = v18->f0x14_8;
        if ((v19 & 0x20) != 0) {
            if ((v19 & 4) != 0) {
                return;
            }
        } else if ((((v19 & 4) == 0) & v19) == 0) {
            return;
        }
        v20 = a1->f0x42_8 != 0;
        if (v18->f0x8_32 != (v20 ? (uint32_t)8 : 32)) {
            return;
        }
        v21 = sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        v22 = a1->f0x3c_32;
        v23 = (void *)(v21 + 1488);
        v24 = (struct s_1412cd260_38 *)sub_14509acd0(v23, (uint32_t)v22);
        if (v24 == NULL) {
            return;
        }
        v25 = v24->f0x1b_8;
        v26 = ((char *)(v23)) + ((int64_t)v22 << 3);
        if (*(uint16_u *)v26 == 0xffff) {
            v27 = 0;
        } else {
            v27 = *(int8_t *)(((char *)(v26)) + 6);
        }
        if ((v20 ? (uint32_t)v25 - 2 : 1) != v27) {
            return;
        }
    }
    v28 = a1->f0x5c_f32;
    if (v28 > 0.5f) {
        v29 = a4->f0x10_f32 - v28;
        if (3.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000))), v29)) {
            v30 = (struct s_1412cd260_39 *)a1->f0x10_64;
            v31 = (struct s_140885680_0 *)sub_1451af120((uint16_t)v30->f0x0_32, v30->f0x50_64);
            if (v31 != NULL) {
                *(uint64_u *)&local_50[4] = 0xffffffffffffffff;
                *(uint16_u *)&local_50[16] = 0xff00;
                *(uint32_u *)&local_50[20] = 0;
                *(uint32_u *)local_50 = a1->f0x42_8 != 0 ? (uint32_t)8 : 32;
                v32 = f32_to_i32_trunc(v28 * 1000.0f);
                *(uint32_u *)&local_50[12] = v32 < 3000 ? v32 : 3000;
                a1->f0x64_8 = (uint8_t)sub_140885680(v31, ((struct s_140885680_1 *)(local_50)));
            }
        }
    }
    return;
}

void sub_1412cd590(struct class_1466cd5c0 *a1, struct s_14574e3e0_0 *a2, struct s_1412cd590_2 *a3, struct s_1412cd590_3 *a4, uint32_t a5)
{
    float v1, v2, v4, v5;
    uint128_t v3;
    int32_t v6;

    v1 = as_f32(a5);
    if (!(a1->f0x5c_f32 + -0.6f > a4->f0x10_f32)) {
        return;
    }
    v2 = a4->f0x14_f32;
    if (v1 > v2 && v2 > 1.0f) {
        ((void (*)(FD_ANYARGS))sub_14574e3e0)(a2, a4->f0x0_64, a3,   &v3);
        v4 = as_f32((uint32_t)v3) - a4->f0x14_f32;
        v5 = f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
        if (v5 > 1e-6f && 5.0f > v5) {
            v6 = a3->f0x15f4_32;
            sub_1412cdd80(a1, a3, v3, (uint32_t)((v6 > 1 ? v6 : 1) - 1), a1->f0x3c_32 + 1);
            a1->f0x80_64 = a4->f0x0_64;
        }
    }
    return;
}

void sub_1412cd660(struct class_1466cd5c0 *a1, struct s_1412cd660_1 *a2, struct s_1412cd660_2 *a3, struct s_1412cd660_3 *a4)
{
    uint64_t r13;
    uint128_t xmm9;
    uint32_t v1, v2, v4, v12, v18, v20, v21, v25, v26, v30, v35, v39, v40, v42, v43, v44, v47;
    uint64_t v3, v15, v23, v28, v31, v32;
    uint8_t v5, v16, v38;
    uint128_t v6, v7, v8, v11, v24, v29, v41, v45, v50, v51, v52, v53;
    float v9, v10, v13, v14, v27, v54, v55;
    struct s_1412cd660_34 *v17;
    struct s_1412cd660_35 *v19;
    void *v22, *v37;
    struct s_1412cd660_36 *v33;
    uint16_t v34;
    bool v36;
    int32_t v46, v56, v57, v58;
    int64_t v48;
    struct s_1412cd660_32 *v49;
    uint8_t local_a9;
    uint8_t local_a8[8];
    uint8_t local_98[8];
    uint8_t local_88[16];

    v1 = *(uint32_u *)(a4->f0x0_64 + 156);
    v2 = a1->f0x78_32;
    a1->f0x78_32 = v1;
    if (v2 != v1) {
        a1->f0x34_32 = 0;
    }
    v3 = a1->f0x8_64;
    v4 = *(uint32_u *)(a4->f0x0_64 + 156);
    if ((uint8_t)sub_1412cdc80(v3, v4) != 0) {
        a1->f0x34_32 = 1;
        v5 = 1;
    } else if ((uint8_t)sub_1412cdd00(((void *)(v3)), v4) != 0) {
        a1->f0x34_32 = 1;
        v5 = 1;
    } else {
        v5 = 0;
    }
    sub_144fe3470(local_88, a2, 0);
    v6 = *(uint128_t *)local_88;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    if (v5 != 0) {
        v12 = a1->f0x34_32;
    } else {
        sub_141907cb0(a1, a4, local_98, &local_a9, ((uint64_t)(local_88)), ((uint64_t)(local_a8)));
        v13 = a4->f0x10_f32 - a1->f0x5c_f32;
        if (3.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
            v14 = v13 * as_f32((uint32_t)v11);
            if ((0.0f >= v13 && (*(uint8_t *)local_a8 != 1 || *(float_u *)local_88 > f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14))) || (v13 > 0.0f && (local_a9 != 1 || *(float_u *)local_98 > f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)))) {
                if (a1->f0x54_8 != 1 || (local_a9 & 1) == 0) {
                    v15 = (uint64_t)local_88;
                    v16 = 0;
                } else {
                    v17 = (struct s_1412cd660_34 *)sub_14006a0c0(((void *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 96)), 17);
                    v18 = v17->f0x0_32;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v20 = v18 & 0x1ffff;
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                        if ((~v21 & v19->f0x30_32) == 0) {
                            if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                                v22 = (void *)v19->f0x0_64;
                                if (v22 != NULL) {
                                    if (a1->f0x58_f32 > v17->f0x4_f32) {
                                        v23 = sub_144e24670(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
                                        if (v23 != 0) {
                                            if ((uint8_t)sub_141222b20(((struct s_14138a660_0 *)(v23 + 3840)), 250) != 0) goto L_b31;
                                        }
                                        v15 = (uint64_t)local_88;
                                        v16 = 0;
                                        goto L_b34;
                                    }
                                }
                            }
                        }
                    }
                L_b31:
                    v24 = sub_141907bf0(a1, a4, 1);
                    v25 = a2->f0x9c_32;
                    v15 = sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(v25))));
                    if (v15 == 0) {
                        v26 = v25;
                        v27 = 0.0f;
                        v15 = (uint64_t)local_88;
                    } else {
                        v28 = sub_14515d8c0(a2);
                        v27 = as_f32((uint32_t)sub_140fad1e0(((struct s_14028e9d0_0 *)(v15)), v11, a1->f0x58_32, (uint8_t)v28));
                        v26 = a2->f0x9c_32;
                    }
                    v29 = sub_14028e4a0(((struct s_140001440_32 *)(sub_144eb3750(v26))), a2, 0);
                    v16 = f32_min_x86(v27, f32_fma(as_f32((uint32_t)v29), a1->f0x5c_f32, as_f32((uint32_t)v11))) >= as_f32((uint32_t)v24);
                }
            L_b34:
                v30 = a1->f0x38_32;
                v31 = (r13 & 0xffffffffffffff00) | 1;
                v32 = (uint64_t)v30 & 0xffff;
                if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
                    v33 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v32 << 3) + 3120)));
                    if (v33 != NULL) {
                        v34 = v33->f0x8_16;
                        v35 = v30 >> 16;
                        v36 = v33->f0x48_16 != 0;
                        if (v35 < v34 && ((v34 != 0) | v36) != 0) {
                            v37 = (void *)v33->f0x0_64;
                            if (v37 != NULL) {
                                v31 = (r13 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(((char *)(v37)) + (uint64_t)v35 * 52 + 16) & 8) == 0);
                            }
                        }
                    }
                }
                if ((uint8_t)sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
                    v38 = (uint8_t)v31 | a1->f0x40_8;
                } else {
                    v38 = 1;
                }
                v39 = 2 - (uint32_t)(v16 & v38);
                a1->f0x34_32 = v39;
                v12 = v39;
                goto L_b12;
            }
        }
        v40 = a1->f0x34_32;
        if (v40 == 3) {
            a1->f0x34_32 = 1;
            v12 = 1;
        } else if (0.1f > a4->f0x14_f32) {
            a1->f0x34_32 = 1;
            v12 = 1;
        } else {
            v12 = v40;
        }
    }
L_b12:
    a1->f0x60_32 = 0xbf800000;
    v41 = sub_141907bf0(a1, a4, v12 == 1);
    v42 = a1->f0x34_32;
    if ((v5 | (a1->f0x30_32 == 1)) != 0) {
        v43 = v42;
    } else {
        v44 = a1->f0x3c_32;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a3, insert128(xmm9, as_u32((float)(int32_t)(v44 - 1)), 0, 32), 1,   &v45);
        if (v42 == 1) {
            if (!(0.0f >= as_f32((uint32_t)v45))) {
                v46 = a3->f0x15f4_32;
                v47 = v44;
                v48 = (uint32_t)((v46 > 1 ? v46 : 1) - 1);
                goto L_b45;
            }
        } else if (((0.0f >= as_f32((uint32_t)v45)) & (v42 == 2)) == 0) {
            v43 = v42;
            goto L_b15;
        }
        VCALL(a2, 138)(a2, local_88, 0);
        VCALL(a2, 142)(a2, local_98, 0);
        v49 = (struct s_1412cd660_32 *)a4->f0x0_64;
        VCALL(v49, 138)(v49, local_a8, 1);
        v50 = *(uint64_u *)local_88;
        v51 = *(uint64_u *)local_a8;
        v52 = *(uint64_u *)local_98;
        v53 = v_fmul32x4(v_shuffle64x2(v52, v52, 0, 0), v_fsub32x4(v_shuffle64x2(v51, v51, 0, 0), v_shuffle64x2(v50, v50, 0, 0)));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (-1.0f >= as_f32((uint32_t)v45)) {
                v41 = 0;
                v43 = a1->f0x34_32;
            } else {
                v54 = as_f32((uint32_t)v11 ^ 0x80000000);
                v55 = as_f32((uint32_t)v11) - as_f32((uint32_t)v11) * as_f32((uint32_t)v11) / (as_f32((uint32_t)v45) * f32_max_x86(f32_max_x86(v54, as_f32((uint32_t)v11)), 2.0f));
                if (!(v54 > as_f32((uint32_t)v11))) {
                    v41 = ~insert128(v11, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32) & insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v55)), 0, 32);
                    if (0.5f > as_f32((uint32_t)v41)) {
                        v41 = 0;
                        v43 = a1->f0x34_32;
                    } else {
                        v43 = a1->f0x34_32;
                    }
                } else {
                    v41 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(0.0f, v55)));
                    v43 = a1->f0x34_32;
                }
            }
        } else {
            v43 = a1->f0x34_32;
        }
    }
L_b15:
    v56 = a3->f0x15f4_32;
    v48 = (uint32_t)((v56 > 1 ? v56 : 1) - 1);
    if (v43 == 2) {
        a1->f0x80_64 = a4->f0x0_64;
        sub_1412cdd80(a1, a3, v41, v48, a1->f0x3c_32 + 1);
        if (f32_lessgreater(as_f32((uint32_t)v41), 0.0f) || f32_unordered(as_f32((uint32_t)v41), 0.0f)) {
            return;
        }
        a1->f0x34_32 = 3;
        return;
    }
    if (v43 != 1) {
        return;
    }
    v47 = a1->f0x3c_32;
L_b45:
    v57 = v47 + 2;
    v58 = a3->f0x15f0_32 - 1;
    sub_1412cdd80(a1, a3, v41, v48, v57 >= v58 ? v58 : v57);
    return;
}

int8_t sub_1412cdc80(uint64_t a1, uint32_t a2)
{
    struct s_1412cdc80_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1412cdc80_33 *v3;
    uint64_t v6;

    v1 = (struct s_1412cdc80_32 *)sub_144e24640(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x644_8 & 1) == 0) {
        return 0;
    }
    v2 = v1->f0x1b0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            if (v6 == a1) {
                return 1;
            }
            return 0;
        }
    }
    v6 = 0;
    if (v6 == a1) {
        return 1;
    }
    return 0;
}

int8_t sub_1412cdd00(void *a1, uint32_t a2)
{
    struct s_1412cdd00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1412cdd00_33 *v3;
    uint64_t v6;

    v1 = (struct s_1412cdd00_32 *)sub_144e24640(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x646_8 & 2) == 0) {
        return 0;
    }
    v2 = v1->f0x194_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            if (v6 == (uint64_t)a1) {
                return 1;
            }
            return 0;
        }
    }
    v6 = 0;
    if (v6 == (uint64_t)a1) {
        return 1;
    }
    return 0;
}
