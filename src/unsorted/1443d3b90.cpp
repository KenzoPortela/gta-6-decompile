#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d3b90.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140140740.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140537360.h"
#include "unsorted/1407a6400.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140e4ac20.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/14146ee00.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/14259fb50.h"
#include "unsorted/1425a2780.h"
#include "unsorted/1425ad4b0.h"
#include "unsorted/1425ad500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ead240.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/1450c1890.h"
#include "unsorted/1451fd630.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455cd470.h"

void class_1465f9b20::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5;

    this->vt = ((struct class_1465f9b20_vtbl *)((void *)&g_1465f9b20));
    sub_1443d3cd0(this);
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                } else {
                    ((fn_t)v5)(v4, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            }
        }
    }
    this->f0x174_32 = 0;
    v6 = (void *)this->f0x178_64;
    if (((v6 == NULL) | ((uint64_t)this + 384 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x170_32 = 4;
    this->f0x178_64 = 0;
    this->f0x104_32 = 0;
    v7 = (void *)this->f0x108_64;
    if (((v7 == NULL) | ((uint64_t)this + 272 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x100_32 = 4;
    this->f0x108_64 = 0;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int32_t sub_1443d3cd0(struct class_1465f9b20 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    struct s_1443d3cd0_32 *v4;
    uint64_t v7;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = v2;
        do {
            sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)v3)));
            v4 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            if (v4 != NULL) {
                sub_140537360(v4->f0x18_16);
            }
            v3 = ((char *)(v3)) + 24;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    }
    v5 = a1->f0x174_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x178_64;
        v7 = (uint64_t)v5 << 4;
        do {
            sub_1407a8be0(v6);
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    a1->f0x104_32 = 0;
    a1->f0x174_32 = 0;
    return 0;
}

struct class_1465f9b20 *class_1465f9b20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f9b20::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    void *v3, *v6;
    uint32_t v5;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    if ((uint32_t)sub_144e66270(*(uint32_u *)v3) != 0) {
        v4 = sub_14528e070((uint8_t)*(uint32_u *)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v4)));
        this->f0x1cc_8 = this->f0x1cc_8 | 2;
    }
    v5 = *(uint32_u *)(((char *)(v3)) + 4);
    if (v5 != 0) {
        this->f0x1c0_64 = this->vt->vf9(this, v5, 0, 0);
    }
    if (this->f0xb4_16 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 != NULL && *(uint64_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
            sub_1443d4c40(this, ((struct s_14000e2a0_37 *)(v3)));
            return (uint64_t)(uint32_t)v2;
        }
    }
    if ((this->f0x3d_8 & 0xc) == 0) {
        this->f0x1cc_8 = this->f0x1cc_8 | 2;
        return (uint64_t)(uint32_t)v2;
    }
    sub_1443d4c40(this, ((struct s_14000e2a0_37 *)(v3)));
    return (uint64_t)(uint32_t)v2;
}

void class_1465f9b20::vf13(uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    v256_t v6, v7;
    uint8_t local_88[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = a3;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = a3;
        } else {
            v2 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v4 = *(ptr_u *)(((char *)(v3)) + v2 + 0x8ab8);
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v5, this->f0x30_64);
                *(uint32_u *)(((char *)(v5)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v6 = *(v256_u *)a3;
                v7 = *(v256_u *)(a3 + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(a3 + 32);
                *(v256_u *)local_88 = v6;
                *(v256_u *)&local_88[52] = v7;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_88)));
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        }
    }
    sub_1443d4090(this, ((struct s_1443d4290_3 *)(a3)), v2, a4);
    return;
}

