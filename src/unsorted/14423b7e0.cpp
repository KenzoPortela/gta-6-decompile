#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423b7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140079270.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407c89b0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141b83c00.h"
#include "unsorted/143222a00.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465b96e0 *class_1465b96e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_14423b7e0_32 *v2;
    uint32_t v3, v4, v5;
    bool v9;

    this->vt = ((struct class_1465b96e0_vtbl *)((void *)&g_1465b96e0));
    this->f0x184_32 = 0;
    v1 = this->f0x188_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be3b0 *)((struct class_1465be3b0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1465be3b0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14423c8f0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465b96e0::vf6(uint64_t a2)
{
    this->f0x190_64 = a2;
    return;
}

void class_1465be3b0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_14423baf0(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465be3b0::vf9()
{
    sub_14423ba40(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14423ba40(struct class_1465be3b0 *a1)
{
    struct s_14423ba40_32 *v1, *v3, *v4;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14423ba40_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x190_64;
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct s_14423ba40_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96);
    v3 = (struct s_14423ba40_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 46, ((char *)((void *)a1)) + 208);
    v4 = (struct s_14423ba40_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 71, ((char *)((void *)a1)) + 256); return;
}

void sub_14423baf0(struct class_1465be3b0 *a1)
{
    uint32_t v1, v2, v5, v23;
    void *v3, *v17, *v25, *v32;
    struct s_14423baf0_32 *v4;
    uint64_t v6, v7, v9, v26, v42;
    struct s_140079270_0 *v8;
    float v10, v11, v14, v15, v16, v30, v31, v35, v36, v37;
    uint128_t v12, v13, v18, v19, v20, v21, v22, v24, v27, v28, v29, v33, v34, v38, v39, v40, v41, v43,
        v44, v45, v46, v47, v48, v50;
    v256_t v49;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x58_64;
        v4 = (struct s_14423baf0_32 *)VCALL(v3, 4)(v3);
        if (v4 != NULL) {
            v5 = a1->f0x198_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v6);
            sub_14423bf70(((struct class_146646b60 *)(a1->f0x48_64)), local_78, v4);
            v7 = sub_14423c000(a1, local_78, ((uint64_t)(v4)));
            v8 = (struct s_140079270_0 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v8 == NULL) {
                v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            } else {
                v9 = sub_144eea730(v8, 1, 0);
            }
            if (((uint8_t)v7 & (uint8_t)v9) != 1) {
                if (v5 == (uint32_t)v6) {
                    v10 = 0.0f;
                } else {
                    v10 = *(float_u *)(a1->f0x48_64 + 80);
                }
                v11 = *(float_u *)&g_14a958364;
                local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                v12 = local_88;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v12;
                a1->f0x170_f32 = v10;
                a1->f0x174_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) goto L_b20;
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v14 = v11 * (v10 * v10);
                v15 = v11 * v14;
                v16 = f32_fma(v10, v11 + v11, 1.0f);
                v17 = ((char *)((void *)a1)) + 304;
                v18 = *(uint128_t *)v17;
                v19 = (uint128_t)as_u32(1.0f / (v15 + v16));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v12))), v20);
                *(uint128_t *)v17 = v21;
                v22 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v18), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v13), v20);
            } else {
                v23 = a1->f0x184_32;
                if (v23 == 0) {
                    v24 = 0;
                } else {
                    v25 = (void *)a1->f0x188_64;
                    v24 = 0;
                    v26 = 0;
                    do {
                        v24 = v_fadd32x4(v24, *(uint128_u *)(((char *)(v25)) + v26));
                        v26 = v26 + 16;
                    } while ((uint64_t)v23 << 4 != v26);
                }
                v27 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v23);
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = rcpps(v28);
                v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v24);
                if (v5 == (uint32_t)v6) {
                    v30 = 0.0f;
                } else {
                    v30 = *(float_u *)(a1->f0x48_64 + 80);
                }
                v31 = *(float_u *)&g_14a958364;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v12;
                a1->f0x170_f32 = v30;
                a1->f0x174_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30)) goto L_b20;
                v32 = ((char *)((void *)a1)) + 304;
                v33 = *(uint128_t *)v32;
                v34 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v35 = f32_fma(v30, v31 + v31, 1.0f);
                v36 = v30 * v30 * v31;
                v37 = v36 * v31;
                v38 = (uint128_t)as_u32(1.0f / (v37 + v35));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v21 = v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v12))), v39);
                *(uint128_t *)v32 = v21;
                v22 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v33), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v34), v39);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 320) = v22;
            goto L_b21;
        L_b20:
            *(uint128_t *)(((char *)((void *)a1)) + 304) = v12;
            *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
            v21 = v12;
        L_b21:
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v21));
            v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            v43 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
            local_b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v44 = v_fsub32x4(local_98, v21);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = *(v256_u *)(((char *)((void *)v4)) + 64);
            a1->f0xa0_64 = v4->f0x60_64;
            v50 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
            a1->f0xa8_64 = v4->f0x68_64;
            *(v256_u *)(((char *)((void *)a1)) + 128) = v49;
            *(uint128_t *)(((char *)((void *)a1)) + 176) = v43;
            a1->f0xc0_8 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = v43;
            *(uint128_t *)(((char *)((void *)a1)) + 288) = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        }
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 96) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 46, ((char *)((void *)a1)) + 208) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 71, ((char *)((void *)a1)) + 256) == 0) {
                a1->f0x30_32 = 2;
            }
        }
    }
    return;
}