uint64_t class_1465f9b20::vf14(uint32_t a2, struct s_1443d4290_3 *a3, uint128_t a4)
{
    uint64_t v1, v3;
    void *v2, *v6, *v7, *v8;
    uint8_t v4;
    uint16_t v5;
    v256_t v9, v10;
    uint32_t v11;
    uint8_t local_78[84];

    if ((this->f0x174_32 | this->f0x104_32) == 0) {
        if (this->f0xb4_16 == 0xffff) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 == NULL || *(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1443d4090)(this, a3, a3, a4,   &v3);
    v4 = this->f0x1cc_8;
    if ((v4 & 2) != 0) {
        v5 = this->f0xb4_16;
        if (v5 != 0xffff) {
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 != NULL) {
                v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v5 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v8)) + 254) & 3) == 2) {
                        v9 = *(v256_u *)a3;
                        v10 = *(v256_u *)(((char *)((void *)a3)) + 32);
                        *(v256_u *)&local_78[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                        *(v256_u *)&local_78[32] = v10;
                        *(v256_u *)local_78 = v9;
                        v1 = sub_144ddab50(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_78)));
                        if (this->f0x1c0_64 == 0) {
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        if (((uint8_t)v1 & 1) != 0) {
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v11 = (uint8_t)v1;
                        v1 = (uint8_t)((this->f0x3d_8 & 3) - 1) > 1 ? v11 : (!(this->f0x1c8_f32 > 0.0f) ? v11 : 1);
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            }
        }
        v1 = 0;
    } else {
        v1 = (v3 & 0xffffffffffffff00) | (v4 ^ 1);
    }
    if (this->f0x1c0_64 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t)v1 & 1) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = (uint8_t)v1;
    v1 = (uint8_t)((this->f0x3d_8 & 3) - 1) > 1 ? v11 : (!(this->f0x1c8_f32 > 0.0f) ? v11 : 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465f9b20::vf15()
{
    this->f0x1cc_8 = this->f0x1cc_8 | 1;
    return;
}

void sub_1443d4090(struct class_1465f9b20 *a1, struct s_1443d4290_3 *a2, uint8_t a3, uint128_t a4)
{
    void *v1, *v3, *v9, *v11, *v13, *v15;
    uint32_t v2, v7, v8, v12;
    uint64_t v4, v10, v14;
    uint128_t v5;
    float v6;
    uint32_t local_3c;

    v1 = (void *)a1->f0x1c0_64;
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = (uint32_t)a1->f0xfc_16 & 0x1ff;
        v5 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v1, a3, a4);
        v6 = as_f32((uint32_t)v5) * *(float_u *)(((char *)(v3)) + v4 + 8);
        v2 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
    }
    local_3c = v2;
    sub_1443d41c0(a1, &local_3c);
    v7 = local_3c;
    v8 = a1->f0x104_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x108_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_1443d4290(a1->f0x1c0_64, ((struct s_1443d4290_1 *)(*(uint64_u *)v11)), ((struct s_1443d4290_2 *)(*(uint64_u *)(((char *)(v11)) + 16))), a2, v7);
            v10 = v10 + 24;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v10);
    }
    v12 = a1->f0x174_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x178_64;
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            sub_1443d47a0(a1->f0x1c0_64, ((struct s_1443d47a0_1 *)(*(uint64_u *)v15 + 16)), ((struct s_1443d47a0_2 *)(*(uint64_u *)(((char *)(v15)) + 8))), a2, v7);
            v14 = v14 + 16;
        } while ((uint64_t)v12 << 4 != v14);
    }
    a1->f0x1c8_32 = v7;
    return;
}