uint128_t sub_14423bf70(struct class_146646b60 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x30_32;
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = a1->f0x34_32;
    v4 = a1->f0x38_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 80), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 64), v2)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    *(uint128_t *)a2 = v10;
    return v10;
}

int32_t sub_14423c000(struct class_1465be3b0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v19, v22, v28, v31;
    void *v3, *v10, *v11, *v13, *v17, *v24, *v33;
    uint32_t v4, v12, v14, v21, v25, v26, v30, v34, v35;
    uint64_t v5, v6, v9, v15, v16, v20, v23, v27, v32, v36;
    struct class_146646b60 *v7, *v18, *v29;
    uint16_t v8;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x184_32 = 0;
    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (a1->f0x180_32 == 0) {
        v3 = (void *)sub_144d9c140(16, 16);
        v4 = a1->f0x184_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x188_64)), (uint64_t)v4 << 4);
        }
        v5 = a1->f0x188_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x188_64 = (uint64_t)v3;
        a1->f0x180_32 = 1;
        v6 = a1->f0x184_32;
    } else {
        v6 = 0;
        v3 = (void *)a1->f0x188_64;
    }
    a1->f0x184_32 = v6 + 1;
    *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 4)) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v7 = (struct class_146646b60 *)a1->f0x48_64;
    v8 = v7->f0x28_16;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0x20_64;
        v11 = ((char *)(v10)) + ((uint64_t)v8 << 2);
        *(ptr_u *)&local_108[24] = v11;
        v9 = 0;
        do {
            v12 = *(uint32_u *)v10;
            if (v12 != 6) {
                *(uint128_t *)local_108 = 0;
                sub_14423c470(v12, ((uint64_t)(local_108)));
                v13 = *(ptr_u *)&local_108[8];
                v14 = *(uint32_u *)&local_108[4];
                if (v14 != 0) {
                    *(ptr_u *)&local_108[32] = v10;
                    v15 = (uint64_t)v14 << 3;
                    *(uint64_u *)&local_108[40] = v15;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(((char *)(v13)) + v16);
                        if (v17 == NULL) goto continue_b28;
                        v18 = (struct class_146646b60 *)a1->f0x48_64;
                        sub_14423bf70(v18, &local_98, v17);
                        v19 = local_98;
                        local_b8 = *(uint128_t *)a2;
                        local_a8 = v19;
                        v20 = sub_14423c400(v18, &local_a8, &local_b8);
                        v21 = a1->f0x184_32;
                        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (v21 != a1->f0x180_32) {
                            v23 = v21;
                            v24 = (void *)a1->f0x188_64;
                        } else {
                            v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                            v24 = (void *)sub_144d9c140(16, (uint64_t)v25 << 4);
                            v26 = a1->f0x184_32;
                            if (v26 != 0) {
                                memcpy(v24, ((void *)(a1->f0x188_64)), (uint64_t)v26 << 4);
                            }
                            v27 = a1->f0x188_64;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            a1->f0x188_64 = (uint64_t)v24;
                            a1->f0x180_32 = v25;
                            v23 = a1->f0x184_32;
                            v15 = *(uint64_u *)&local_108[40];
                        }
                        a1->f0x184_32 = v23 + 1;
                        *(uint128_t *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 4)) = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19);
                        v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v20);
                    continue_b28:
                        v16 = v16 + 8;
                    } while (v15 != v16);
                    v13 = *(ptr_u *)&local_108[8];
                    v10 = *(ptr_u *)&local_108[32];
                }
                v11 = *(ptr_u *)&local_108[24];
                *(uint32_u *)&local_108[4] = 0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            } else {
                v28 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
                v29 = (struct class_146646b60 *)a1->f0x48_64;
                local_d8 = *(uint128_t *)a2;
                local_c8 = v28;
                if ((uint8_t)sub_14423c400(v29, &local_c8, &local_d8) == 0) goto continue_b34;
                v30 = a1->f0x184_32;
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v30 != a1->f0x180_32) {
                    v32 = v30;
                    v33 = (void *)a1->f0x188_64;
                } else {
                    v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v33 = (void *)sub_144d9c140(16, (uint64_t)v34 << 4);
                    v35 = a1->f0x184_32;
                    if (v35 != 0) {
                        memcpy(v33, ((void *)(a1->f0x188_64)), (uint64_t)v35 << 4);
                    }
                    v36 = a1->f0x188_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    a1->f0x188_64 = (uint64_t)v33;
                    a1->f0x180_32 = v34;
                    v32 = a1->f0x184_32;
                }
                a1->f0x184_32 = v32 + 1;
                *(uint128_t *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 4)) = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v28);
                v9 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
            }
        continue_b34:
            v10 = ((char *)(v10)) + 4;
        } while (v10 != v11);
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