void sub_1443d41c0(struct class_1465f9b20 *a1, void *a2)
{
    float v1, v2, v5, v6, v7, v10;
    void *v3;
    uint64_t v4;
    uint128_t v8;
    bool v9;

    v1 = *(float_u *)a2;
    v2 = a1->f0x1c8_f32;
    if (v1 == v2) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    v5 = *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) * 0.001f;
    if (v1 - v2 >= 0.0f) {
        v6 = 1.0f / (*(float_u *)(((char *)(v3)) + v4 + 12) + 1e-6f);
        v7 = f32_fma(v6, v5, v2);
        v8 = (uint128_t)as_u32(v7);
        v9 = !(v1 > v7);
    } else {
        v6 = 1.0f / (*(float_u *)(((char *)(v3)) + v4 + 16) + 1e-6f);
        v10 = f32_fma(-v6, v5, v2);
        v8 = (uint128_t)as_u32(v10);
        v9 = !(v10 > v1);
    }
    if (v9) {
        v8 = (uint128_t)as_u32(v1);
    }
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-6f), v8, (uint128_t)as_u32(v1));
    return;
}

float sub_1443d4290(uint64_t a1, struct s_1443d4290_1 *a2, struct s_1443d4290_2 *a3, struct s_1443d4290_3 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint128_t xmm15;
    float v1, v4, v5, v6, v7, v8, v9, v20, v21, v22, v29, v32, v33, v34, v35, v36, v38, v40, v41, v43;
    uint8_t v2, v3, v19;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v30, v31, v37, v39, v42;
    uint16_t v23, v24, v26, v28;
    int16_t v25, v27;

    v1 = as_f32(a5);
    v2 = a3->f0x14_8;
    v3 = v2 & 0x20;
    if (((a1 != 0) | (v3 >> 5)) == 0) {
        if ((v2 & 1) == 0) {
            v4 = 0.0f;
        } else {
            v4 = a4->f0x0_f32;
        }
        v5 = f32_fma((float)(int32_t)(int16_t)a3->f0x8_16, 0.01f, v4);
        v6 = as_f32(-(int32_t)(0.0f <= v5 + 99.0f) & (uint32_t)as_u128(exp2f(v5 * 0.1660964f)));
    } else {
        v7 = a4->f0x0_f32;
        v8 = as_f32(-(int32_t)(0.0f <= v7 + 99.0f) & (uint32_t)as_u128(exp2f(v7 * 0.1660964f)));
        if (v3 != 0) {
            v8 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000))), 15.848933f);
        }
        if ((v2 & 1) == 0) {
            v8 = 1.0f;
        }
        v9 = (float)(int32_t)(int16_t)a3->f0x8_16;
        v6 = as_f32(-(int32_t)(0.0f <= f32_fma(v9, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v9 * 0.001660964f))) * v8;
    }
    v10 = pshufb(*(uint128_u *)(((char *)((void *)a4)) + 32), u128(0x8080070680800504, 0x8080050480800100));
    __unknown("unlifted insertq",   (uint32_t)((rbp & 0xffffffffffffff00) | v2),   &v11);
    v12 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0xa_32));
    v13 = v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(v11 & 0x402, 0)), 0x469c4000, v_sitof32x4(v10));
    v14 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v13, v12, 0, 5, 2, 3), v_shuffle32x4(v12, v13, 0, 5, 2, 3)), v13, v12);
    v15 = v_fmul32x4(v14, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v16 = (v15 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v17 = v_fcmp_olt32x4(0, v14) & v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v15, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fcmp_olt32x4(v17, 0);
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    if ((v19 & 2) != 0) {
        v20 = 0.0f;
    } else {
        v20 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7)));
    }
    if ((v19 & 1) != 0) {
        v21 = -1.0f;
    } else {
        v21 = f32_min_x86(1.0f, as_f32((uint32_t)v17)) + -1.0f;
    }
    v22 = f32_fma(v1, v21, 1.0f);
    v23 = a4->f0x34_16;
    v24 = a4->f0x32_16;
    v25 = a4->f0x30_16;
    v26 = a3->f0xe_16;
    v27 = a3->f0x10_16;
    v28 = a3->f0x12_16;
    v29 = v20 * v1;
    if (!(v22 > 0.0f)) {
        v30 = 0;
    } else {
        v31 = exp2f(f32_fma(v22, 11.513367f, -11.513367f));
        v30 = insert128(v31, as_u32(as_f32((uint32_t)v31) * 20000.0f), 0, 32);
    }
    if (!(v29 > 0.0f)) {
        v32 = 0.0f;
    } else {
        v32 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v29, 11.513367f, -11.513367f)))) * 20000.0f;
    }
    v33 = (v6 + -1.0f) * v1;
    v34 = 1.0f + v33;
    v35 = as_f32((as_u32(v34) & 0x7fffff) | 0x3f800000);
    if ((v2 & 0x40) == 0) {
        v36 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v23,   &v37);
        v36 = as_f32((uint32_t)v37);
    }
    if ((v2 & 8) == 0) {
        v38 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v24,   &v39);
        v38 = as_f32((uint32_t)v39);
    }
    if ((v2 & 0x10) == 0) {
        v40 = 0.0f;
    } else {
        v40 = (float)(int32_t)v25;
    }
    v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + 0.99999f), insert128(xmm15, as_u32(f32_fma(v35, f32_fma(v35, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v34) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v42 = exp2f(v41 * 0.1660964f);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)a2)) + 8)), (uint128_t)(uint32_t)-(int32_t)(0.0f <= v41 + 99.0f) & v42, 0.0, a2->f0x4_32, 0);
    a2->f0x6c_32 = (uint32_t)as_u128(exp2f((v40 + (float)(int32_t)v27) * (v1 * 0.00083333335f)));
    a2->f0x70_32 = 0;
    a2->f0x74_f32 = as_f32((uint32_t)as_u128(logf(v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 100.0f), 0, 32), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v30)) * 5e-5f), 0, 32))))) * 1.442695f;
    a2->f0x78_32 = 0;
    v43 = as_f32((uint32_t)as_u128(logf(f32_min_x86(23900.0f, v32) * 4.1841005e-5f))) * 1.442695f;
    a2->f0x7c_f32 = v43;
    a2->f0x80_32 = 0;
    a2->f0x5c_f32 = f32_fma(v1, f32_fma(v38, (float)(int32_t)(uint32_t)v26 * 0.01f, -1.0f), 1.0f);
    a2->f0x60_32 = 0;
    a2->f0x64_f32 = f32_fma(v1, f32_fma(v36, (float)(int32_t)(uint32_t)v28 * 0.01f, -1.0f), 1.0f);
    a2->f0x68_32 = 0;
    return v43;
}