int8_t sub_14423c400(struct class_146646b60 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = a1->f0x40_f32;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}

uint64_t sub_14423c470(int32_t a1, uint64_t a2)
{
    return ((fn_t)*(uint64_u *)(g_1465ba7c0 + ((int64_t)a1 << 3)))(a2, a2, g_1465ba7c0);
}

void sub_14423c490(struct s_14423c490_0 *a1)
{
    struct s_14423c490_32 *v1;
    struct s_14423c490_33 *v2;
    struct s_14423c490_34 *v3;
    uint64_t v4, v6, v10;
    uint32_t v5, v8, v9;
    void *v7;

    v1 = (struct s_14423c490_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14423c490_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14423c490_34 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xe0_64;
    v5 = a1->f0x4_32;
    if (v5 != a1->f0x0_32) {
        v6 = v5;
        v7 = (void *)a1->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v8;
        v6 = a1->f0x4_32;
    }
    a1->f0x4_32 = v6 + 1;
    *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    return;
}

void sub_14423c550(struct s_14423c550_0 *a1)
{
    struct s_14423c550_32 *v1;
    struct s_14423c550_33 *v2;
    struct s_14014da20_0 *v3;
    uint64_t v4, v6, v10;
    uint32_t v5, v8, v9;
    void *v7;

    v1 = (struct s_14423c550_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14423c550_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14014da20_0 *)v2->f0x10e8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_14014da20(v3, 0, 0, 0)));
    v5 = a1->f0x4_32;
    if (v5 != a1->f0x0_32) {
        v6 = v5;
        v7 = (void *)a1->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v8;
        v6 = a1->f0x4_32;
    }
    a1->f0x4_32 = v6 + 1;
    *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    return;
}

void sub_14423c620(struct s_14423c620_0 *a1)
{
    struct s_14423c620_32 *v1;
    struct s_14423c620_33 *v2;
    struct s_14423c620_34 *v3;
    struct s_14423c620_35 *v4;
    struct s_14423c620_36 *v5;
    void *v6, *v12, *v13, *v16;
    uint32_t v7, v10, v11, v14, v17, v18;
    uint64_t v8, v15, v19;
    struct s_14423c620_37 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_14423c620_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14423c620_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14423c620_34 *)v2->f0x10c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14423c620_35 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14423c620_36 *)sub_14073f790(((struct s_140001140_32 *)(v4->f0x18_64)));
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v6)) + 216) == 0 && *(uint8_t *)(((char *)(v6)) + 212) != 1) {
        return;
    }
    v7 = v5->f0x70_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    local_58 = (uint64_t)v13;
    if (v12 == NULL) {
        return;
    }
    v14 = a1->f0x4_32;
    if (v14 != a1->f0x0_32) {
        v15 = v14;
        v16 = (void *)a1->f0x8_64;
    } else {
        v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
        v18 = a1->f0x4_32;
        if (v18 != 0) {
            memcpy(v16, ((void *)(a1->f0x8_64)), (uint64_t)v18 << 3);
        }
        v19 = a1->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x8_64 = (uint64_t)v16;
        a1->f0x0_32 = v17;
        v15 = a1->f0x4_32;
    }
    a1->f0x4_32 = v15 + 1;
    *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v13;
    if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
        if ((uint8_t)sub_140ba7b20(((void *)(v3->f0x6d8_64)), v3->f0x6e0_16, v13) != 0) {
            local_50 = (uint64_t)&local_58;
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_14423c8d0;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_14073e740(a1, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return;
}

void sub_14423c7e0(struct s_14423c7e0_0 *a1)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    v1 = ((uint64_t)(sub_14423c880()));
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = (void *)a1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return;
}

void *sub_14423c880(void)
{
    struct s_14423c880_32 *v1;
    struct s_14423c880_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14423c880_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14423c880_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)v2->f0x10c0_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(v3)) + 44) != 0) {
            v4 = 32;
        } else {
            if (*(uint8_t *)(((char *)(v3)) + 385) != 1) {
                return NULL;
            }
            v4 = 352;
        }
        return *(ptr_u *)(((char *)(v3)) + v4);
    }
    return NULL;
}

int8_t sub_14423c8d0(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return *(uint64_u *)*(uint64_u *)a1 != a2;
}

void sub_14423c8f0(struct class_1465be3b0 *a1)
{
    void *v1, *v3, *v5;
    struct s_14423c8f0_32 *v2, *v6, *v7, *v8;
    uint32_t v4;
    uint128_t v9;
    uint64_t v10;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    if (*(uint32_u *)(a1->f0x48_64 + 12) != 1) {
        return;
    }
    v1 = (void *)a1->f0x190_64;
    if (v1 != NULL) {
        v2 = (struct s_14423c8f0_32 *)a1->f0x58_64;
        v3 = (void *)VCALL(v2, 4)(v2);
        if (v3 != NULL) {
            sub_14423bf70(((struct class_146646b60 *)(a1->f0x48_64)), local_48, v3);
            if ((uint8_t)sub_14423c000(a1, local_48, ((uint64_t)(v3)))   != 0) {
                v4 = *(uint32_u *)(a1->f0x48_64 + 16);
                a1->f0x108_32 = v4;
                a1->f0xd8_32 = v4;
                a1->f0x68_32 = v4;
                v5 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
                v6 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96, ((uint64_t)(v5)));
                v7 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 46, ((char *)((void *)a1)) + 208, ((uint64_t)(v5)));
                v8 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 71, ((char *)((void *)a1)) + 256, ((uint64_t)(v5)));
                a1->f0x30_32 = 0;
                local_68 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v9 = local_58;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v9;
                *(uint128_t *)(((char *)((void *)a1)) + 304) = v9;
                *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v10);
                a1->f0x198_32 = v10;
            }
        }
    }
    return;
}

void class_1465be3b0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465be3b0_vtbl *)((void *)&g_1465be3b0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be3b0 *class_1465be3b0::deleting_dtor_2(uint32_t a2)
{
    struct s_14423cbf0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