float sub_1443d47a0(uint64_t a1, struct s_1443d47a0_1 *a2, struct s_1443d47a0_2 *a3, struct s_1443d47a0_3 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint128_t xmm15;
    float v1, v4, v5, v6, v7, v8, v9, v20, v21, v22, v29, v34, v35, v36, v37, v39, v41, v42;
    uint8_t v2, v3, v19;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v30, v31, v32, v33, v38, v40, v43;
    uint16_t v23, v24, v26, v28;
    int16_t v25, v27;

    v1 = as_f32(a5);
    v2 = a3->f0x11_8;
    v3 = v2 & 0x20;
    if (((a1 != 0) | (v3 >> 5)) == 0) {
        if ((v2 & 1) == 0) {
            v4 = 0.0f;
        } else {
            v4 = a4->f0x0_f32;
        }
        v5 = f32_fma((float)(int32_t)(int16_t)a3->f0x5_16, 0.01f, v4);
        v6 = as_f32(-(int32_t)(0.0f <= v5 + 99.0f) & (uint32_t)as_u128(exp2f(v5 * 0.1660964f)));
    } else {
        v7 = a4->f0x0_f32;
        v8 = as_f32(-(int32_t)(0.0f <= v7 + 99.0f) & (uint32_t)as_u128(exp2f(v7 * 0.1660964f)));
        if (v3 != 0) {
            v8 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000))), 15.848933f);
        }
        if ((v2 & 1) == 0) {
            v8 = 1.0f;
        }
        v9 = (float)(int32_t)(int16_t)a3->f0x5_16;
        v6 = as_f32(-(int32_t)(0.0f <= f32_fma(v9, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v9 * 0.001660964f))) * v8;
    }
    v10 = pshufb(*(uint128_u *)(((char *)((void *)a4)) + 32), u128(0x8080070680800504, 0x8080050480800100));
    __unknown("unlifted insertq",   (uint32_t)((rbp & 0xffffffffffffff00) | v2),   &v11);
    v12 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0x7_32));
    v13 = v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(v11 & 0x402, 0)), 0x469c4000, v_sitof32x4(v10));
    v14 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v13, v12, 0, 5, 2, 3), v_shuffle32x4(v12, v13, 0, 5, 2, 3)), v13, v12);
    v15 = v_fmul32x4(v14, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v16 = (v15 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v17 = v_fcmp_olt32x4(0, v14) & v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v15, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fcmp_olt32x4(v17, 0);
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    if ((v19 & 2) != 0) {
        v20 = 0.0f;
    } else {
        v20 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 7, 7)));
    }
    if ((v19 & 1) != 0) {
        v21 = -1.0f;
    } else {
        v21 = f32_min_x86(1.0f, as_f32((uint32_t)v17)) + -1.0f;
    }
    v22 = f32_fma(v1, v21, 1.0f);
    v23 = a4->f0x34_16;
    v24 = a4->f0x32_16;
    v25 = a4->f0x30_16;
    v26 = a3->f0xb_16;
    v27 = a3->f0xd_16;
    v28 = a3->f0xf_16;
    v29 = v1 * v20;
    if (!(v22 > 0.0f)) {
        v30 = 0;
    } else {
        v31 = exp2f(f32_fma(v22, 11.513367f, -11.513367f));
        v30 = insert128(v31, as_u32(as_f32((uint32_t)v31) * 20000.0f), 0, 32);
    }
    if (!(v29 > 0.0f)) {
        v32 = 0;
    } else {
        v33 = exp2f(f32_fma(v29, 11.513367f, -11.513367f));
        v32 = insert128(v33, as_u32(as_f32((uint32_t)v33) * 20000.0f), 0, 32);
    }
    v34 = v1 * (v6 + -1.0f);
    v35 = 1.0f + v34;
    v36 = as_f32((as_u32(v35) & 0x7fffff) | 0x3f800000);
    if ((v2 & 0x40) == 0) {
        v37 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v23,   &v38);
        v37 = as_f32((uint32_t)v38);
    }
    if ((v2 & 8) == 0) {
        v39 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v24,   &v40);
        v39 = as_f32((uint32_t)v40);
    }
    if ((v2 & 0x10) == 0) {
        v41 = 0.0f;
    } else {
        v41 = (float)(int32_t)v25;
    }
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34 + 0.99999f), insert128(xmm15, as_u32(f32_fma(v36, f32_fma(v36, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v35) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    a2->f0x0_32 = -(int32_t)(0.0f <= v42 + 99.0f) & (uint32_t)as_u128(exp2f(v42 * 0.1660964f));
    a2->f0x8_32 = (uint32_t)as_u128(exp2f((v41 + (float)(int32_t)v27) * (v1 * 0.00083333335f)));
    sub_1425ad500(((struct s_1402ce690_34 *)(a2)), v30);
    v43 = sub_1425ad4b0(((struct s_1402ce690_34 *)(a2)), v32);
    a2->f0x4_f32 = f32_fma(v1, f32_fma(v39, (float)(int32_t)(uint32_t)v26 * 0.01f, -1.0f), 1.0f);
    a2->f0x20_f32 = f32_fma(v1, f32_fma(v37, (float)(int32_t)(uint32_t)v28 * 0.01f, -1.0f), 1.0f);
    return as_f32((uint32_t)v43);
}

void sub_1443d4c40(struct class_1465f9b20 *a1, struct s_1443d4c40_1 *a2)
{
    uint8_t v1, v7;
    struct s_1443d4c40_32 *v2, *v4;
    bool v3;
    uint64_t v5, v6, v13, v15, v16, v18, v19;
    struct s_1443d4c40_33 *v8;
    uint32_t v9, v14, v17;
    void *v10, *v11;
    struct s_1443d4c40_34 *v12;
    uint32_t local_44;

    v1 = a2->f0x14_8;
    v2 = ((struct s_14146ee00_3 *)(((char *)((void *)a2)) + 21));
    v3 = v1 == 0;
    v4 = (struct s_1443d4c40_32 *)(v3 ? (uint64_t)v2 : (uint64_t)a2 + (uint64_t)v1 * 21 + 21);
    if (!v3) {
        v5 = 0;
        do {
            if (v2->f0x0_32 == 0) goto continue_b12;
            if ((uint32_t)sub_144e66270(v2->f0x4_32) == 0) {
                v6 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), v2->f0x0_32)));
                v7 = 1;
                v8 = NULL;
            } else {
                sub_144dd3330(((void *)(v2->f0x4_32)), &local_44);
                v8 = (struct s_1443d4c40_33 *)sub_1404ce6c0(local_44);
                if (v8 == NULL) {
                    v6 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), v2->f0x0_32)));
                    v7 = 1;
                    v8 = NULL;
                } else {
                    v6 = ((uint64_t)(sub_140f32710(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), (uint32_t)(int16_t)v8->f0x1a_16, v2->f0x0_32)));
                    v7 = 0;
                }
            }
            if (v6 == 0) goto continue_b12;
            v9 = a1->f0x104_32;
            v10 = (void *)a1->f0x108_64;
            v11 = ((char *)(v10)) + (uint64_t)v9 * 24;
            a1->f0x104_32 = v9 + 1;
            if (v10 != NULL) {
                *(uint64_u *)(((char *)(v11)) + 8) = 0;
            }
            *(uint64_u *)v11 = v6;
            *(ptr_u *)(((char *)(v11)) + 16) = v2;
            if (v7 == 0) {
                sub_140e4ac20(v8->f0x18_16);
                *(ptr_u *)(((char *)(v11)) + 8) = v8;
            }
        continue_b12:
            v5 = v5 + 1;
            v2 = ((struct s_14146ee00_3 *)(((char *)((void *)v2)) + 21));
        } while (v5 < a2->f0x14_8);
    }
    if (v4->f0x0_8 == 0) {
        return;
    }
    v12 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 1));
    v13 = 0;
    do {
        if (v12->f0x4_8 != 1) {
            v14 = 0xffffffff;
        } else {
            v14 = (uint32_t)sub_1455cd470(a1->f0x7e_8, a1->f0xd6_16);
        }
        v15 = sub_144e66270(v12->f0x0_32);
        v16 = ((uint64_t)(sub_1407a8ed0((uint32_t)v15, v14)));
        if (v16 != 0) {
            v17 = a1->f0x174_32;
            v18 = a1->f0x178_64;
            a1->f0x174_32 = v17 + 1;
            v19 = v18 + ((uint64_t)v17 << 4);
            *(uint64_u *)v19 = v16;
            *(ptr_u *)(v19 + 8) = v12;
        }
        v13 = v13 + 1;
        v12 = ((struct s_1400554e0_0 *)(((char *)((void *)v12)) + 18));
    } while (v13 < v4->f0x0_8);
    return;
}

struct class_1465f9b20 *class_1465f9b20::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9b20_vtbl *)((void *)&g_1465f9b20));
    this->f0x108_64 = (uint64_t)this + 272;
    this->f0x100_64 = 4;
    this->f0x178_64 = (uint64_t)this + 384;
    this->f0x170_64 = 4;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = this->f0x1cc_8 & 0xfc;
    return this;
}
