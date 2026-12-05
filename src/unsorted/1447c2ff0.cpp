#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006410.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038160.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048b50.h"
#include "unsorted/140048c90.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066ad0.h"
#include "unsorted/14007a940.h"
#include "unsorted/140094f60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f2140.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010e720.h"
#include "unsorted/140112f90.h"
#include "unsorted/140115ab0.h"
#include "unsorted/14017d740.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/14017dc30.h"
#include "unsorted/14017dc60.h"
#include "unsorted/14017df60.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140253860.h"
#include "unsorted/140299f30.h"
#include "unsorted/1402a4e60.h"
#include "unsorted/1402a9b90.h"
#include "unsorted/1402bc310.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052bfa0.h"
#include "unsorted/1405d7b80.h"
#include "unsorted/1405d7bb0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406529a0.h"
#include "unsorted/1406544c0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140834e60.h"
#include "unsorted/140a7c620.h"
#include "unsorted/140c52380.h"
#include "unsorted/14124c580.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1413b9500.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141884c70.h"
#include "unsorted/141af39c0.h"
#include "unsorted/141c58520.h"
#include "unsorted/1420ad0f0.h"
#include "unsorted/142116d40.h"
#include "unsorted/142116df0.h"
#include "unsorted/1428c8700.h"
#include "unsorted/1438e2300.h"
#include "unsorted/1438fed40.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/1447b67f0.h"
#include "unsorted/1447c2870.h"
#include "unsorted/1447c2910.h"
#include "unsorted/1447c29a0.h"
#include "unsorted/1447c2a60.h"
#include "unsorted/1447c2b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f5b4e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fbd000.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fcb2d0.h"
#include "unsorted/144fda1a0.h"
#include "unsorted/145034960.h"
#include "unsorted/145034ac0.h"
#include "unsorted/145034e00.h"
#include "unsorted/145035af0.h"
#include "unsorted/145079fd0.h"
#include "unsorted/1450e6cc0.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1453f5cd0.h"
#include "unsorted/1454524e0.h"
#include "unsorted/145515b40.h"
#include "unsorted/14551a5f0.h"
#include "unsorted/14551ab80.h"
#include "unsorted/14559f5a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a6b70.h"
#include "unsorted/145e71520.h"
#include "unsorted/145ebd9e0.h"

void class_14667b160::vf16(struct s_1447c9020_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8;
    struct s_1447c2ff0_32 *v5, *v9;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    ((struct class_14667b850 *)((struct class_14667b850 *)this))->vf16(a2, ((struct s_140005a50_0 *)(&local_38)), &local_28);
    sub_144ec6720();
    v1 = (int32_t)this->f0xd4_32;
    v2 = (void *)sub_144f97130(mulhi_u64(v1, 22) == 0 ? v1 * 22 : 0xffffffffffffffff);
    sub_144ec6670();
    v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v5 = (struct s_1447c2ff0_32 *)this->f0x130_64;
    *(uint128_t *)v5 = v4;
    *(uint128_t *)(((char *)((void *)v5)) + 16) = v3;
    v6 = v_fsub32x4(v3, v4);
    v7 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v8 = rcpps(v6);
    *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v5)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v5)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6);
    sub_1447c5b70(this, v2);
    v9 = (struct s_1447c2ff0_32 *)this->f0x130_64;
    sub_145035c10(((void *)(v9->f0x50_64)), v9->f0x58_32, v2);
    sub_144ec6720();
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144ec6670();
    return;
}

void class_14667b850::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, uint32_t a4)
{
    int64_t v1;
    void *v2, *v5, *v6, *v7, *v9, *v14, *v20, *v26;
    uint32_t v3, v4, v13, v19, v25, v27;
    uint128_t v8, v10, v12, v15, v16, v18, v21, v22, v24, v28, v29, v30, v31, v35, v36, v37;
    uint64_t v11, v17, v23, v32, v33, v34;
    uint8_t local_188[64];
    uint64_t local_148;

    if ((int32_t)this->f0xd4_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)(this->f0x88_64 + (v1 << 4));
        if ((*(uint8_t *)(((char *)(v2)) + 3) & 7) == 0) {
            v3 = a2->f0x4_32;
            if (a2->f0x0_32 - v3 < 3) goto continue_b10;
            v4 = a3->f0x4_32;
            if (a3->f0x0_32 != v4) {
                v5 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v4 + 1;
                v6 = ((char *)(v5)) + ((uint64_t)v4 << 4);
                *(uint32_u *)v6 = 0;
                *(uint16_u *)(((char *)(v6)) + 4) = v3;
                *(uint16_u *)(((char *)(v6)) + 6) = v3 + 1;
                *(uint16_u *)(((char *)(v6)) + 8) = v3 + 2;
                *(uint32_u *)(((char *)(v6)) + 10) = 0xffffffff;
                *(uint16_u *)(((char *)(v6)) + 14) = 0xffff;
                v7 = ((char *)((void *)this)) + 144;
                v8 = *(uint128_u *)v7;
                v9 = ((char *)((void *)this)) + 160;
                v10 = *(uint128_u *)v9;
                v11 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 4) * 6;
                v12 = insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16);
                v13 = a2->f0x4_32;
                v14 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v13 + 1;
                *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v12, v12, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v10, v10, 0, 1, 2, 0))));
                v15 = *(uint128_u *)v7;
                v16 = *(uint128_u *)v9;
                v17 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 6) * 6;
                v18 = insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16);
                v19 = a2->f0x4_32;
                v20 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v19 + 1;
                *(uint128_t *)(((char *)(v20)) + ((uint64_t)v19 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0))));
                v21 = *(uint128_u *)v7;
                v22 = *(uint128_u *)v9;
                v23 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 8) * 6;
                v24 = insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16);
                v25 = a2->f0x4_32;
                v26 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v25 + 1;
                *(uint128_t *)(((char *)(v26)) + ((uint64_t)v25 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v24, v24, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0))));
            }
        } else {
            sub_14010e720(((struct class_14667b160 *)(this)), ((struct s_14010e720_1 *)(v2)), ((struct class_14667b090 *)(&local_148)), local_188);
            v27 = a2->f0x4_32;
            VCALL(&local_148, 19)(&local_148, a2, a3, a4);
            if (v27 >= a2->f0x4_32) goto continue_b10;
            v28 = *(uint128_t *)local_188;
            v29 = *(uint128_t *)&local_188[16];
            v30 = *(uint128_t *)&local_188[32];
            v31 = *(uint128_t *)&local_188[48];
            v32 = v27;
            v33 = (uint64_t)v27 << 4;
            do {
                v32 = v32 + 1;
                v34 = a2->f0x8_64 + v33;
                v35 = *(uint32_u *)v34;
                v36 = *(uint32_u *)(v34 + 4);
                v37 = *(uint32_u *)(v34 + 8);
                *(uint128_t *)v34 = v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31)));
                v33 = v33 + 16;
            } while (v32 < a2->f0x4_32);
        }
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0xd4_32);
    return;
}

void class_14667b160::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_250;
    uint8_t local_248[520];

    local_250 = (uint64_t)this;
    v1 = ((struct class_14667b510 *)((struct class_14667b510 *)this))->vf23(a2);
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("verts:")), 0) != 0) break;
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("bound:")), 0) != 0) break;
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("matrix:")), 0) != 0) break;
        if (((v2 | (uint8_t)sub_1428ca7b0(a2, ((void *)("position:")), 0)) & 1) != 0) break;
        v2 = (uint32_t)VCALL(a2, 2)(a2, local_248, 512)   == 0;
    }
    if ((uint8_t)v1 != 0) {
        ((struct class_14667b160 *)(local_250))->sub_1447c5a30();
    }
    return;
}

uint128_t class_14667b850::vf27()
{
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    return 0;
}

void class_14667b160::vf31(int32_t a2, void *a3, int32_t a4)
{
    uint16_t v1;
    uint64_t v2, v6, v8, v9;
    void *v3, *v4;
    int32_t v5, v7;

    if (((a3 == NULL) | (a4 < 19)) == 0) {
        v1 = this->f0x144_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)this->f0x138_64;
            v4 = (void *)this->f0x148_64;
            v5 = 0;
            v6 = 2;
            for (;;) {
                v7 = *(uint16_u *)(((char *)(v4)) + (v6 << 1) - 2) + (uint32_t)v5;
                v8 = v6 + 2;
                if (((v7 <= a2) | (v5 > a2)) != 1 || v6 >= v1) {
                    break;
                } else {
                    v5 = v7;
                    v6 = v8;
                }
            }
            v2 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v4)) + (v8 << 1) - 8) << 3));
        }
        v9 = (uint32_t)a4;
        sub_144fcb2d0(a3, v9, ((void *)("%08x-%04x-%04x")), (uint32_t)v2, (uint16_t)(v2 >> 32), (uint32_t)(v2 >> 48));
        a3 = ((char *)(a3)) + v9 - 1;
    } else if (((a3 != NULL) & (a4 > 0)) == 0) {
        return;
    }
    *(uint8_t *)a3 = 0;
    return;
}

void class_14667b510::vf32(int32_t a2)
{
    struct class_14651c7e0 *v1;

    v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v1->vt->vf7(v1, *(uint64_u *)(this->f0xf0_64 + ((int64_t)a2 << 3))); return;
}

void class_14667b510::vf33(uint128_t a2, uint128_t a3, uint128_t a4)
{
    struct class_14667b510 *self = this;
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    void *v3;
    uint128_t local_28;

    v1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, a2, 0, 1, 2, 4), *(uint128_u *)&self->f0x30_64);
    self->f0x30_64 = v2;
    self->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)self)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)((void *)self)) + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v1), v4, 0, 1, 2, 7);
    *(uint128_t *)v3 = v6;
    v7 = v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)&self->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)self)) + 160) = v7;
    *(uint128_t *)(((char *)((void *)self)) + 144) = v_fmul32x4(v_fsub32x4(v6, v7), u128(0x3800010038000100, 0x3800010038000100));
    if (as_f32((uint32_t)a2) > 0.0f) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)a2)), 0, 32);
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        v8 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        v5 = v_shuffle32x4(v5, insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)a3)), 0, 32), 0, 4, 2, 3);
    }
    if (as_f32((uint32_t)a4) > 0.0f) {
        v9 = v_shuffle64x2(v5, v5, 1, 2);
        v5 = v_shuffle32x4(v5, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)a4)), 0, 32), 0, 1, 4, 3);
    }
    local_28 = v5;
    sub_144ee47b0(self, &local_28);
    self->vt->vf24(self); return;
}

void class_14667b160::vf37(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12;
    struct s_1447c3680_32 *v8;
    uint8_t local_48[60];

    v1 = this->f0x2c_32;
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    v3 = (uint32_t)v2;
    v4 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v5 = *(uint128_t *)(((char *)(a3)) + 48);
    *(ptr_u *)&local_48[8] = this;
    *(uint64_u *)local_48 = a2;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fadd32x4(v4, v5);
    *(uint128_t *)&local_48[16] = v6;
    *(uint128_t *)&local_48[32] = v7;
    v8 = (struct s_1447c3680_32 *)this->f0x130_64;
    v9 = *(uint128_t *)(((char *)((void *)v8)) + 32);
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 48);
    v11 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v7, v9), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v12 = v_ftosi_rtz32x4(v_shuffle32x4(v11, v11, 1, 2, 6, 7));
    *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v6, v9), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v11, 0, 1, 2, 4)));
    *(uint32_u *)&local_48[56] = v_shuffle16x8(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_141c58520(((struct s_1407804f0_0 *)(v8->f0x50_64)), v8->f0x58_32, ((struct s_141c58520_2 *)(local_48)));
    return;
}

uint128_t sub_1447c3780(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = *(uint128_t *)a2;
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v8, v6);
    v11 = v_fadd32x4(v_fsub32x4(v2, v9), v10);
    if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_fsub32x4(v9, v2), v10), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
            v1 = *(uint128_t *)a4;
            *(uint128_t *)a2 = v1;
        } else {
            v12 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a1 = v_fmuladd32x4(v12, v_fmul32x4(v8, v3), v1);
            v1 = v_fadd32x4(v12, *(uint128_u *)a2);
            *(uint128_t *)a2 = v1;
        }
    }
    return v1;
}

uint64_t sub_1447c3870(struct class_14667b510 *a1, uint64_t a2, float a3)
{
    void *v1, *v2, *v7, *v10, *v18, *v44, *v45;
    uint128_t v3, v4, v5, v6, v8, v11, v13, v14, v17, v19, v20, v21, v22, v27, v28, v29, v30, v31, v33,
        v34, v35, v43, v48, v49, v51, v53, v54;
    v256_t v9, v12;
    uint32_t v15;
    uint8_t v16, v23, v24, v25, v26, v32;
    float v36, v37, v38;
    int32_t v39;
    uint64_t v40, v41, v46, v47, v50, v52;
    bool v42;
    uint8_t local_68[16];

    v1 = (void *)a1->f0xb0_64;
    v2 = ((char *)((void *)a1)) + 160;
    v3 = *(uint128_u *)v2;
    v4 = *(uint128_t *)&a1->f0x30_64;
    v5 = (uint128_t)as_u32(a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = ((char *)(v1)) + ((uint64_t)(uint32_t)(a2 * 3) << 1);
    v8 = insert128((uint128_t)*(uint32_u *)v7, *(uint16_u *)(((char *)(v7)) + 4), 32, 16);
    v9 = v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0));
    v10 = ((char *)((void *)a1)) + 144;
    v11 = *(uint128_u *)v10;
    v12 = v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0));
    v13 = v_fconvert64to32x4(v_fmuladd64x4(v12, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v9));
    v14 = v_fsub32x4(v13, v6);
    v15 = movemask32x4(v_fcmp_olt32x4(v14, v4));
    v16 = ((uint8_t)v15 & 2) >> 1;
    if (((uint8_t)v15 & 1) != 0) {
        v17 = v14;
    } else {
        v17 = v4;
    }
    v18 = ((char *)((void *)a1)) + 32;
    v19 = *(uint128_t *)v18;
    v20 = v_shuffle32x4(v4, v17, 4, 1, 2, 3);
    if (v16 != 0) {
        v21 = v14;
    } else {
        v21 = v20;
    }
    v22 = v_fadd32x4(v6, v13);
    a1->f0x30_64 = v_shuffle32x4(v17, v21, 0, 5, 2, 3);
    v23 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v19, v_shuffle32x4(v14, v19, 2, 0, 4, 4), 2, 1, 6, 4), v_shuffle32x4(v22, v_shuffle32x4(v4, v22, 2, 0, 4, 4), 2, 1, 6, 4)));
    v24 = (v23 & 4) >> 2;
    v25 = v23 >> 3;
    if (v25 == 0) {
        v14 = v20;
    }
    a1->f0x38_32 = (uint32_t)(v14 >> 64);
    v26 = (v23 & 2) >> 1;
    if (v24 != 0) {
        v27 = v22;
    } else {
        v27 = v19;
    }
    v28 = v_shuffle32x4(v19, v27, 4, 1, 2, 3);
    if (v26 != 0) {
        v29 = v22;
    } else {
        v29 = v28;
    }
    v30 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
    if ((v23 & 1) == 0) {
        v22 = v30;
    }
    v31 = v_shuffle32x4(v_shuffle32x4(v22, v30, 4, 5, 2, 3), v19, 0, 1, 2, 7);
    *(uint128_t *)v18 = v31;
    v32 = v16 | (uint8_t)v15 | (v24 | v25 | (v23 | v26));
    v33 = v_fsub32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)) + a3;
    if (v38 > a1->f0x14_f32) {
        a1->f0x14_f32 = v38;
    }
    if ((v32 & 1) == 0) {
        return ((uint64_t)v15 & 0xffffffffffffff00) | v32;
    }
    v39 = a1->f0xd0_32;
    v40 = (int64_t)v39 << 4;
    __chkstk();
    v41 = (uint64_t)local_68 - v40;
    v42 = v39 < 1;
    if (v42) {
        v43 = v_fmul32x4(v_fadd32x4(v31, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v43;
        *(uint128_t *)v10 = v_fmul32x4(v_fsub32x4(v31, v43), u128(0x3800010038000100, 0x3800010038000100));
    } else {
        v44 = ((char *)(v1)) + 4;
        v45 = v44;
        v46 = v41;
        v47 = v39;
        do {
            v48 = insert128((uint128_t)*(uint32_u *)(((char *)(v45)) - 4), *(uint16_u *)v45, 32, 16);
            *(uint128_t *)v46 = v_fconvert64to32x4(v_fmuladd64x4(v12, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v48, v48, 0, 1, 2, 0, 4, 5, 6, 7))), v9));
            v45 = ((char *)(v45)) + 6;
            v46 = v46 + 16;
            v47 = v47 - 1;
        } while (v47 != 0);
        v49 = v_fmul32x4(v_fadd32x4(v31, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v49;
        *(uint128_t *)v10 = v_fmul32x4(v_fsub32x4(v31, v49), u128(0x3800010038000100, 0x3800010038000100));
        if (!v42) {
            v50 = 0;
            do {
                v51 = *(uint128_t *)v10;
                v52 = v50 + 16;
                v53 = rcpps(v51);
                v54 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v53, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(v41 + v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v44)) - 4) = v_shuffle16x8(v54, v54, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v44 = (uint16_t)(v54 >> 64);
                v50 = v52;
                v44 = ((char *)(v44)) + 6;
            } while (v40 != v50);
        }
    }
    return v41;
}

int8_t class_14667b510::vf23(struct s_1402bc310_32 *a2)
{
    struct class_14667b510 *self = this;
    uint128_t xmm12;
    uint128_t xmm7;
    uint32_t v1, v2, v4, v10, v11, v23, v36, v50, v113, v120, v127, v128, v129, v130, v202, v203, v204,
        v216, v315;
    uint8_t v3, v12, v37, v159, v175, v188, v215, v233;
    int32_t v5, v14, v15, v21, v22, v27, v28, v30, v38, v39, v41, v42, v45, v49, v114, v119, v235, v248,
        v263, v283, v312, v345, v346, v362, v363, v378, v379;
    uint128_t v6, v7, v19, v20, v48, v59, v61, v63, v64, v65, v66, v67, v68, v69, v75, v79, v82, v95,
        v99, v136, v137, v139, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v178, v179, v180, v181, v182, v183, v184, v185, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v218, v231, v278, v280, v287, v289, v290, v292, v293, v294, v295, v296, v297, v298, v302,
        v308, v309, v311, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v334, v335, v336,
        v337, v338, v339, v340, v341, v350, v351, v353, v354, v355, v356, v357, v358, v366, v367, v369,
        v370, v371, v372, v373, v374;
    void *v8, *v13, *v17, *v31, *v40, *v44, *v122, *v124, *v138, *v141, *v160, *v172, *v186, *v199, *v201,
        *v211, *v212, *v214, *v219, *v220, *v221, *v228, *v232, *v234, *v241, *v245, *v249, *v253, *v255,
        *v257, *v262, *v264, *v267, *v275, *v276, *v277, *v279, *v281, *v282, *v286, *v300, *v303, *v304,
        *v307, *v329, *v333, *v352, *v368;
    uint64_t v9, v24, v26, v29, v33, v34, v35, v43, v46, v47, v51, v52, v56, v62, v70, v71, v72, v76,
        v77, v78, v80, v89, v90, v91, v92, v96, v97, v98, v100, v108, v115, v123, v125, v133, v134, v135,
        v140, v174, v200, v205, v206, v209, v213, v217, v222, v223, v224, v225, v226, v227, v236, v239,
        v242, v243, v246, v247, v251, v256, v258, v259, v260, v261, v265, v266, v268, v269, v270, v271,
        v272, v273, v274, v285, v288, v291, v299, v301, v306, v310, v314, v327, v328, v332, v349;
    uint16_t v16, v25, v208, v210, v229, v230, v330, v347, v364;
    int64_t v18, v32, v121, v126, v250, v252, v305;
    v256_t v53, v54, v55, v57, v58, v60, v73, v74, v81, v83, v84, v85, v86, v87, v88, v93, v94, v101,
        v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v254;
    bool v116, v131, v132, v207, v244, v284, v331, v348, v365;
    struct s_1447c3b90_32 *v117, *v118;
    float v173, v176, v177, v187, v189, v342, v343, v344, v359, v360, v361, v375, v376, v377;
    struct s_1447c3b90_33 *v237, *v238, *v240, *v313, *v326;
    uint8_t local_2e1;
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint8_t local_288[32];
    uint64_t local_268;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[9];

    if (*(uint8_t *)&g_149e4ed66 == 0) {
        sub_1447c66f0(a2);
    }
    v1 = *(uint32_u *)&g_149e4ed40;
    *(uint8_t *)&g_149e4ed66 = 0;
    self->f0xd0_32 = v1;
    v2 = *(uint32_u *)&g_149e4ed5c;
    self->f0xd4_32 = v2;
    self->f0x82_8 = *(uint8_t *)&g_149e4ed44;
    if (v1 > 0xfffe || v2 > 0xfffe) {
        self->f0xd0_64 = 0;
    } else if (v1 != 0) {
        v3 = *(uint8_t *)&g_149e4ed64;
        v4 = *(uint32_u *)&g_149e4ed4c;
        v5 = *(uint32_u *)&g_149e4ed50;
        local_2e1 = v3;
        if ((v3 & 1) != 0) {
            local_1f8 = *(uint128_t *)&g_149e4ed30;
            sub_144ee47b0(self, &local_1f8);
        }
        if (*(uint8_t *)&g_149e4ed65 == 1) {
            v6 = *(uint32_u *)&g_149e4ed60;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            if (v_fcmp_ole32x4(0, v7) == 0) {
                self->f0x2c_32 = 0x3d23d70a;
            } else {
                v8 = ((char *)((void *)self)) + 32;
                *(uint128_t *)v8 = v_shuffle32x4(v7, *(uint128_u *)v8, 4, 5, 6, 3);
            }
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("readedgenormals:")), 1) == 0) {
            *(uint32_u *)local_288 = 0;
        } else {
            v9 = VCALL(a2, 5)(a2, 1);
            *(uint32_u *)local_288 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 == 1);
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("secondSurface:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("secondSurfaceMaxHeight:")), 1) != 0) {
            VCALL(a2, 8)(a2, 1);
        }
        v10 = self->f0xd0_32;
        v11 = self->f0xd4_32;
        v12 = self->f0x82_8;
        *(uint64_u *)local_2d0 = v4;
        if (v4 == 0) {
            sub_145034e00(self, v10, v12, 1, v11, 1);
            v13 = (void *)self->f0xf0_64;
            *(uint64_u *)local_2e0 = self->f0x88_64;
            *(uint64_u *)v13 = 0;
        } else {
            sub_145034e00(self, v10, v12, v4, v11, 1);
            *(uint64_u *)local_2e0 = self->f0x88_64;
        }
        sub_144ec6720();
        v14 = self->f0xd0_32;
        local_2c0 = sub_144f97130(v14 > -1 ? (int64_t)v14 << 4 : -1);
        sub_144ec6670();
        v15 = self->f0xd0_32;
        if (v15 < 1) {
            v16 = v15;
        } else {
            v17 = (void *)(local_2c0 + 8);
            v18 = 0;
            do {
                sub_1428ca6b0(a2, ((void *)(&g_14677967d)));
                v19 = VCALL(a2, 8)(a2, 1);
                xmm7 = VCALL(a2, 8)(a2, 1);
                v20 = VCALL(a2, 8)(a2, 1);
                *(uint32_u *)(((char *)(v17)) - 8) = v19;
                *(uint32_u *)(((char *)(v17)) - 4) = xmm7;
                *(uint32_u *)v17 = v20;
                v18 = v18 + 1;
                v21 = self->f0xd0_32;
                v17 = ((char *)(v17)) + 16;
            } while (v18 < v21);
            if (((v21 < 1) | (self->f0x82_8 == 0)) != 0) {
                v16 = v21;
            } else {
                v22 = 0;
                do {
                    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("va")), 1) == 0) {
                        v23 = 0xffffffff;
                    } else {
                        v24 = VCALL(a2, 5)(a2, 1);
                        v25 = (uint32_t)VCALL(a2, 5)(a2, 1)   << 8;
                        v26 = VCALL(a2, 5)(a2, 1);
                        v23 = ((uint32_t)VCALL(a2, 5)(a2, 1)   << 24) | ((((uint32_t)v26 & 0xff) << 16) | (v25 | ((uint32_t)v24 & 0xff)));
                    }
                    v27 = v22 + 1;
                    *(uint32_u *)(self->f0xb8_64 + ((uint64_t)(self->f0x82_8 * (uint32_t)v22) << 2)) = v23;
                    v28 = self->f0xd0_32;
                    v22 = v27;
                } while (v22 < v28);
                v16 = v28;
            }
        }
        self->f0x84_16 = v16;
        if ((uint8_t)sub_1428ca730(a2, ((void *)("shrunk:")), 1) == 0) {
            v29 = 0;
        } else {
            sub_144ec6720();
            v30 = self->f0xd0_32;
            v29 = sub_144f97130(v30 > -1 ? (int64_t)v30 << 4 : -1);
            sub_144ec6670();
            if ((int32_t)self->f0xd0_32 >= 1) {
                v31 = (void *)(v29 + 8);
                v32 = 0;
                do {
                    sub_1428ca690(a2);
                    *(uint32_u *)(((char *)(v31)) - 8) = (uint32_t)VCALL(a2, 8)(a2, 1);
                    *(uint32_u *)(((char *)(v31)) - 4) = (uint32_t)VCALL(a2, 8)(a2, 1);
                    *(uint32_u *)v31 = (uint32_t)VCALL(a2, 8)(a2, 1);
                    v32 = v32 + 1;
                    v31 = ((char *)(v31)) + 16;
                } while (v32 < (int32_t)self->f0xd0_32);
            }
        }
        v33 = *(uint64_u *)local_2d0;
        if ((int32_t)v33 >= 1) {
            v34 = 0;
            do {
                v35 = sub_1447c2870(a2);
                *(uint64_u *)(self->f0xf0_64 + (v34 << 3)) = v35;
                v34 = v34 + 1;
            } while (v33 != v34);
        }
        if (v5 >= 1) {
            v36 = v5;
            do {
                if ((uint8_t)sub_1428ca7b0(a2, ((void *)("materialcolor")), 1) != 0) {
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                }
                v36 = v36 - 1;
            } while (v36 != 0);
        }
        local_268 = v29;
        if ((uint8_t)sub_1428ca730(a2, ((void *)("vertexmaterial:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        } else if ((uint8_t)sub_1428ca730(a2, ((void *)("vertedgematerial:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        }
        v37 = *(uint32_u *)local_288;
        if (*(int32_u *)&g_149e4ed48 >= 1) {
            v38 = 0;
            do {
                sub_1428ca6b0(a2, ((void *)("edge")));
                VCALL(a2, 5)(a2, 1);
                VCALL(a2, 5)(a2, 1);
                if (v37 != 0) {
                    VCALL(a2, 10)(a2, local_1e8, 1);
                }
                v39 = v38 + 1;
                v38 = v39;
            } while (v38 < *(int32_u *)&g_149e4ed48);
        }
        if (self->f0x10_8 != 5) {
            v40 = NULL;
        } else {
            v41 = *(uint32_u *)&g_149e4ed54;
            v42 = *(uint32_u *)&g_149e4ed58;
            v43 = sub_144f97130(v41 < 0 ? -1 : (int64_t)v41 << 3);
            v44 = ((char *)((void *)self)) + 312;
            *(uint64_u *)v44 = v43;
            *(uint16_u *)(((char *)((void *)self)) + 320) = v41;
            if (v42 < 1) {
                v40 = NULL;
            } else {
                sub_144ec6720();
                v45 = self->f0xd4_32;
                v40 = (void *)sub_144f97130(v45 < 0 ? -1 : (int64_t)v45 << 1);
                sub_144ec6670();
                if (v41 >= 1) {
                    v46 = 0;
                    do {
                        sub_1428ca690(a2);
                        v47 = VCALL(a2, 7)(a2, 1);
                        *(uint64_u *)(*(uint64_u *)v44 + (v46 << 3)) = v47;
                        v46 = v46 + 1;
                    } while ((uint64_t)v41 != v46);
                }
                v48 = v_eq32x4(xmm7, xmm7);
                *(v256_u *)local_288 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                v49 = 0;
                v50 = 0;
                do {
                    sub_1428ca690(a2);
                    v51 = VCALL(a2, 5)(a2, 1);
                    v52 = VCALL(a2, 5)(a2, 1);
                    v53 = *(v256_u *)local_288;
                    v54 = concat256_128(__clobbered_ymm12h, xmm12);
                    v55 = v_eq32x8(v54, v54);
                    if ((int32_t)v52 < 1) goto continue_b91;
                    v56 = (uint64_t)v40 + 30 + ((int64_t)v49 << 1);
                    v57 = zext256_64((uint64_t)(uint32_t)v52 - 1);
                    v58 = v_shuffle64x4(v57, v57, 0, 0, 0, 0);
                    v59 = trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v60 = xor256(v53, v58);
                    v61 = u128(0x1, 0x0);
                    v62 = 0;
                    v63 = u128(0x3, 0x2);
                    v64 = u128(0x5, 0x4);
                    v65 = u128(0x7, 0x6);
                    v66 = u128(0x9, 0x8);
                    v67 = u128(0xb, 0xa);
                    v68 = u128(0xd, 0xc);
                    v69 = u128(0xf, 0xe);
                    do {
                        v70 = v_truncsats32to16x4(v_sgt64x2(v61 ^ u128(0x8000000000000000, 0x8000000000000000), v59));
                        v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v48);
                        v72 = v_truncsats16to8x8(((uint128_t)v71 << 64) | v71);
                        if (((uint8_t)v72 & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 30) = v51;
                        }
                        if (((uint8_t)(v72 >> 8) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 28) = v51;
                        }
                        v73 = concat256_128(v63, v61);
                        v74 = v_sgt64x4(xor256(v53, v73), v60);
                        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v76 = v_truncsats32to16x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0) ^ v48);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 26) = v51;
                        }
                        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
                        v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v48);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 24) = v51;
                        }
                        v79 = v_sgt64x2(v64 ^ u128(0x8000000000000000, 0x8000000000000000), v59);
                        v80 = v_truncsats32to16x4(v79);
                        v81 = zext256_128((((uint128_t)v80 << 64) | v80) ^ v48);
                        v82 = v_truncsats32to16x8(v58);
                        v83 = concat256_128(v82, v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)));
                        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128)) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 22) = v51;
                        }
                        v84 = zext256_128(v_shuffle16x8(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6) ^ v48);
                        v85 = concat256_128(v82, v_truncsats32to16x8(v_shuffle64x4(v84, v84, 1, 1, 1, 1)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 20) = v51;
                        }
                        v86 = concat256_128(v65, v64);
                        v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v53, v86), v60)), v82);
                        v88 = concat256_128(v82, v_truncsats32to16x8(xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v55)));
                        v89 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v89 >> 16) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 18) = v51;
                        }
                        if (((uint8_t)(v89 >> 24) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 16) = v51;
                        }
                        v90 = v_truncsats32to16x4(v_sgt64x2(v66 ^ u128(0x8000000000000000, 0x8000000000000000), v59));
                        v91 = v_truncsats32to16x4((((uint128_t)v90 << 64) | v90) ^ v48);
                        v92 = v_truncsats16to8x8(((uint128_t)v91 << 64) | v91);
                        if (((uint8_t)(v92 >> 32) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 14) = v51;
                        }
                        if (((uint8_t)(v92 >> 40) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 12) = v51;
                        }
                        v93 = concat256_128(v67, v66);
                        v94 = v_sgt64x4(xor256(v53, v93), v60);
                        v95 = extract32_256(v_shuffle16x16(v94, v94, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v96 = v_truncsats32to16x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0) ^ v48);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v96 << 64) | v96) >> 48) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 10) = v51;
                        }
                        v97 = v_truncsats32to16x4(extract128_256(v94, 128));
                        v98 = v_truncsats32to16x4((((uint128_t)v97 << 64) | v97) ^ v48);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v98 << 64) | v98) >> 56) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 8) = v51;
                        }
                        v99 = v_sgt64x2(v68 ^ u128(0x8000000000000000, 0x8000000000000000), v59);
                        v100 = v_truncsats32to16x4(v99);
                        v101 = zext256_128((((uint128_t)v100 << 64) | v100) ^ v48);
                        v102 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v82);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 6) = v51;
                        }
                        v103 = zext256_128(v_shuffle16x8(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6) ^ v48);
                        v104 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v82);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 4) = v51;
                        }
                        v105 = concat256_128(v69, v68);
                        v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v105, v53), v60)), v82);
                        v107 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), v55)), v82);
                        v108 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v108 >> 48) & 1) != 0) {
                            *(uint16_u *)(v56 + v62 - 2) = v51;
                        }
                        if (((uint8_t)(v108 >> 56) & 1) != 0) {
                            *(uint16_u *)(v56 + v62) = v51;
                        }
                        v62 = v62 + 32;
                        v109 = v_add64x4(v73, v256(0x10, 0x10, 0x10, 0x10));
                        v110 = v_add64x4(v86, v256(0x10, 0x10, 0x10, 0x10));
                        v111 = v_add64x4(v93, v256(0x10, 0x10, 0x10, 0x10));
                        v112 = v_add64x4(v105, v256(0x10, 0x10, 0x10, 0x10));
                        v61 = trunc128_256(v109);
                        v63 = extract128_256(v109, 128);
                        v64 = trunc128_256(v110);
                        v65 = extract128_256(v110, 128);
                        v66 = trunc128_256(v111);
                        v67 = extract128_256(v111, 128);
                        v68 = trunc128_256(v112);
                        v69 = extract128_256(v112, 128);
                    } while ((uint64_t)((uint32_t)(v52 + 15) >> 4) << 5 != v62);
                continue_b91:
                    v113 = v50 + 1;
                    xmm12 = trunc128_256(v55);
                    v49 = v49 + (uint32_t)v52;
                    v50 = v113;
                } while (v50 != (uint32_t)v42);
            }
        }
        sub_144ec6720();
        v114 = self->f0xd4_32;
        v115 = (int64_t)v114 << 4;
        v116 = v114 > -1;
        v117 = (struct s_1447c3b90_32 *)sub_144f97130(v116 ? v115 : 0xffffffffffffffff);
        if (((v117 == NULL) | (v114 == 0)) == 0) {
            v118 = v117;
            do {
                v118->f0x4_16 = 0;
                v118->f0x0_32 = 0;
                v118->f0x6_64 = 0xffffffff00000000;
                v118->f0xe_16 = 0xffff;
                v118 = ((struct s_1438e24f0_32 *)(((char *)((void *)v118)) + 16));
            } while ((uint64_t)v118 != v115 + (uint64_t)v117);
        }
        local_2a8 = (uint64_t)v117;
        local_2b0 = sub_144f97130((int64_t)v114);
        if (v40 == NULL) {
            local_2b8 = 0;
        } else {
            local_2b8 = sub_144f97130(v116 ? (int64_t)v114 << 1 : -1);
        }
        sub_144ec6670();
        sub_144ec6720();
        local_2d8 = sub_1420ad0f0((int64_t)(int32_t)self->f0xd4_32);
        sub_144ec6670();
        v119 = self->f0xd4_32;
        if (v119 < 1) {
            v120 = 0;
            v121 = v119;
        } else {
            v122 = (void *)local_2d8;
            local_290 = (uint64_t)v40;
            v123 = 0;
            do {
                v124 = ((char *)(v122)) + v123;
                *(uint16_u *)(((char *)(v124)) + 60) = 0;
                *(uint8_t *)(((char *)(v124)) + 62) = 0;
                v123 = v123 + 64;
            } while ((uint64_t)((int64_t)v119 << 6) != v123);
            *(uint64_u *)local_2c8 = 0;
            local_260 = (uint64_t)self;
            local_218 = u128(0x8000000080000000, 0x8000000080000000);
            v125 = 0;
            v126 = 0;
            do {
                VCALL(a2, 2)(a2, local_1e8, 256);
                v127 = *(uint32_u *)local_1e8;
                v128 = *(uint8_t *)&local_1e8[4];
                v129 = (v127 ^ 0x31697274) | v128;
                v130 = (v127 ^ 0x64617571) | v128;
                v131 = v130 != 0;
                v132 = v130 == 0;
                if (v132 || v127 == 0x697274 || v129 == 0) {
                    *(uint32_u *)local_288 = (uint32_t)VCALL(a2, 5)(a2, 1, v129);
                    *(uint32_u *)local_2d0 = (uint32_t)VCALL(a2, 5)(a2, 1);
                    v133 = VCALL(a2, 5)(a2, 1);
                    if (v131) {
                        v134 = 0;
                    } else {
                        v134 = VCALL(a2, 5)(a2, 1);
                    }
                    local_294 = v134;
                    v135 = VCALL(a2, 5)(a2, 1);
                    if ((uint8_t)sub_1428ca730(a2, ((void *)("tri")), 0) == 0) {
                        if ((uint8_t)sub_1428ca730(a2, ((void *)("tri1")), 0) == 0) {
                            if ((uint8_t)sub_1428ca730(a2, ((void *)("quad")), 0) == 0) {
                                if ((uint8_t)sub_1428ca730(a2, ((void *)(&g_14678d1bb)), 1) == 0) {
                                    if (v129 != 0) {
                                        VCALL(a2, 5)(a2, 0);
                                        VCALL(a2, 5)(a2, 0);
                                        VCALL(a2, 5)(a2, 0);
                                        if (v131) goto L_b138;
                                        VCALL(a2, 5)(a2, 0);
                                        goto L_b139;
                                    }
                                    v136 = VCALL(a2, 8)(a2, 1);
                                    v137 = VCALL(a2, 8)(a2, 1);
                                    v138 = (void *)a2->f0x0_64;
                                    local_29c = v137;
                                    v139 = VTCALL(v138, 8)(a2, 1);
                                    v140 = *(int32_u *)local_288;
                                    v141 = (void *)local_2c0;
                                    local_298 = v139;
                                    v142 = *(uint128_t *)(((char *)(v141)) + (v140 << 4));
                                    v143 = *(uint128_t *)(((char *)(v141)) + ((int64_t)*(int32_u *)local_2d0 << 4));
                                    v144 = *(uint128_t *)(((char *)(v141)) + ((int64_t)(int32_t)v133 << 4));
                                    local_228 = v142;
                                    v145 = v_fsub32x4(v142, v143);
                                    local_238 = v144;
                                    v146 = v_fsub32x4(v144, v143);
                                    v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
                                    v148 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
                                    local_248 = v147;
                                    v149 = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7), v147));
                                    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                    v153 = rsqrtps(v152);
                                    v154 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v152) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v152);
                                    v155 = rcpps(v154);
                                    v156 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v155, v154, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155), v149);
                                    v157 = v_shuffle32x4(v156, v156, 1, 2, 4, 7) ^ local_218;
                                    v158 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                                    local_258 = v158;
                                    if (as_f32((uint32_t)v136) >= 4.0f) {
                                        v159 = 0;
                                        v160 = (void *)local_2d8;
                                    } else {
                                        local_2a0 = v136;
                                        v161 = cosf(v136);
                                        v162 = v_fsub32x4(v143, v142);
                                        v163 = (uint32_t)v161;
                                        v160 = (void *)local_2d8;
                                        v164 = v_fmuladd32x4(v157, v_shuffle32x4(v162, v162, 2, 0, 5, 7), v_fmul32x4(v158, v_shuffle32x4(v162, v162, 1, 2, 4, 7)));
                                        v165 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v161), as_f32((uint32_t)v161), 1.0f));
                                        v166 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                                        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                                        v169 = rcpps(v168);
                                        v170 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v169, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169), v_fmax_x86_32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), 0));
                                        v171 = rsqrtps(v170);
                                        v172 = ((char *)(v160)) + (v125 << 2);
                                        *(uint128_t *)v172 = v_fmuladd32x4(v164, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v170) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v170), v_fmul32x4(v156, v_shuffle32x4(v163, v163, 0, 0, 0, 0)));
                                        *(uint32_u *)(((char *)(v172)) + 48) = local_2a0;
                                        v159 = 1;
                                    }
                                    v173 = as_f32(local_29c);
                                    v174 = v125 << 2;
                                    *(uint8_t *)(((char *)(v160)) + v174 + 60) = v159;
                                    if (v173 >= 4.0f) {
                                        v175 = 0;
                                        v176 = 1.0f;
                                    } else {
                                        v177 = as_f32((uint32_t)as_u128(cosf(v173)));
                                        v160 = (void *)local_2d8;
                                        v178 = v_fmuladd32x4(v157, v148, v_fmul32x4(local_248, local_258));
                                        v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                                        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                        v181 = (uint128_t)as_u32(f32_fma(-v177, v177, 1.0f));
                                        v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                                        v183 = rcpps(v182);
                                        v184 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), v_fmax_x86_32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), 0));
                                        v185 = rsqrtps(v184);
                                        v186 = ((char *)(v160)) + v174;
                                        *(uint128_t *)(((char *)(v186)) + 16) = v_fmuladd32x4(v178, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v184), v_fmul32x4(v156, v_shuffle32x4((uint128_t)as_u32(v177), (uint128_t)as_u32(v177), 0, 0, 0, 0)));
                                        *(float_u *)(((char *)(v186)) + 52) = v173;
                                        v175 = 1;
                                        v176 = 1.0f;
                                    }
                                    v187 = as_f32(local_298);
                                    *(uint8_t *)(((char *)(v160)) + v174 + 61) = v175;
                                    if (v187 >= 4.0f) {
                                        v188 = 0;
                                    } else {
                                        v189 = as_f32((uint32_t)as_u128(cosf(v187)));
                                        v160 = (void *)local_2d8;
                                        v190 = v_fsub32x4(local_228, local_238);
                                        v191 = (uint128_t)as_u32(f32_fma(-v189, v189, v176));
                                        v192 = v_fmuladd32x4(v157, v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 1, 2, 4, 7), local_258));
                                        v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                                        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                                        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                                        v196 = rcpps(v195);
                                        v197 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v195, u128(0xbf800000bf800000, 0xbf800000bf800000))), v196, v196), v_fmax_x86_32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), 0));
                                        v198 = rsqrtps(v197);
                                        v199 = ((char *)(v160)) + v174;
                                        *(uint128_t *)(((char *)(v199)) + 32) = v_fmuladd32x4(v192, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v197) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v197), v_fmul32x4(v156, v_shuffle32x4((uint128_t)as_u32(v189), (uint128_t)as_u32(v189), 0, 0, 0, 0)));
                                        *(float_u *)(((char *)(v199)) + 56) = v187;
                                        v188 = 1;
                                    }
                                    *(uint8_t *)(((char *)(v160)) + v174 + 62) = v188;
                                }
                            }
                        }
                    }
                    if (!v132) {
                    L_b138:
                        v200 = *(uint64_u *)local_2e0 + v125;
                        *(uint16_u *)(v200 + 4) = *(uint32_u *)local_288;
                        *(uint16_u *)(v200 + 6) = *(uint32_u *)local_2d0;
                        *(uint16_u *)(v200 + 8) = v133;
                        v201 = (void *)(v200 + 3);
                        *(uint8_t *)v201 = *(uint8_t *)v201 & 0xf8;
                        goto L_b142;
                    }
                L_b139:
                    v202 = *(uint32_u *)local_288;
                    v203 = *(uint32_u *)local_2d0;
                    v204 = local_294;
                    v205 = sub_1447c68f0(self, (uint16_t)v202, (uint16_t)v203, (uint16_t)v133, (uint16_t)v204);
                    v206 = *(int32_u *)local_2c8;
                    v207 = (uint8_t)v205 != 0;
                    v208 = v207 ? v202 : v203;
                    v209 = *(uint64_u *)local_2e0 + v125;
                    *(uint16_u *)(v209 + 4) = v208;
                    *(uint16_u *)(v209 + 6) = v207 ? v203 : (uint32_t)v133;
                    v210 = (uint8_t)v205 == 0 ? v204 : (uint32_t)v133;
                    *(uint16_u *)(v209 + 8) = v210;
                    v211 = (void *)(v209 + 3);
                    *(uint8_t *)v211 = *(uint8_t *)v211 & 0xf8;
                    v212 = (void *)local_290;
                    v213 = local_2a8 + (v206 << 4);
                    v214 = (void *)(v213 + 3);
                    *(uint8_t *)v214 = *(uint8_t *)v214 & 0xf8;
                    *(uint16_u *)(v213 + 4) = v210;
                    *(uint16_u *)(v213 + 6) = v207 ? v204 : v202;
                    *(uint16_u *)(v213 + 8) = v208;
                    *(uint8_t *)(local_2b0 + v206) = v135;
                    if (v212 == NULL) {
                        self = (struct class_14667b510 *)local_260;
                        *(uint64_u *)local_2c8 = (uint32_t)*(uint64_u *)local_2c8 + 1;
                    } else {
                        *(uint16_u *)(local_2b8 + (v206 << 1)) = *(uint16_u *)(((char *)(v212)) + (v126 << 1));
                        self = (struct class_14667b510 *)local_260;
                        *(uint64_u *)local_2c8 = (uint32_t)*(uint64_u *)local_2c8 + 1;
                    }
                L_b142:
                    if (self->f0x120_8 == 0) goto continue_b144;
                    v215 = v135;
                } else {
                    v216 = (*(uint32_u *)&local_1e8[3] ^ 0x657265) | (*(uint32_u *)local_1e8 ^ 0x65687073);
                    if (v216 == 0) {
                        v217 = VCALL(a2, 5)(a2, 0x657201, v216);
                        v218 = VCALL(a2, 8)(a2, 1);
                        v219 = *(ptr_u *)local_2e0;
                        v220 = ((char *)(v219)) + v125;
                        v221 = ((char *)(v220)) + 3;
                        *(uint8_t *)v221 = (*(uint8_t *)v221 & 0xf8) + 1;
                        *(uint16_u *)v220 = v217;
                        *(uint32_u *)(((char *)(v219)) + v125 + 4) = v218;
                        v215 = (uint8_t)VCALL(a2, 5)(a2, 1);
                    } else {
                        v222 = *(uint64_u *)local_1e8;
                        if (v222 != 0x656c7573706163) {
                            if ((uint32_t)v222 == 0x786f62) {
                                v223 = VCALL(a2, 5)(a2, 0x657201, v216);
                                v224 = VCALL(a2, 5)(a2, 1);
                                v225 = VCALL(a2, 5)(a2, 1);
                                v226 = VCALL(a2, 5)(a2, 1);
                                v227 = *(uint64_u *)local_2e0 + v125;
                                v228 = (void *)(v227 + 3);
                                *(uint8_t *)v228 = (*(uint8_t *)v228 & 0xf8) | 3;
                                *(uint16_u *)(v227 + 4) = v223;
                                *(uint16_u *)(v227 + 6) = v224;
                                *(uint16_u *)(v227 + 8) = v225;
                                *(uint16_u *)(v227 + 10) = v226;
                                goto L_b126;
                            }
                            if ((*(uint8_t *)&local_1e8[8] | (*(uint64_u *)local_1e8 ^ 0x7265646e696c7963)) != 0) {
                                __trap("bp");
                            }
                            v229 = (uint16_t)VCALL(a2, 5)(a2, 0x657201, v216);
                            v230 = (uint16_t)VCALL(a2, 5)(a2, 1);
                            v231 = VCALL(a2, 8)(a2, 1);
                            v232 = *(ptr_u *)local_2e0;
                            v233 = (*(uint8_t *)(((char *)(v232)) + v125 + 3) & 0xf8) | 4;
                        } else {
                            v229 = (uint16_t)VCALL(a2, 5)(a2, 0x657201, v216);
                            v230 = (uint16_t)VCALL(a2, 5)(a2, 1);
                            v231 = VCALL(a2, 8)(a2, 1);
                            v232 = *(ptr_u *)local_2e0;
                            v233 = (*(uint8_t *)(((char *)(v232)) + v125 + 3) & 0xf8) | 2;
                        }
                        v234 = ((char *)(v232)) + v125;
                        *(uint8_t *)(((char *)(v234)) + 3) = v233;
                        *(uint16_u *)v234 = v229;
                        *(uint16_u *)(((char *)(v234)) + 8) = v230;
                        *(uint32_u *)(((char *)(v232)) + v125 + 4) = v231;
                    L_b126:
                        v215 = (uint8_t)VCALL(a2, 5)(a2, 1);
                    }
                }
                *(uint8_t *)(self->f0x118_64 + v126) = v215;
            continue_b144:
                v121 = (int32_t)self->f0xd4_32;
                v126 = v126 + 1;
                v125 = v125 + 16;
            } while (v126 < v121);
            v120 = *(uint64_u *)local_2c8;
            v40 = (void *)local_290;
        }
        v235 = v120 + (uint32_t)v121;
        *(uint32_u *)local_2e0 = v235;
        v236 = (int64_t)v235 << 4;
        v237 = (struct s_1447c3b90_33 *)sub_144f97130(v235 > -1 ? v236 : 0xffffffffffffffff);
        if (((v237 == NULL) | (v235 == 0)) == 0) {
            v238 = v237;
            do {
                v238->f0x4_16 = 0;
                v238->f0x0_32 = 0;
                v238->f0x6_64 = 0xffffffff00000000;
                v238->f0xe_16 = 0xffff;
                v238 = ((struct s_1447c3b90_33 *)(((char *)((void *)v238)) + 16));
            } while ((uint64_t)v238 != v236 + (uint64_t)v237);
        }
        v239 = sub_144f97130((int64_t)v235);
        if ((int32_t)v121 >= 1) {
            v240 = (struct s_1447c3b90_33 *)self->f0x88_64;
            v241 = (void *)self->f0x118_64;
            v242 = 0;
            v243 = 0;
            do {
                *(uint128_u *)(((char *)((void *)v237)) + v242) = *(uint128_u *)(((char *)((void *)v240)) + v242);
                *(uint8_t *)(v239 + v243) = *(uint8_t *)(((char *)(v241)) + v243);
                v243 = v243 + 1;
                v242 = v242 + 16;
            } while ((uint32_t)v121 != v243);
        }
        v244 = (int32_t)v120 < 1;
        if (v244) {
            v245 = (void *)local_2d8;
        } else {
            v246 = (int32_t)v121;
            v247 = v120;
            memcpy(((void *)(v239 + v246)), ((void *)(local_2b0)), v247);
            memcpy(((char *)((void *)v237)) + (v246 << 4), ((void *)(local_2a8)), v247 << 4);
            sub_144ec6720();
            v245 = (void *)sub_1420ad0f0((int64_t)v235);
            sub_144ec6670();
            v248 = self->f0xd4_32;
            v249 = (void *)local_2d8;
            if (v248 < 1) {
                v250 = (uint32_t)v248;
            } else {
                v251 = 0;
                v252 = 0;
                do {
                    v253 = ((char *)(v249)) + v251;
                    v254 = *(v256_u *)v253;
                    v252 = v252 + 1;
                    v255 = ((char *)(v245)) + v251;
                    *(v256_u *)(((char *)(v255)) + 32) = *(v256_u *)(((char *)(v253)) + 32);
                    *(v256_u *)v255 = v254;
                    v250 = (int32_t)self->f0xd4_32;
                    v251 = v251 + 64;
                } while (v252 < v250);
            }
            if ((int32_t)v250 < *(int32_u *)local_2e0) {
                v256 = (int32_t)v250;
                v257 = ((char *)(v245)) + (v256 << 6) + 62;
                v258 = v246 + (int32_t)v120 - v256;
                do {
                    *(uint16_u *)(((char *)(v257)) - 2) = 0;
                    *(uint8_t *)v257 = 0;
                    v257 = ((char *)(v257)) + 64;
                    v258 = v258 - 1;
                } while (v258 != 0);
            }
            sub_144ec6720();
            v259 = local_2d8;
            if (v259 != 0) {
                sub_144d9c130(v259);
            }
            sub_144ec6670();
        }
        if (v40 != NULL && self->f0x10_8 == 5) {
            v260 = (int32_t)v120 + (int64_t)(int32_t)self->f0xd4_32;
            sub_144ec6720();
            v261 = sub_144f97130((int32_t)v260 > -1 ? v260 << 1 : 0xffffffffffffffff);
            v262 = ((char *)((void *)self)) + 328;
            *(uint64_u *)v262 = v261;
            sub_144ec6670();
            *(uint16_u *)(((char *)((void *)self)) + 324) = v260;
            v263 = self->f0xd4_32;
            if (v263 >= 1) {
                v264 = *(ptr_u *)v262;
                v265 = 0;
                do {
                    v266 = v265 << 1;
                    *(uint16_u *)(((char *)(v264)) + v266) = *(uint16_u *)(((char *)(v40)) + v266);
                    v265 = v265 + 1;
                } while ((uint64_t)v263 != v265);
            }
            v267 = (void *)local_2b8;
            if (!v244) {
                v268 = ((int64_t)v263 << 1) + *(uint64_u *)v262;
                v269 = 0;
                do {
                    v270 = v269 << 1;
                    *(uint16_u *)(v268 + v270) = *(uint16_u *)(((char *)(v267)) + v270);
                    v269 = v269 + 1;
                } while (v120 != v269);
            }
            sub_144ec6720();
            sub_144d9c130(((uint64_t)(v40)));
            if (v267 != NULL) {
                sub_144d9c130(((uint64_t)(v267)));
            }
            sub_144ec6670();
        }
        sub_144ec6720();
        v271 = self->f0x88_64;
        if (v271 != 0) {
            sub_144d9c130(v271);
        }
        v272 = self->f0x118_64;
        if (v272 != 0) {
            sub_144d9c130(v272);
        }
        v273 = local_2a8;
        if (v273 != 0) {
            sub_144d9c130(v273);
        }
        v274 = local_2b0;
        if (v274 != 0) {
            sub_144d9c130(v274);
        }
        sub_144ec6670();
        v275 = (void *)local_268;
        self->f0xd4_32 = *(uint32_u *)local_2e0;
        self->f0x88_64 = (uint64_t)v237;
        self->f0x118_64 = v239;
        v276 = (void *)local_2c0;
        sub_14551a5f0(((struct class_14667b160 *)(self)), v276, v275);
        v277 = ((char *)((void *)self)) + 32;
        v278 = *(uint128_t *)v277;
        v279 = ((char *)((void *)self)) + 48;
        v280 = v_fmul32x4(v_fadd32x4(v278, *(uint128_u *)v279), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v281 = ((char *)((void *)self)) + 160;
        *(uint128_t *)v281 = v280;
        v282 = ((char *)((void *)self)) + 144;
        *(uint128_t *)v282 = v_fmul32x4(v_fsub32x4(v278, v280), u128(0x3800010038000100, 0x3800010038000100));
        v283 = self->f0xd0_32;
        v284 = v283 < 1;
        if (!v284) {
            v285 = 0;
            v286 = (void *)(self->f0xb0_64 + 4);
            do {
                v287 = *(uint128_t *)v282;
                v288 = v285 + 16;
                v289 = rcpps(v287);
                v290 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v289, v287, u128(0xbf800000bf800000, 0xbf800000bf800000)), v289, v_fneg32x4(v289)), v_fsub32x4(*(uint128_t *)v281, *(uint128_u *)(((char *)(v276)) + v285)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v286)) - 4) = v_shuffle16x8(v290, v290, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v286 = (uint16_t)(v290 >> 64);
                v285 = v288;
                v286 = ((char *)(v286)) + 6;
            } while ((uint64_t)((int64_t)v283 << 4) != v285);
        }
        if (v275 != NULL) {
            v291 = sub_144f97130(v283 > -1 ? ((int64_t)v283 << 1) + ((int64_t)v283 << 2) : -1);
            self->f0x78_64 = v291;
            if (!v284) {
                v292 = *(uint128_t *)v282;
                v293 = self->f0x2c_32;
                v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
                v295 = *(uint128_t *)v281;
                v296 = rcpps(v292);
                v297 = v_fsub32x4(*(uint128_t *)v277, v294);
                v298 = v_fadd32x4(v294, *(uint128_u *)v279);
                v299 = 0;
                v300 = (void *)(v291 + 4);
                do {
                    v301 = v299 + 16;
                    v302 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v296, v292, u128(0xbf800000bf800000, 0xbf800000bf800000))), v296, v296), v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v275)) + v299), v298), v297), v295), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    *(uint32_u *)(((char *)(v300)) - 4) = v_shuffle16x8(v302, v302, 0, 2, 2, 3, 4, 5, 6, 7);
                    *(uint16_u *)v300 = (uint16_t)(v302 >> 64);
                    v299 = v301;
                    v300 = ((char *)(v300)) + 6;
                } while ((uint64_t)((int64_t)v283 << 4) != v299);
            }
            sub_144ec6720();
            sub_144d9c130(((uint64_t)(v275)));
            sub_144ec6670();
        }
        sub_14551ab80(((struct class_14667b850 *)(self)));
        sub_144ec6720();
        if (v276 != NULL) {
            sub_144d9c130(((uint64_t)(v276)));
        }
        sub_144ec6670();
        sub_1447c6c00(self, 0.4f, v245);
        sub_1447c6f60(self);
        self->f0xd9_8 = (uint8_t)sub_1447c7400(((struct s_1401811e0_34 *)(self->f0x88_64)), self->f0xd4_32);
        if (self->f0x10_8 != 5) {
            sub_1456a6b70(self);
            if ((local_2e1 & 1) == 0) {
                sub_1447c7450(self);
            }
            sub_144fbd000(((struct class_14667b850 *)(self)));
        } else {
            if ((local_2e1 & 1) != 0) goto L_b198;
            local_208 = *(uint128_t *)(((char *)((void *)self)) + 64);
            sub_144ee47b0(self, &local_208);
        }
        if (self->f0x10_8 == 4) {
            sub_1447c7510(((struct class_14667b160 *)(self)), 0.04f);
            sub_1447c7fb0(self);
        }
    L_b198:
        self->f0x11_8 = self->f0x11_8 | 0x40;
        sub_144ec6720();
        v303 = (void *)sub_1447c8060((int64_t)(int32_t)self->f0xd0_32);
        v304 = (void *)sub_1447c8060((int64_t)(int32_t)self->f0xd4_32);
        sub_144ec6670();
        if ((int32_t)self->f0xd0_32 >= 1) {
            v305 = 0;
            v306 = 4;
            v307 = v303;
            do {
                v308 = *(uint128_u *)v282;
                v309 = *(uint128_u *)v281;
                v305 = v305 + 1;
                v310 = self->f0xb0_64 + v306;
                v311 = insert128((uint128_t)*(uint32_u *)(v310 - 4), *(uint16_u *)v310, 32, 16);
                *(uint128_t *)v307 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v311, v311, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v308, v308, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v309, v309, 0, 1, 2, 0))));
                v306 = v306 + 6;
                v307 = ((char *)(v307)) + 16;
            } while (v305 < (int32_t)self->f0xd0_32);
        }
        v312 = self->f0xd4_32;
        v313 = (struct s_1447c3b90_33 *)self->f0x88_64;
        v314 = ((int64_t)v312 << 4) + (uint64_t)v313;
        if (v312 >= 1) {
            while ((v313->f0x3_8 & 7) != 0) {
                v313 = ((struct s_1447c3b90_33 *)(((char *)((void *)v313)) + 16));
                if ((uint64_t)v313 >= v314) break;
            }
        }
        if ((uint64_t)v313 == v314) {
            v315 = v312;
        } else {
            do {
                v316 = *(uint128_t *)(((char *)(v303)) + ((uint32_t)v313->f0x6_16 << 4));
                v317 = v_fsub32x4(*(uint128_t *)(((char *)(v303)) + ((uint32_t)v313->f0x4_16 << 4)), v316);
                v318 = v_fsub32x4(*(uint128_t *)(((char *)(v303)) + ((uint32_t)v313->f0x8_16 << 4)), v316);
                v319 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v318, v318, 2, 0, 5, 7)), v_shuffle32x4(v317, v317, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v318, v318, 1, 2, 4, 7), v_shuffle32x4(v317, v317, 2, 0, 5, 7)));
                v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
                v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v322, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v323 = rsqrtps(v322);
                    v324 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v322) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323), v322);
                    v325 = rcpps(v324);
                    v319 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v325, v324, u128(0xbf800000bf800000, 0xbf800000bf800000))), v325, v325), v319);
                }
                *(uint128_t *)(((char *)(v304)) + (((uint32_t)(uint64_t)v313 - self->f0x88_32) & 0xffff0)) = v319;
                v313 = ((struct s_1447c3b90_33 *)(((char *)((void *)v313)) + 16));
                while ((uint64_t)v313 < v314) {
                    if ((v313->f0x3_8 & 7) == 0) break;
                    v313 = ((struct s_1447c3b90_33 *)(((char *)((void *)v313)) + 16));
                }
            } while ((uint64_t)v313 != v314);
            v315 = self->f0xd4_32;
        }
        if ((int32_t)v315 >= 1) {
            v326 = (struct s_1447c3b90_33 *)self->f0x88_64;
            v327 = 0;
            v328 = 0;
            do {
                v329 = ((char *)((void *)v326)) + v327;
                if ((*(uint8_t *)(((char *)(v329)) + 3) & 7) != 0) goto continue_b235;
                v330 = *(uint16_u *)(((char *)(v329)) + 10);
                v331 = v330 != 0xffff;
                if (!v331) {
                    if (*(uint8_t *)(((char *)(v245)) + v328 + 60) != 1) {
                        v332 = (v314 & 0xffffffffffffff00) | 255;
                        goto L_b222;
                    }
                }
                v333 = ((char *)(v245)) + v328;
                v334 = *(uint128_t *)(((char *)(v304)) + v327);
                v335 = v_fsub32x4(*(uint128_t *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 6) << 4)), *(uint128_u *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 4) << 4)));
                v336 = *(uint128_t *)(v330 == 0xffff ? (uint64_t)v333 : ((uint32_t)v330 << 4) + (uint64_t)v304);
                v337 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v336, v336, 2, 0, 5, 7)), v_shuffle32x4(v335, v335, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v336, v336, 1, 2, 4, 7), v_shuffle32x4(v335, v335, 2, 0, 5, 7))), v334), 0, 0, 1, 2, 7);
                v338 = v_shuffle32x4(v_fmul32x4(v336, v334), 0, 0, 1, 2, 7);
                v339 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                v340 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                v341 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v331) {
                    v342 = as_f32((uint32_t)v341);
                } else {
                    v342 = *(float_u *)(((char *)(v333)) + 48);
                }
                if (as_f32((uint32_t)v341) >= 4.0f) {
                    v332 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                } else {
                    v343 = 81.169014f * as_f32((uint32_t)v341);
                    v344 = f32_round_floor(v343);
                    v345 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v342 <= v343 - v344), 0, 32), insert128(0x42a25689, as_u32(v344), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v343)), 0, 32))));
                    v346 = v345 > 253 ? 254 : v345;
                    v332 = (uint32_t)(~(v346 >> 31) & v346);
                }
            L_b222:
                *(uint8_t *)v329 = v332;
                v347 = *(uint16_u *)(((char *)(v329)) + 12);
                v348 = v347 != 0xffff;
                if (!v348) {
                    if (*(uint8_t *)(((char *)(v245)) + v328 + 61) != 1) {
                        v349 = (v332 & 0xffffffffffffff00) | 255;
                        goto L_b228;
                    }
                }
                v350 = *(uint128_t *)(((char *)(v304)) + v327);
                v351 = v_fsub32x4(*(uint128_t *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 8) << 4)), *(uint128_u *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 6) << 4)));
                v352 = ((char *)(v245)) + v328;
                v353 = *(uint128_t *)(v348 ? ((uint32_t)v347 << 4) + (uint64_t)v304 : (uint64_t)v352 + 16);
                v354 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v353, v353, 2, 0, 5, 7)), v_shuffle32x4(v351, v351, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v353, v353, 1, 2, 4, 7), v_shuffle32x4(v351, v351, 2, 0, 5, 7))), v350), 0, 0, 1, 2, 7);
                v355 = v_shuffle32x4(v_fmul32x4(v353, v350), 0, 0, 1, 2, 7);
                v356 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                v357 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
                v358 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v348) {
                    v359 = as_f32((uint32_t)v358);
                } else {
                    v359 = *(float_u *)(((char *)(v352)) + 52);
                }
                if (as_f32((uint32_t)v358) >= 4.0f) {
                    v349 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                } else {
                    v360 = 81.169014f * as_f32((uint32_t)v358);
                    v361 = f32_round_floor(v360);
                    v362 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v359 <= v360 - v361), 0, 32), insert128(0x42a25689, as_u32(v361), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v360)), 0, 32))));
                    v363 = v362 > 253 ? 254 : v362;
                    v349 = (uint32_t)(~(v363 >> 31) & v363);
                }
            L_b228:
                *(uint8_t *)(((char *)(v329)) + 1) = v349;
                v364 = *(uint16_u *)(((char *)(v329)) + 14);
                v365 = v364 != 0xffff;
                if (!v365) {
                    if (*(uint8_t *)(((char *)(v245)) + v328 + 62) != 1) {
                        v314 = (v349 & 0xffffffffffffff00) | 255;
                        *(uint8_t *)(((char *)(v329)) + 2) = v314;
                        goto continue_b235;
                    }
                }
                v366 = *(uint128_t *)(((char *)(v304)) + v327);
                v367 = v_fsub32x4(*(uint128_t *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 4) << 4)), *(uint128_u *)(((char *)(v303)) + ((uint32_t)*(uint16_u *)(((char *)(v329)) + 8) << 4)));
                v368 = ((char *)(v245)) + v328;
                v369 = *(uint128_t *)(v365 ? ((uint32_t)v364 << 4) + (uint64_t)v304 : (uint64_t)v368 + 32);
                v370 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v369, v369, 2, 0, 5, 7)), v_shuffle32x4(v367, v367, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v369, v369, 1, 2, 4, 7), v_shuffle32x4(v367, v367, 2, 0, 5, 7))), v366), 0, 0, 1, 2, 7);
                v371 = v_shuffle32x4(v_fmul32x4(v369, v366), 0, 0, 1, 2, 7);
                v372 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                v373 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                v374 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v365) {
                    v375 = as_f32((uint32_t)v374);
                } else {
                    v375 = *(float_u *)(((char *)(v368)) + 56);
                }
                if (as_f32((uint32_t)v374) >= 4.0f) {
                    v314 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                    *(uint8_t *)(((char *)(v329)) + 2) = v314;
                } else {
                    v376 = 81.169014f * as_f32((uint32_t)v374);
                    v377 = f32_round_floor(v376);
                    v378 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v375 <= v376 - v377), 0, 32), insert128(0x42a25689, as_u32(v377), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v376)), 0, 32))));
                    v379 = v378 > 253 ? 254 : v378;
                    v314 = (uint32_t)(~(v379 >> 31) & v379);
                    *(uint8_t *)(((char *)(v329)) + 2) = v314;
                }
            continue_b235:
                v328 = v328 + 64;
                v327 = v327 + 16;
            } while ((uint64_t)v315 << 6 != v328);
        }
        sub_144ec6720();
        if (v303 != NULL) {
            sub_144d9c130(((uint64_t)(v303)));
        }
        if (v304 != NULL) {
            sub_144d9c130(((uint64_t)(v304)));
        }
        if (v245 != NULL) {
            sub_144d9c130(((uint64_t)(v245)));
        }
        sub_144ec6670();
        return 1;
    }
    sub_14551a5f0(((struct class_14667b160 *)(self)), 0, 0);
    self->vt->vf24(self, 0);
    self->f0xd4_32 = 0;
    self->f0x88_64 = 0;
    self->f0x118_64 = 0;
    *(uint128_t *)&self->f0xb0_64 = 0;
    return 1;
}

uint64_t class_14667b160::sub_1447c5a30()
{
    struct s_14017dc30_0 *v1, *v6;
    int32_t v2;
    struct s_1447c63b0_1 *v3;
    uint128_t v4, v5, v7, v8, v9;

    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    if (v1 != NULL) {
        sub_14017dc30(v1);
    }
    this->f0x130_64 = (uint64_t)v1;
    v2 = this->f0xd4_32;
    sub_144ec6720();
    v3 = (struct s_1447c63b0_1 *)sub_144f97130(mulhi_u64((uint64_t)v2, 22) == 0 ? (int64_t)v2 * 22 : -1);
    sub_144ec6670();
    v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v6 = (struct s_14017dc30_0 *)this->f0x130_64;
    *(uint128_t *)v6 = v5;
    *(uint128_t *)(((char *)((void *)v6)) + 16) = v4;
    v7 = v_fsub32x4(v4, v5);
    v8 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v9 = rcpps(v7);
    *(uint128_t *)(((char *)((void *)v6)) + 32) = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v6)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v6)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7);
    sub_1447c5b70(this, v3);
    sub_14124c690(((struct s_14017dc30_0 *)(this->f0x130_64)), v3, (uint32_t)v2, (uint32_t)v2, 4, 1, 1);
    this->sub_1447c63b0(v3);
    this->sub_1447c65a0();
    sub_144ec6720();
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return sub_144ec6670();
}

void sub_1447c5b70(struct s_1447c5b70_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v11, v12, v17, v18, v19, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v49, v53, v56, v58, v59, v61, v62, v63, v65,
        v66, v67, v68, v69, v74, v75, v76, v80, v81, v83, v84, v85, v86, v87, v88, v89, v96, v99, v100,
        v102, v103, v106, v108, v110, v112, v113, v114, v115, v120, v121, v122, v123, v124, v125, v126;
    void *v4, *v5, *v6, *v9, *v13, *v14, *v43, *v46, *v52, *v64, *v70, *v71, *v92, *v93, *v94, *v97, *v116,
        *v117, *v118, *v119;
    uint64_t v7, v8, v24, v57, v60, v82, v107, v109, v111;
    uint32_t v10;
    double v15, v16, v20, v44, v45, v51, v54, v72, v73, v77, v90, v91, v95, v98, v101;
    v256_t v21, v22, v50, v55, v78, v79, v104, v105;

    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a1->f0x88_64;
    v5 = (void *)a1->f0xb0_64;
    v6 = (void *)a1->f0x130_64;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((char *)(v4)) + v7;
        v10 = (uint32_t)*(uint8_t *)(((char *)(v9)) + 3) & 7;
        if (v10 > 3) {
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v13 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v9 * 6;
            v14 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v9)) + 8) * 6;
            v15 = (double)as_f32((uint32_t)v11);
            v16 = (double)as_f32((uint32_t)v12);
            v17 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(((char *)(v13)) + 4), 32, 16);
            v18 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v11, v11, 1, 2, 6, 7));
            v19 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v12, v12, 1, 2, 6, 7));
            v20 = f64_fma(v15, (double)(int32_t)*(int16_u *)v14, v16);
            v21 = v_shuffle64x4(v_shuffle64x4(zext256_128(v18), zext256_128(v18), 0, 0, 1, 3), zext256_128(insert128(v11, as_u64(v15), 0, 64)), 4, 1, 2, 3);
            v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v19), zext256_128(v19), 0, 0, 1, 3), zext256_128(insert128(v12, as_u64(v16), 0, 64)), 4, 1, 2, 3);
            v23 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v17, v17, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v21, v21, 0, 1, 2, 0), v_shuffle64x4(v22, v22, 0, 1, 2, 0)));
            v24 = v_fconvert64to32x2(v_fmuladd64x2(v18, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v14)) + 2))), v19));
            v25 = insert128((uint128_t)as_u64(v20), as_u32((float)v20), 0, 32);
            v26 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4);
            v27 = *(uint32_u *)(((char *)(v9)) + 4);
            v28 = v_fsub32x4(v26, v23);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            v34 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
            v35 = rsqrtps(v34);
            v36 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v37 = v_fadd32x4(v26, v23);
            v38 = v_fsub32x4(v_fmin_x86_32x4(v23, v26), v36);
            v39 = v_fadd32x4(v_fmax_x86_32x4(v23, v26), v36);
            v40 = v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000));
        } else {
            switch ((uint64_t)v10) {
            case 0:
                v41 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v42 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v43 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v9)) + 8) * 6;
                v44 = (double)as_f32((uint32_t)v41);
                v45 = (double)as_f32((uint32_t)v42);
                v46 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v9)) + 6) * 6;
                v47 = insert128((uint128_t)*(uint32_u *)v43, *(uint16_u *)(((char *)(v43)) + 4), 32, 16);
                v48 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v41, v41, 1, 2, 6, 7));
                v49 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v42, v42, 1, 2, 6, 7));
                v50 = v_shuffle32x8(v_shuffle64x4(zext256_128(v48), zext256_128(v48), 0, 0, 1, 3), zext256_128(insert128(v41, as_u64(v44), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                v51 = f64_fma(v44, (double)(int32_t)*(int16_u *)v46, v45);
                v52 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v9)) + 4) * 6;
                v53 = insert128((uint128_t)as_u64(v51), as_u32((float)v51), 0, 32);
                v54 = f64_fma(v44, (double)(int32_t)*(int16_u *)v52, v45);
                v55 = v_shuffle64x4(v_shuffle64x4(zext256_128(v49), zext256_128(v49), 0, 0, 1, 3), zext256_128(insert128(v42, as_u64(v45), 0, 64)), 4, 1, 2, 3);
                v56 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v47, v47, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v50, v50, 0, 1, 2, 0), v_shuffle64x4(v55, v55, 0, 1, 2, 0)));
                v57 = v_fconvert64to32x2(v_fmuladd64x2(v48, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v46)) + 2))), v49));
                v58 = v_shuffle32x4(v_shuffle32x4(insert128(v53, v57, 64, 64), (uint128_t)v57, 0, 2, 5, 7), v53, 0, 1, 2, 4);
                v59 = insert128((uint128_t)as_u64(v54), as_u32((float)v54), 0, 32);
                v60 = v_fconvert64to32x2(v_fmuladd64x2(v48, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v52)) + 2))), v49));
                v61 = v_shuffle32x4(v_shuffle32x4(insert128(v59, v60, 64, 64), (uint128_t)v60, 0, 2, 5, 7), v59, 0, 1, 2, 4);
                v38 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v56), v58), v61), v3);
                v39 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v56), v58), v61), v3);
                v40 = v_fmul32x4(v_fadd32x4(v56, v_fadd32x4(v61, v58)), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
                goto continue_b11;
            case 1:
                v62 = *(uint128_u *)(((char *)((void *)a1)) + 144);
                v63 = *(uint128_u *)(((char *)((void *)a1)) + 160);
                v64 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v9 * 6;
                v65 = insert128((uint128_t)*(uint32_u *)v64, *(uint16_u *)(((char *)(v64)) + 4), 32, 16);
                v66 = *(uint32_u *)(((char *)(v9)) + 4);
                v40 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v65, v65, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v62, v62, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v63, v63, 0, 1, 2, 0))));
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                break;
            case 2:
                v68 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v69 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v70 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v9 * 6;
                v71 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v9)) + 8) * 6;
                v72 = (double)as_f32((uint32_t)v68);
                v73 = (double)as_f32((uint32_t)v69);
                v74 = insert128((uint128_t)*(uint32_u *)v70, *(uint16_u *)(((char *)(v70)) + 4), 32, 16);
                v75 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v68, v68, 1, 2, 6, 7));
                v76 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v69, v69, 1, 2, 6, 7));
                v77 = f64_fma(v72, (double)(int32_t)*(int16_u *)v71, v73);
                v78 = v_shuffle64x4(v_shuffle64x4(zext256_128(v75), zext256_128(v75), 0, 0, 1, 3), zext256_128(insert128(v68, as_u64(v72), 0, 64)), 4, 1, 2, 3);
                v79 = v_shuffle64x4(v_shuffle64x4(zext256_128(v76), zext256_128(v76), 0, 0, 1, 3), zext256_128(insert128(v69, as_u64(v73), 0, 64)), 4, 1, 2, 3);
                v80 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v74, v74, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v78, v78, 0, 1, 2, 0), v_shuffle64x4(v79, v79, 0, 1, 2, 0)));
                v81 = insert128((uint128_t)as_u64(v77), as_u32((float)v77), 0, 32);
                v82 = v_fconvert64to32x2(v_fmuladd64x2(v75, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v71)) + 2))), v76));
                v83 = v_shuffle32x4(v_shuffle32x4(insert128(v81, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7), v81, 0, 1, 2, 4);
                v84 = *(uint32_u *)(((char *)(v9)) + 4);
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v_fadd32x4(v83, v80);
                v38 = v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fsub32x4(v80, v85)), v_fsub32x4(v83, v85));
                v39 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fadd32x4(v85, v80)), v_fadd32x4(v83, v85));
                v40 = v_fmul32x4(v86, u128(0x3f0000003f000000, 0x3f0000003f000000));
                goto continue_b11;
            case 3:
                v87 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v89 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v9)) + 4)), u128(0x600000006, 0x600000006));
                v90 = (double)as_f32((uint32_t)v87);
                v91 = (double)as_f32((uint32_t)v88);
                v92 = ((char *)(v5)) + (uint32_t)(v89 >> 32);
                v93 = ((char *)(v5)) + (uint32_t)v89;
                v94 = ((char *)(v5)) + (uint32_t)(v89 >> 64);
                v95 = f64_fma(v90, (double)(int32_t)*(int16_u *)v92, v91);
                v96 = insert128((uint128_t)as_u64(v95), as_u32((float)v95), 0, 32);
                v97 = ((char *)(v5)) + (uint32_t)(v89 >> 96);
                v98 = f64_fma(v90, (double)(int32_t)*(int16_u *)v94, v91);
                v99 = insert128((uint128_t)as_u64(v98), as_u32((float)v98), 0, 32);
                v100 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v87, v87, 1, 2, 6, 7));
                v101 = f64_fma(v90, (double)(int32_t)*(int16_u *)v97, v91);
                v102 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v88, v88, 1, 2, 6, 7));
                v103 = insert128((uint128_t)*(uint32_u *)v93, *(uint16_u *)(((char *)(v93)) + 4), 32, 16);
                v104 = v_shuffle64x4(v_shuffle64x4(zext256_128(v100), zext256_128(v100), 0, 0, 1, 3), zext256_128(insert128(v87, as_u64(v90), 0, 64)), 4, 1, 2, 3);
                v105 = v_shuffle64x4(v_shuffle64x4(zext256_128(v102), zext256_128(v102), 0, 0, 1, 3), zext256_128(insert128(v88, as_u64(v91), 0, 64)), 4, 1, 2, 3);
                v106 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v103, v103, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v104, v104, 0, 1, 2, 0), v_shuffle64x4(v105, v105, 0, 1, 2, 0)));
                v107 = v_fconvert64to32x2(v_fmuladd64x2(v100, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v92)) + 2))), v102));
                v108 = v_shuffle32x4(v_shuffle32x4(insert128(v96, v107, 64, 64), (uint128_t)v107, 0, 2, 5, 7), v96, 0, 1, 2, 4);
                v109 = v_fconvert64to32x2(v_fmuladd64x2(v100, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v94)) + 2))), v102));
                v110 = v_shuffle32x4(v_shuffle32x4(insert128(v99, v109, 64, 64), (uint128_t)v109, 0, 2, 5, 7), v99, 0, 1, 2, 4);
                v111 = v_fconvert64to32x2(v_fmuladd64x2(v100, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v97)) + 2))), v102));
                v112 = insert128((uint128_t)as_u64(v101), as_u32((float)v101), 0, 32);
                v113 = v_shuffle32x4(v_shuffle32x4(insert128(v112, v111, 64, 64), (uint128_t)v111, 0, 2, 5, 7), v112, 0, 1, 2, 4);
                v114 = v_fadd32x4(v108, v106);
                v115 = v_fadd32x4(v110, v113);
                v40 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v115, v114));
                v67 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v108, v_fadd32x4(v110, v106)), v113), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v106, v_fadd32x4(v110, v108)), v113), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fsub32x4(v115, v114)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                break;
            default:
                __unreachable();
            }
            v38 = v_fsub32x4(v40, v67);
            v39 = v_fadd32x4(v40, v67);
        }
    continue_b11:
        v7 = v7 + 16;
        v116 = ((char *)(a2)) + (uint64_t)(uint16_t)v8 * 22;
        v117 = ((char *)(v116)) + 14;
        *(uint16_u *)v117 = 0xffff;
        v118 = ((char *)(v6)) + 32;
        v119 = ((char *)(v6)) + 48;
        v120 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v38, *(uint128_u *)v118), *(uint128_u *)v119), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v121 = v_ftosi_rtz32x4(v120);
        *(uint32_u *)v116 = v_shuffle16x8(v121, v121, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v116)) + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v120, v120, 1, 2)));
        v122 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v39, *(uint128_u *)v118), *(uint128_u *)v119), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v123 = v_ftosi_rtz32x4(v122);
        *(uint32_u *)(((char *)(v116)) + 16) = v_shuffle16x8(v123, v123, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v116)) + 20) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v122, v122, 1, 2)));
        v124 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v40, *(uint128_u *)v118), *(uint128_u *)v119), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000));
        v125 = v_shuffle64x2(v124, v124, 1, 2);
        v126 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v124, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124));
        *(uint32_u *)(((char *)(v116)) + 6) = v_shuffle16x8(v126, v126, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v116)) + 10) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v125));
        *(uint16_u *)v117 = v8;
        v8 = v8 + 1;
    } while ((uint64_t)((int64_t)v1 << 4) != v7);
    return;
}

void class_14667b160::sub_1447c63b0(struct s_14005d3e0_38 *a2)
{
    int32_t v1;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v12, *v17, *v21, *v24, *v27;
    uint64_t v4, v6, v14, v15, v19, v22, v23, v25, v26;
    uint16_t v9, v11, v13, v20;
    struct s_1447c63b0_1 *v16;
    uint128_t v18;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = this->f0xd4_32;
    sub_144ec6720();
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 1 : -1);
    sub_144ec6670();
    if (v1 < 1) {
        sub_144ec6720();
        if (v2 == NULL) {
            sub_144ec6670(); return;
        }
    } else {
        v3 = ((char *)((void *)a2)) + 14;
        v4 = 0;
        do {
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)*(uint16_u *)v3 << 1)) = v4;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 22;
        } while ((uint64_t)v1 != v4);
        v5 = (void *)this->f0x88_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            if ((*(uint8_t *)(((char *)(v7)) + 3) & 7) != 0) goto continue_1447c646f;
            v8 = ((char *)(v7)) + 10;
            v9 = *(uint16_u *)v8;
            if (v9 != 0xffff) {
                *(uint16_u *)v8 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v9 << 1));
            }
            v10 = ((char *)(v7)) + 12;
            v11 = *(uint16_u *)v10;
            if (v11 != 0xffff) {
                *(uint16_u *)v10 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v11 << 1));
            }
            v12 = ((char *)(v7)) + 14;
            v13 = *(uint16_u *)v12;
            if (v13 != 0xffff) {
                *(uint16_u *)v12 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v13 << 1));
            }
        continue_1447c646f:
            v6 = v6 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v6);
        local_70 = (uint64_t)v2;
        local_60 = (uint64_t)a2;
        local_68 = v1;
        v14 = 0;
        v15 = 0;
        v16 = a2;
        do {
            v17 = ((char *)(v5)) + (v14 << 3);
            v18 = *(uint128_u *)v17;
            v19 = (uint32_t)v15;
            local_58 = v18;
            v20 = v16->f0xe_16;
            v21 = ((char *)(v5)) + ((uint32_t)v20 << 4);
            *(uint128_u *)v17 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v18;
            v22 = this->vt->vf29(this, v19);
            v23 = this->vt->vf29(this, v20);
            this->vt->vf30(this, v19, (uint32_t)v23);
            this->vt->vf30(this, v20, (uint32_t)v22);
            v24 = ((char *)(v2)) + v14;
            v25 = *(uint16_u *)v24;
            sub_1447c66b0(((struct s_140255650_32 *)(v16)), ((struct s_140255650_32 *)(((char *)((void *)a2)) + v25 + v25 * 21)));
            v26 = (uint64_t)v20 << 1;
            sub_1406544c0(v24, ((char *)(v2)) + v26);
            v27 = (void *)this->f0x148_64;
            if (v27 != NULL) {
                sub_1406544c0(((char *)(v27)) + v14, ((char *)(v27)) + v26);
            }
            v15 = v15 + 1;
            v14 = v14 + 2;
            v16 = ((struct s_14005d3e0_38 *)(((char *)((void *)v16)) + 22));
        } while ((uint64_t)v1 != v15);
        sub_144ec6720();
    }
    sub_144d9c130(((uint64_t)(v2)));
    sub_144ec6670(); return;
}

void class_14667b160::sub_1447c65a0()
{
    void *v1, *v4, *v9, *v10, *v13;
    uint16_t v2, v8;
    uint32_t v3, v6;
    int64_t v5;
    uint64_t v7, v11, v12;

    if (this->f0x148_64 == 0) {
        return;
    }
    sub_144ec6720();
    v1 = (void *)sub_144f97130((uint32_t)this->f0x144_16 << 2);
    sub_144ec6670();
    v2 = this->f0x144_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0x148_64;
        v5 = 0;
        v6 = 0;
        v7 = __clobbered_r10;
        do {
            v5 = (int32_t)v5;
            v3 = v6 + 2;
            v8 = *(uint16_u *)(((char *)(v4)) + (v5 << 1));
            v9 = ((char *)(v1)) + ((uint64_t)(uint16_t)v6 << 1);
            *(uint16_u *)v9 = v8;
            v10 = ((char *)(v9)) + 2;
            *(uint16_u *)v10 = 0;
            v7 = (v7 & 0xffffffffffff0000) | 1;
            while (v8 == *(uint16_u *)(((char *)(v4)) + (v5 << 1))) {
                *(uint16_u *)v10 = v7;
                v5 = v5 + 1;
                if (v5 >= v2) goto L_b11;
                v7 = (uint32_t)v7 + 1;
            }
            v6 = v3;
        } while (v5 < v2);
    }
L_b11:
    sub_144ec6720();
    v11 = this->f0x148_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144ec6670();
    v12 = (uint64_t)(uint16_t)v3 << 1;
    v13 = (void *)sub_144f97130(v12);
    this->f0x148_64 = (uint64_t)v13;
    this->f0x144_16 = v3;
    if ((uint16_t)v3 != 0) {
        memcpy(v13, v1, v12);
    }
    sub_144ec6720();
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144ec6670(); return;
}

void sub_1447c66b0(struct s_1447c66b0_0 *a1, struct s_1447c66b0_1 *a2)
{
    uint8_t local_18[22];

    *(uint64_u *)&local_18[14] = a1->f0xe_64;
    *(uint128_t *)local_18 = *(uint128_u *)a1;
    a1->f0xe_64 = a2->f0xe_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a2->f0xe_64 = *(uint64_u *)&local_18[14];
    *(uint128_u *)a2 = *(uint128_t *)local_18;
    return;
}

void sub_1447c66f0(struct s_1447c66f0_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    sub_1428ca6b0(a1, ((void *)("verts:")));
    v1 = (uint32_t)VCALL(a1, 5)(a1, 1);
    *(uint32_u *)&g_149e4ed40 = v1;
    if (v1 == 0) {
        *(uint8_t *)&g_149e4ed66 = 1;
        return;
    }
    *(uint32_u *)&g_149e4ed44 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("centroid:")), 1) != 0) {
        VCALL(a1, 10)(a1, local_18, 1);
    }
    *(uint8_t *)&g_149e4ed64 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("cg:")), 1) != 0) {
        VCALL(a1, 10)(a1, &g_149e4ed30, 1);
        *(uint8_t *)&g_149e4ed64 = 1;
    }
    *(uint8_t *)&g_149e4ed65 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("margin:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed60 = (uint32_t)VCALL(a1, 8)(a1, 1);
        *(uint8_t *)&g_149e4ed65 = 1;
    }
    sub_1428ca6b0(a1, ((void *)("materials:")));
    *(uint32_u *)&g_149e4ed4c = (uint32_t)VCALL(a1, 5)(a1, 1);
    *(uint32_u *)&g_149e4ed50 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("materialcolors:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed50 = (uint32_t)VCALL(a1, 5)(a1, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("pervertattribs:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed44 = (uint32_t)VCALL(a1, 5)(a1, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("edges:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed48 = (uint32_t)VCALL(a1, 5)(a1, 1);
    }
    *(uint32_u *)&g_149e4ed54 = 0;
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("guids:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed54 = (uint32_t)VCALL(a1, 5)(a1, 1);
    }
    *(uint32_u *)&g_149e4ed58 = 0;
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("guidindices:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed58 = (uint32_t)VCALL(a1, 5)(a1, 1);
    }
    sub_1428ca6b0(a1, ((void *)("polys:")));
    *(uint32_u *)&g_149e4ed5c = (uint32_t)VCALL(a1, 5)(a1, 1);
    *(uint8_t *)&g_149e4ed66 = 1;
    return;
}

int8_t sub_1447c68f0(struct class_14667b510 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint128_t xmm15;
    uint16_t v1;
    void *v2, *v5, *v9, *v15, *v33;
    uint128_t v3, v4, v8, v10, v11, v14, v17, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55;
    double v6, v7, v16, v20, v34;
    v256_t v12, v13;
    uint64_t v18, v22, v36;
    uint8_t v47;

    v1 = a5;
    v2 = (void *)a1->f0xb0_64;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v5 = ((char *)(v2)) + (uint64_t)a2 * 6;
    v6 = (double)as_f32((uint32_t)v3);
    v7 = (double)as_f32((uint32_t)v4);
    v8 = insert128((uint128_t)*(uint32_u *)v5, *(uint16_u *)(((char *)(v5)) + 4), 32, 16);
    v9 = ((char *)(v2)) + (uint64_t)a3 * 6;
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
    v12 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v6), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
    v13 = v_shuffle32x8(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v7), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
    v14 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v12, v12, 0, 1, 2, 0), v_shuffle64x4(v13, v13, 0, 1, 2, 0)));
    v15 = ((char *)(v2)) + (uint64_t)a4 * 6;
    v16 = f64_fma(v6, (double)(int32_t)*(int16_u *)v9, v7);
    v17 = insert128(insert128(xmm15, as_u64(v16), 0, 64), as_u32((float)v16), 0, 32);
    v18 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v9)) + 2))), v11));
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    v20 = f64_fma(v6, (double)(int32_t)*(int16_u *)v15, v7);
    v21 = insert128(insert128(xmm15, as_u64(v20), 0, 64), as_u32((float)v20), 0, 32);
    v22 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v15)) + 2))), v11));
    v23 = v_fsub32x4(v19, v14);
    v24 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    v25 = v_fsub32x4(v24, v19);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fmul32x4(v28, v26));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
        return 0;
    }
    v33 = ((char *)(v2)) + (uint64_t)v1 * 6;
    v34 = f64_fma((double)(int32_t)*(int16_u *)v33, v6, v7);
    v35 = insert128(insert128(v3, as_u64(v34), 0, 64), as_u32((float)v34), 0, 32);
    v36 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v33)) + 2))), v10, v11));
    v37 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v35, 0, 1, 2, 4);
    v38 = v_fsub32x4(v14, v37);
    v39 = v_fsub32x4(v37, v24);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v42, v_fmul32x4(v40, v41));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
        v47 = 1;
        v48 = v_fmuladd32x4(v_fneg32x4(v40), v28, v_fmul32x4(v42, v29));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) || (v51 = v_fmuladd32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v27, v_fmul32x4(v41, v26)), v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
            return v47;
        }
        v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7)))), v_fsub32x4(v14, v24)), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) >= 0.0f);
    }
    return 0;
}

int32_t sub_1447c6c00(struct class_14667b510 *a1, float a2, void *a3)
{
    uint128_t xmm14;
    uint32_t v1, v2, v3, v6;
    void *v4, *v5, *v13, *v16, *v20, *v23, *v25, *v48, *v50;
    float v7, v8;
    uint128_t v9, v10, v14, v15, v21, v22, v24, v27, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46;
    uint64_t v11, v17, v32, v34, v47;
    int64_t v12;
    double v18, v19, v26, v28;
    v256_t v29, v30, v49;

    v1 = *(uint32_u *)&g_146d7a788;
    if ((v1 & 0x1a) == 16) {
        return v1;
    }
    if ((int32_t)a1->f0xd4_32 < 1) {
        v2 = 0;
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x88_64;
        v5 = (void *)a1->f0x118_64;
        v6 = v1 & 8;
        v7 = 1.0f - a2;
        v8 = a2 + 1.0f;
        v9 = (uint128_t)as_u32(v7 * v7);
        v10 = (uint128_t)as_u32(v8 * v8);
        v11 = 0;
        v2 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v4)) + v11;
            if (a1->f0x10_8 != 5 || (*(uint8_t *)(((char *)(v13)) + 3) & 7) == 0) {
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v15 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v16 = (void *)a1->f0xb0_64;
                v17 = a1->f0x88_64 + v11;
                v18 = (double)as_f32((uint32_t)v14);
                v19 = (double)as_f32((uint32_t)v15);
                v20 = ((char *)(v16)) + (uint64_t)*(uint16_u *)(v17 + 8) * 6;
                v21 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7));
                v22 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v15, v15, 1, 2, 6, 7));
                v23 = ((char *)(v16)) + (uint64_t)*(uint16_u *)(v17 + 6) * 6;
                v24 = insert128((uint128_t)*(uint32_u *)v20, *(uint16_u *)(((char *)(v20)) + 4), 32, 16);
                v25 = ((char *)(v16)) + (uint64_t)*(uint16_u *)(v17 + 4) * 6;
                v26 = f64_fma(v18, (double)(int32_t)*(int16_u *)v23, v19);
                v27 = insert128(insert128(xmm14, as_u64(v26), 0, 64), as_u32((float)v26), 0, 32);
                v28 = f64_fma(v18, (double)(int32_t)*(int16_u *)v25, v19);
                v29 = v_shuffle64x4(v_shuffle64x4(zext256_128(v21), zext256_128(v21), 0, 0, 1, 3), zext256_128(insert128(v14, as_u64(v18), 0, 64)), 4, 1, 2, 3);
                v30 = v_shuffle64x4(v_shuffle64x4(zext256_128(v22), zext256_128(v22), 0, 0, 1, 3), zext256_128(insert128(v15, as_u64(v19), 0, 64)), 4, 1, 2, 3);
                v31 = insert128(insert128(xmm14, as_u64(v28), 0, 64), as_u32((float)v28), 0, 32);
                v32 = v_fconvert64to32x2(v_fmuladd64x2(v21, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v23)) + 2))), v22));
                v33 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v27, 0, 1, 2, 4);
                v34 = v_fconvert64to32x2(v_fmuladd64x2(v21, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v25)) + 2))), v22));
                v35 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v24, v24, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v29, v29, 0, 1, 2, 0), v_shuffle64x4(v30, v30, 0, 1, 2, 0))), v33);
                v36 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v31, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v31, 0, 1, 2, 4), v33);
                v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7)));
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v40, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v41 = rsqrtps(v40);
                    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40);
                    v43 = rcpps(v42);
                    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v37);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                }
                if (((((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v40) | v_fcmp_uge32x4(v40, v_shuffle32x4(v10, v10, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (uint8_t)(v6 >> 3)) != 0) goto continue_b13;
            }
            if ((uint64_t)v12 != v2) {
                v47 = (int32_t)v2;
                *(uint128_u *)(((char *)(v4)) + (v47 << 4)) = *(uint128_u *)v13;
                if (a3 != NULL) {
                    v48 = ((char *)(a3)) + (v11 << 2);
                    v49 = *(v256_u *)v48;
                    v50 = ((char *)(a3)) + (v47 << 6);
                    *(v256_u *)(((char *)(v50)) + 32) = *(v256_u *)(((char *)(v48)) + 32);
                    *(v256_u *)v50 = v49;
                }
                *(uint8_t *)(((char *)(v5)) + v47) = *(uint8_t *)(((char *)(v5)) + v12);
            }
            v2 = v2 + 1;
        continue_b13:
            v12 = v12 + 1;
            v11 = v11 + 16;
        } while (v12 < (int32_t)a1->f0xd4_32);
        v3 = v6 >> 3;
    }
    a1->f0xd4_32 = v2;
    return v3;
}

void sub_1447c6f60(struct class_14667b510 *a1)
{
    void *v1, *v5, *v9, *v11, *v12, *v15, *v18, *v20, *v21, *v24, *v27, *v29, *v30, *v33, *v36, *v41,
        *v42, *v44, *v48, *v50, *v51, *v52, *v53, *v54, *v56, *v60, *v62, *v63, *v64, *v65, *v66, *v68,
        *v72, *v74, *v75, *v76, *v77, *v80;
    int32_t v2, v7, v8, v43, v55, v67;
    uint64_t v3, v4, v6, v14, v19, v23, v28, v32, v37, v39, v40, v45, v49, v57, v61, v69, v73, v78, v79,
        v81;
    int64_t v10;
    uint32_t v13, v16, v17, v22, v25, v26, v31, v34, v35, v46, v58, v70;
    uint8_t v38;
    uint16_t v47, v59, v71;

    if (a1->f0xd4_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x88_64;
    sub_144ec6720();
    v2 = a1->f0xd0_32;
    v3 = (int64_t)v2 << 4;
    v4 = sub_144f97130(v2 > -1 ? v3 + 8 : 0xffffffffffffffff);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v4 = v2;
        v5 = (void *)(v4 + 8);
        if (v2 != 0) {
            v6 = 0;
            do {
                *(uint128_u *)(((char *)(v5)) + v6) = 0;
                v6 = v6 + 16;
            } while (v3 != v6);
        }
    }
    v7 = a1->f0xd4_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = ((char *)(v1)) + 14;
        v10 = 0;
        v8 = v7;
        do {
            if (a1->f0x10_8 == 5 && (*(uint8_t *)(((char *)(v9)) - 11) & 7) != 0) goto continue_b34;
            *(uint32_u *)(((char *)(v9)) - 4) = 0xffffffff;
            *(uint16_u *)v9 = 0xffff;
            v11 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 10) << 4);
            v12 = ((char *)(v11)) + 4;
            v13 = *(uint32_u *)v12;
            if (v13 != *(uint32_u *)v11) {
                v14 = v13;
                v15 = *(ptr_u *)(((char *)(v11)) + 8);
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                v17 = *(uint32_u *)v12;
                if (v17 != 0) {
                    memcpy(v15, ((void *)(*(uint64_u *)(((char *)(v11)) + 8))), (uint64_t)v17 << 2);
                }
                v18 = ((char *)(v11)) + 8;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(ptr_u *)v18 = v15;
                *(uint32_u *)v11 = v16;
                v14 = *(uint32_u *)v12;
            }
            *(uint32_u *)v12 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = v10;
            v20 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 8) << 4);
            v21 = ((char *)(v20)) + 4;
            v22 = *(uint32_u *)v21;
            if (v22 != *(uint32_u *)v20) {
                v23 = v22;
                v24 = *(ptr_u *)(((char *)(v20)) + 8);
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v26 = *(uint32_u *)v21;
                if (v26 != 0) {
                    memcpy(v24, ((void *)(*(uint64_u *)(((char *)(v20)) + 8))), (uint64_t)v26 << 2);
                }
                v27 = ((char *)(v20)) + 8;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(ptr_u *)v27 = v24;
                *(uint32_u *)v20 = v25;
                v23 = *(uint32_u *)v21;
            }
            *(uint32_u *)v21 = v23 + 1;
            *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v10;
            v29 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 6) << 4);
            v30 = ((char *)(v29)) + 4;
            v31 = *(uint32_u *)v30;
            if (v31 != *(uint32_u *)v29) {
                v32 = v31;
                v33 = *(ptr_u *)(((char *)(v29)) + 8);
            } else {
                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v33 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                v35 = *(uint32_u *)v30;
                if (v35 != 0) {
                    memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v29)) + 8))), (uint64_t)v35 << 2);
                }
                v36 = ((char *)(v29)) + 8;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(ptr_u *)v36 = v33;
                *(uint32_u *)v29 = v34;
                v32 = *(uint32_u *)v30;
            }
            *(uint32_u *)v30 = v32 + 1;
            *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 2)) = v10;
            v8 = a1->f0xd4_32;
        continue_b34:
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 16;
        } while (v10 < v8);
        if (v8 == 1) goto L_b73;
    }
    v38 = a1->f0x10_8;
    v39 = 0;
    do {
        v40 = (v39 << 4) + (uint64_t)v1;
        if (v38 == 5 && (*(uint8_t *)(v40 + 3) & 7) != 0) goto continue_b72;
        v41 = (void *)(v40 + 4);
        v42 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v41 << 4);
        v43 = *(uint32_u *)(((char *)(v42)) + 4);
        if (v43 >= 1) {
            v44 = *(ptr_u *)(((char *)(v42)) + 8);
            v45 = 0;
            do {
                v46 = *(uint32_u *)(((char *)(v44)) + (v45 << 2));
                if (v39 >= v46) goto continue_1447c7268;
                v47 = *(uint16_u *)v41;
                v48 = ((char *)(v1)) + ((uint64_t)v46 << 4);
                if (v47 == *(uint16_u *)(((char *)(v48)) + 4)) {
                    v49 = 2;
                } else if (v47 != *(uint16_u *)(((char *)(v48)) + 6)) {
                    if (v47 != *(uint16_u *)(((char *)(v48)) + 8)) goto continue_1447c7268;
                    v49 = 1;
                } else {
                    v49 = 0;
                }
                v50 = ((char *)(v48)) + (v49 << 1);
                if (*(uint16_u *)(v40 + 6) != *(uint16_u *)(((char *)(v50)) + 4)) goto continue_1447c7268;
                v51 = ((char *)(v50)) + 10;
                v52 = (void *)(v40 + 10);
                if ((*(uint16_u *)v51 & *(uint16_u *)v52) == 0xffff) {
                    *(uint16_u *)v52 = v46;
                    *(uint16_u *)v51 = v39;
                }
            continue_1447c7268:
                v45 = v45 + 1;
            } while ((uint64_t)v43 != v45);
        }
        v53 = (void *)(v40 + 6);
        v54 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v53 << 4);
        v55 = *(uint32_u *)(((char *)(v54)) + 4);
        if (v55 >= 1) {
            v56 = *(ptr_u *)(((char *)(v54)) + 8);
            v57 = 0;
            do {
                v58 = *(uint32_u *)(((char *)(v56)) + (v57 << 2));
                if (v39 >= v58) goto continue_1447c72f4;
                v59 = *(uint16_u *)v53;
                v60 = ((char *)(v1)) + ((uint64_t)v58 << 4);
                if (v59 == *(uint16_u *)(((char *)(v60)) + 4)) {
                    v61 = 2;
                } else if (v59 != *(uint16_u *)(((char *)(v60)) + 6)) {
                    if (v59 != *(uint16_u *)(((char *)(v60)) + 8)) goto continue_1447c72f4;
                    v61 = 1;
                } else {
                    v61 = 0;
                }
                v62 = ((char *)(v60)) + (v61 << 1);
                if (*(uint16_u *)(v40 + 8) != *(uint16_u *)(((char *)(v62)) + 4)) goto continue_1447c72f4;
                v63 = ((char *)(v62)) + 10;
                v64 = (void *)(v40 + 12);
                if ((*(uint16_u *)v63 & *(uint16_u *)v64) == 0xffff) {
                    *(uint16_u *)v64 = v58;
                    *(uint16_u *)v63 = v39;
                }
            continue_1447c72f4:
                v57 = v57 + 1;
            } while ((uint64_t)v55 != v57);
        }
        v65 = (void *)(v40 + 8);
        v66 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v65 << 4);
        v67 = *(uint32_u *)(((char *)(v66)) + 4);
        if (v67 < 1) goto continue_b72;
        v68 = *(ptr_u *)(((char *)(v66)) + 8);
        v69 = 0;
        do {
            v70 = *(uint32_u *)(((char *)(v68)) + (v69 << 2));
            if (v39 >= v70) goto continue_1447c7380;
            v71 = *(uint16_u *)v65;
            v72 = ((char *)(v1)) + ((uint64_t)v70 << 4);
            if (v71 == *(uint16_u *)(((char *)(v72)) + 4)) {
                v73 = 2;
            } else if (v71 != *(uint16_u *)(((char *)(v72)) + 6)) {
                if (v71 != *(uint16_u *)(((char *)(v72)) + 8)) goto continue_1447c7380;
                v73 = 1;
            } else {
                v73 = 0;
            }
            v74 = ((char *)(v72)) + (v73 << 1);
            if (*(uint16_u *)v41 != *(uint16_u *)(((char *)(v74)) + 4)) goto continue_1447c7380;
            v75 = ((char *)(v74)) + 10;
            v76 = (void *)(v40 + 14);
            if ((*(uint16_u *)v75 & *(uint16_u *)v76) == 0xffff) {
                *(uint16_u *)v76 = v70;
                *(uint16_u *)v75 = v39;
            }
        continue_1447c7380:
            v69 = v69 + 1;
        } while ((uint64_t)v67 != v69);
    continue_b72:
        v39 = v39 + 1;
    } while (v39 != (uint32_t)(v8 - 1));
L_b73:
    if (v5 == NULL) {
        sub_144ec6670(); return;
    }
    v77 = ((char *)(v5)) - 8;
    v78 = *(uint64_u *)v77;
    if (v78 == 0) {
        sub_140108890(v77);
        sub_144ec6670(); return;
    }
    v79 = v78 << 4;
    do {
        v80 = ((char *)(v77)) + v79;
        *(uint32_u *)(((char *)(v80)) - 4) = 0;
        v81 = *(uint64_u *)v80;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
        *(uint32_u *)(((char *)(v80)) - 8) = 0;
        *(uint64_u *)v80 = 0;
        v79 = v79 - 16;
    } while (v79 != 0);
    sub_140108890(v77);
    sub_144ec6670(); return;
}

int8_t sub_1447c7400(struct s_1447c7400_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a2 < 1) {
        v1 = 1;
    } else if (a1->f0xa_16 == 0xffff) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = ((char *)((void *)a1)) + 12;
        v4 = 1;
        v1 = 0;
        for (;;) {
            if (*(uint16_u *)v3 == 0xffff || *(uint16_u *)(((char *)(v3)) + 2) == 0xffff) {
                return v1 & 1;
            }
            v1 = v4 >= v2;
            if (v4 == v2) {
                return v1 & 1;
            }
            if (*(uint16_u *)(((char *)(v3)) + 14) != 0xffff) {
                v3 = ((char *)(v3)) + 16;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_1447c7450(struct class_14667b510 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint128_t xmm6;
    int32_t v1;
    uint64_t v2, v6, v7;
    uint128_t v3, v4, v8, v10;
    void *v5, *v9;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_28 = xmm6;
    v1 = a1->f0xd0_32;
    __chkstk();
    v2 = (uint64_t)&local_28 - ((int64_t)v1 << 4);
    if (v1 >= 1) {
        v3 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v4 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v5 = (void *)(a1->f0xb0_64 + 4);
        v6 = v2;
        v7 = v1;
        do {
            v8 = insert128((uint128_t)*(uint32_u *)(((char *)(v5)) - 4), *(uint16_u *)v5, 32, 16);
            *(uint128_t *)v6 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0))));
            v5 = ((char *)(v5)) + 6;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v9 = ((char *)((void *)a1)) + 96;
    v10 = *(uint128_t *)v9;
    sub_14559f5a0(((struct class_14667b160 *)(a1)), ((void *)(v2)));
    *(uint128_t *)v9 = v10;
    return;
}

void sub_1447c7510(struct s_1447c7510_0 *a1, float a2)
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
    void *v1, *v2, *v7, *v13, *v23, *v26, *v35, *v37, *v39, *v158, *v163, *v164, *v166, *v167, *v177,
        *v182;
    uint128_t v3, v4, v8, v10, v14, v24, v25, v27, v28, v33, v34, v36, v38, v44, v45, v47, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v151, v152, v156, v157, v160, v161, v162,
        v170, v171, v172, v173, v174, v175, v176, v178, v180, v181;
    float v5, v149;
    int32_t v6, v9, v11, v150, v153, v165;
    uint64_t v12, v21, v29, v43, v48, v154, v155, v159, v168, v169, v179;
    v256_t v15, v16, v17, v18, v19, v20;
    uint8_t v22;
    uint16_t v30, v31, v32;
    double v40, v41, v42, v46;
    uint8_t local_1f8[272];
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
    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    v5 = f32_min_x86(as_f32((uint32_t)v4), f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), f32_min_x86(as_f32((uint32_t)v3), a2)));
    sub_144ec6720();
    v6 = a1->f0xd0_32;
    v7 = (void *)sub_144f97130(v6 > -1 ? (int64_t)v6 << 4 : -1);
    sub_144ec6670();
    if (v5 > 1e-6f) {
        v8 = insert128(v4, as_u32(v5), 0, 32);
        for (;;) {
            sub_1447c8300(a1, v8, v7);
            v9 = a1->f0xd4_32;
            if (v9 < 1) {
                v5 = as_f32((uint32_t)v8);
                break;
            }
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v11 = a1->f0xd0_32;
            v12 = a1->f0x88_64;
            v13 = (void *)a1->f0xb0_64;
            *(uint32_u *)&local_1f8[268] = v8;
            *(uint64_u *)&local_1f8[256] = v12 + 8;
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v15 = zext256_128(insert128(v10, as_u64((double)as_f32((uint32_t)v10)), 0, 64));
            *(v256_u *)local_1f8 = v15;
            v16 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v10, v10, 1, 2, 6, 7)));
            *(v256_u *)&local_1f8[32] = v16;
            v17 = v_shuffle32x8(v_shuffle64x4(v16, v16, 0, 0, 1, 3), v15, 8, 9, 2, 3, 4, 5, 6, 7);
            v18 = zext256_128(insert128(v14, as_u64((double)as_f32((uint32_t)v14)), 0, 64));
            *(v256_u *)&local_1f8[64] = v18;
            v19 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7)));
            *(v256_u *)&local_1f8[96] = v19;
            *(v256_u *)&local_1f8[128] = v_shuffle64x4(v17, v17, 0, 1, 2, 0);
            v20 = v_shuffle32x8(v_shuffle64x4(v19, v19, 0, 0, 1, 3), v18, 8, 9, 2, 3, 4, 5, 6, 7);
            *(v256_u *)&local_1f8[160] = v_shuffle64x4(v20, v20, 0, 1, 2, 0);
            v21 = 0;
            v22 = 1;
            while (v21 != (uint32_t)(~(v11 >> 31) & v11)) {
                if ((v22 & 1) == 0) goto continue_b24;
                v23 = ((char *)(v13)) + v21 * 6;
                v24 = insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(((char *)(v23)) + 4), 32, 16);
                v25 = *(uint128_t *)(((char *)(v7)) + (v21 << 4));
                v26 = *(ptr_u *)&local_1f8[256];
                v27 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v24, v24, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_1f8[128], *(v256_u *)&local_1f8[160]));
                *(uint128_t *)&local_1f8[240] = v27;
                v28 = v_fmuladd32x4(v25, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v27));
                *(uint128_t *)&local_1f8[208] = v28;
                *(uint128_t *)&local_1f8[224] = v_fsub32x4(v28, v27);
                v29 = 1;
                for (;;) {
                    v30 = *(uint16_u *)(((char *)(v26)) - 4);
                    if (v30 != (uint16_t)v21) {
                        v31 = *(uint16_u *)(((char *)(v26)) - 2);
                        if (v31 != (uint16_t)v21) {
                            v32 = *(uint16_u *)v26;
                            if (v32 != (uint16_t)v21) {
                                v33 = trunc128_256(*(v256_u *)&local_1f8[32]);
                                v34 = trunc128_256(*(v256_u *)&local_1f8[96]);
                                v35 = ((char *)(v13)) + (uint64_t)v30 * 6;
                                v36 = insert128((uint128_t)*(uint32_u *)v35, *(uint16_u *)(((char *)(v35)) + 4), 32, 16);
                                v37 = ((char *)(v13)) + (uint64_t)v31 * 6;
                                v38 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v36, v36, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_1f8[128], *(v256_u *)&local_1f8[160]));
                                v39 = ((char *)(v13)) + (uint64_t)v32 * 6;
                                v40 = as_f64(trunc64_256(*(v256_u *)local_1f8));
                                v41 = as_f64(trunc64_256(*(v256_u *)&local_1f8[64]));
                                v42 = f64_fma(v40, (double)(int32_t)*(int16_u *)v37, v41);
                                v43 = v_fconvert64to32x2(v_fmuladd64x2(v33, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v37)) + 2))), v34));
                                v44 = insert128(insert128(xmm11, as_u64(v42), 0, 64), as_u32((float)v42), 0, 32);
                                v45 = v_shuffle32x4(v_shuffle32x4(insert128(v44, v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), v44, 0, 1, 2, 4);
                                v46 = f64_fma(v40, (double)(int32_t)*(int16_u *)v39, v41);
                                v47 = insert128(insert128(xmm11, as_u64(v46), 0, 64), as_u32((float)v46), 0, 32);
                                v48 = v_fconvert64to32x2(v_fmuladd64x2(v33, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v39)) + 2))), v34));
                                v49 = v_fsub32x4(v38, v45);
                                v50 = v_shuffle32x4(v_shuffle32x4(insert128(v47, v48, 64, 64), (uint128_t)v48, 0, 2, 5, 7), v47, 0, 1, 2, 4);
                                v51 = v_fsub32x4(v50, v45);
                                v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
                                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                if ((v_fcmp_une32x4(0, v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v56 = rsqrtps(v55);
                                    v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
                                    v58 = rcpps(v57);
                                    v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v52);
                                }
                                v59 = *(uint128_t *)&local_1f8[224];
                                v60 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)v32 << 4));
                                v61 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)v30 << 4));
                                xmm11 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)v31 << 4));
                                *(uint128_t *)&local_1f8[192] = v60;
                                v62 = v_fsub32x4(v60, xmm11);
                                v63 = v_fsub32x4(v61, xmm11);
                                v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
                                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                v66 = *(uint128_t *)&local_1f8[208];
                                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = rsqrtps(v68);
                                v70 = v_fsub32x4(v45, v38);
                                v71 = v_shuffle32x4(v_fmul32x4(v59, v52), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v64);
                                v74 = v_fsub32x4(v50, v38);
                                v75 = v_fsub32x4(v66, v38);
                                v76 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v77 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = rcpps(v76);
                                v80 = v_shuffle32x4(v_fmul32x4(v52, v75), 0, 0, 1, 2, 7);
                                v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                v82 = v_shuffle32x4(v_fmul32x4(v52, v_fsub32x4(*(uint128_t *)&local_1f8[240], v38)), 0, 0, 1, 2, 7);
                                v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                v85 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79));
                                v86 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                v87 = v_fmuladd32x4(v_fneg32x4(v85), v59, v75);
                                v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                v90 = v_shuffle32x4(v_fmul32x4(v74, v70), 0, 0, 1, 2, 7);
                                v91 = v_shuffle32x4(v_fmul32x4(v87, v74), 0, 0, 1, 2, 7);
                                v92 = v_shuffle32x4(v_fmul32x4(v87, v70), 0, 0, 1, 2, 7);
                                v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                v99 = v_fmul32x4(v89, v81);
                                v100 = rcpps(v99);
                                v101 = v_fmuladd32x4(v_fmul32x4(v96, v96), v_fmuladd32x4(v_fmuladd32x4(v99, v100, u128(0xbf800000bf800000, 0xbf800000bf800000)), v100, v_fneg32x4(v100)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v102 = v_fmul32x4(v101, v99);
                                v103 = rcpps(v102);
                                v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103);
                                v105 = v_fmul32x4(v104, v_fmuladd32x4(v98, v81, v_fneg32x4(v_fmul32x4(v97, v96))));
                                v106 = v_fmul32x4(v104, v_fmuladd32x4(v97, v89, v_fneg32x4(v_fmul32x4(v98, v96))));
                                v107 = v_shuffle32x4(v_shuffle32x4(v105, v_fadd32x4(v105, v106), 0, 4, 1, 5), v_shuffle32x4(v106, v85, 0, 4, 1, 5), 0, 4, 1, 5);
                                v108 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v107) & v_fcmp_ole32x4(v107, u128(0x3f8000003f800008, 0x3f8000083f800008));
                                v109 = (uint32_t)v108;
                                v110 = v_fsub32x4(xmm11, v61);
                                v111 = v_fsub32x4(v66, v61);
                                v112 = v_fsub32x4(*(uint128_t *)&local_1f8[192], v61);
                                v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                v115 = v_shuffle32x4(v_fmul32x4(v73, v59), 0, 0, 1, 2, 7);
                                v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                v119 = rcpps(v118);
                                v120 = v_shuffle32x4(v_fmul32x4(v73, v111), 0, 0, 1, 2, 7);
                                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                v122 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
                                v123 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                v124 = v_fmuladd32x4(v_fneg32x4(v122), v59, v111);
                                v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                                v127 = v_shuffle32x4(v_fmul32x4(v112, v110), 0, 0, 1, 2, 7);
                                v128 = v_shuffle32x4(v_fmul32x4(v124, v112), 0, 0, 1, 2, 7);
                                v129 = v_shuffle32x4(v_fmul32x4(v124, v110), 0, 0, 1, 2, 7);
                                v130 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                                v136 = v_fmul32x4(v126, v116);
                                v137 = rcpps(v136);
                                v138 = v_fmuladd32x4(v_fmul32x4(v133, v133), v_fmuladd32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v139 = v_fmul32x4(v138, v136);
                                v140 = rcpps(v139);
                                v141 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
                                v142 = v_fmul32x4(v141, v_fmuladd32x4(v135, v116, v_fneg32x4(v_fmul32x4(v134, v133))));
                                v143 = v_fmul32x4(v141, v_fmuladd32x4(v134, v126, v_fneg32x4(v_fmul32x4(v135, v133))));
                                v144 = v_shuffle32x4(v_fmul32x4(v73, v_fsub32x4(*(uint128_t *)&local_1f8[240], v61)), 0, 0, 1, 2, 7);
                                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                v146 = v_shuffle32x4(v_shuffle32x4(v142, v_fadd32x4(v142, v143), 0, 4, 1, 5), v_shuffle32x4(v143, v122, 0, 4, 1, 5), 0, 4, 1, 5);
                                v147 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v146) & v_fcmp_ole32x4(v146, u128(0x3f8000003f800008, 0x3f8000083f800008));
                                v148 = (uint32_t)v147;
                                v22 = (v_shl32x4((~v_eq32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0) & v_shuffle32x4(v108, v108, 1, 1, 5, 5) & (v_shuffle32x4(v108, v108, 2, 2, 6, 6) & v_shuffle32x4(v108, v108, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v101) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), 0))) | (~v_eq32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0) & v_shuffle32x4(v147, v147, 1, 1, 5, 5) & (v_shuffle32x4(v147, v147, 2, 2, 6, 6) & v_shuffle32x4(v147, v147, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v138) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)), 0))), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 0 : (uint32_t)v22;
                            }
                        }
                    }
                    if ((v22 & 1) == 0) break;
                    if (v29 < (uint32_t)v9) {
                        v26 = ((char *)(v26)) + 16;
                        v29 = v29 + 1;
                    } else {
                        break;
                    }
                }
            continue_b24:
                v149 = *(float_u *)&local_1f8[268];
                if ((v22 & 1) == 0) {
                    v8 = (uint128_t)as_u32(v149 * 0.5f);
                    v22 = 0;
                    break;
                }
                v21 = v21 + 1;
                v8 = (uint128_t)as_u32(v149);
            }
            if (!(as_f32((uint32_t)v8) > 1e-6f)) {
                v5 = as_f32((uint32_t)v8);
                break;
            }
            if ((v22 & 1) != 0) {
                v5 = as_f32((uint32_t)v8);
                break;
            }
        }
    }
    if (a1->f0x78_64 == 0) {
        v150 = a1->f0xd0_32;
        a1->f0x78_64 = sub_144f97130(v150 > -1 ? ((int64_t)v150 << 1) + ((int64_t)v150 << 2) : -1);
    }
    v151 = (uint128_t)as_u32(f32_max_x86(0.0f, v5));
    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v152) == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v1 = v_shuffle32x4(v152, *(uint128_u *)v1, 4, 5, 6, 3);
    }
    v153 = a1->f0xd0_32;
    if (v153 == 0) {
        v154 = 0;
    } else {
        v155 = (uint64_t)(uint32_t)v153 << 4;
        __chkstk();
        v154 = (uint64_t)local_1f8 - v155;
        if (v153 >= 1) {
            v156 = *(uint128_u *)(((char *)((void *)a1)) + 144);
            v157 = *(uint128_u *)(((char *)((void *)a1)) + 160);
            v158 = (void *)(a1->f0xb0_64 + 4);
            v159 = 0;
            do {
                v160 = insert128((uint128_t)*(uint32_u *)(((char *)(v158)) - 4), *(uint16_u *)v158, 32, 16);
                *(uint128_t *)(v154 + v159) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v156, v156, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v160, v160, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v157, v157, 0, 1, 2, 0))));
                v159 = v159 + 16;
                v158 = ((char *)(v158)) + 6;
            } while (v155 != v159);
        }
    }
    sub_14551a5f0(a1, ((void *)(v154)), v7);
    v161 = *(uint128_t *)v1;
    v162 = v_fmul32x4(v_fadd32x4(v161, *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v163 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v163 = v162;
    v164 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v164 = v_fmul32x4(v_fsub32x4(v161, v162), u128(0x3800010038000100, 0x3800010038000100));
    v165 = a1->f0xd0_32;
    if (v165 < 1) {
        sub_144ec6720();
        if (v7 == NULL) {
            sub_144ec6670();
            return;
        }
    } else {
        v166 = (void *)a1->f0x78_64;
        v167 = (void *)a1->f0xb0_64;
        v168 = 0;
        v169 = 4;
        do {
            v170 = a1->f0x2c_32;
            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
            v172 = *(uint128_t *)v164;
            v173 = v_fadd32x4(v171, *(uint128_u *)v2);
            v174 = v_fsub32x4(*(uint128_t *)v1, v171);
            v175 = rcpps(v172);
            v176 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v163, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v174, v_fmax_x86_32x4(v173, *(uint128_u *)(((char *)(v7)) + v168))), v173), v174)), v_fmuladd32x4(v_fmuladd32x4(v175, v172, u128(0xbf800000bf800000, 0xbf800000bf800000)), v175, v_fneg32x4(v175)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v177 = ((char *)(v166)) + v169;
            *(uint32_u *)(((char *)(v177)) - 4) = v_shuffle16x8(v176, v176, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v177 = (uint16_t)(v176 >> 64);
            v178 = *(uint128_t *)v164;
            v179 = v168 + 16;
            v180 = rcpps(v178);
            v181 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v163, v_fmin_x86_32x4(*(uint128_t *)v1, v_fmax_x86_32x4(*(uint128_t *)v2, *(uint128_u *)(v154 + v168)))), v_fmuladd32x4(v_fmuladd32x4(v180, v178, u128(0xbf800000bf800000, 0xbf800000bf800000)), v180, v_fneg32x4(v180)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v182 = ((char *)(v167)) + v169;
            *(uint32_u *)(((char *)(v182)) - 4) = v_shuffle16x8(v181, v181, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v182 = (uint16_t)(v181 >> 64);
            v168 = v179;
            v169 = v169 + 6;
        } while ((uint64_t)((int64_t)v165 << 4) != v168);
        sub_144ec6720();
    }
    sub_144d9c130(((uint64_t)(v7)));
    sub_144ec6670();
    return;
}

void sub_1447c7fb0(struct class_14667b510 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v7;
    void *v6;
    uint8_t local_18[16];
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0x84_16;
    __chkstk();
    v2 = (uint64_t)local_18 - ((uint32_t)v1 << 4);
    *(uint64_u *)&local_18[8] = v2;
    *(uint32_u *)local_18 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v5 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v6 = (void *)(a1->f0x78_64 + 4);
        v3 = 0;
        do {
            v7 = insert128((uint128_t)*(uint32_u *)(((char *)(v6)) - 4), *(uint16_u *)v6, 32, 16);
            *(uint128_t *)v2 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v7, v7, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            *(uint32_u *)(v2 + 12) = v3;
            v3 = v3 + 1;
            v6 = ((char *)(v6)) + 6;
            v2 = v2 + 16;
        } while (v1 != v3);
    }
    *(uint32_u *)&local_18[4] = v3;
    sub_1447c8070(a1, ((struct s_1400095e0_32 *)(local_18)));
    return;
}

uint64_t sub_1447c8060(uint64_t a1)
{
    return sub_144d9c160(a1 << 4);
}

void sub_1447c8070(struct class_14667b510 *a1, struct s_1447c8070_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_88[64];
    uint8_t local_48[16];
    uint8_t local_38[40];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    if (a1->f0x10_8 != 5) {
        v1 = a2->f0x4_32 << 2;
        __chkstk();
        *(uint32_u *)&local_48[4] = 0;
        *(ptr_u *)&local_48[8] = ((char *)((void *)local_88)) - ((uint64_t)v1 << 2);
        *(uint32_u *)local_48 = v1;
        if ((uint8_t)sub_1447c80f0(a2, ((struct s_140003fc0_0 *)(local_48)), local_38, local_88) != 0) {
            sub_14017e560(((struct class_14667b850 *)(a1)), ((struct s_14012ea30_0 *)(local_38)), ((struct s_14017e560_2 *)(local_88)), 0);
        }
    }
    return;
}

int8_t sub_1447c80f0(struct s_1447c80f0_0 *a1, struct s_1447c80f0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v7, v9, v15, v21, v23;
    uint64_t v2, v3, v8, v13, v14, v18, v19, v22, v24;
    int32_t v4;
    void *v5, *v10, *v20;
    uint128_t v11, v12, v16, v17;
    uint64_t local_88;

    v1 = a2->f0x4_32;
    local_88 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x4_32;
        if (v4 < 1) {
            return (uint8_t)v3 & 1;
        }
        v5 = (void *)(((uint64_t)v1 << 2) + a2->f0x8_64);
        v6 = a2->f0x0_32 - v1;
        v7 = 0;
        v8 = 0;
        do {
            if (v7 == 0) {
                v9 = 0;
            } else {
                v10 = (void *)a1->f0x8_64;
                v11 = *(uint128_t *)(g_14667b630 + (v2 << 4));
                v12 = *(uint128_t *)(((char *)(v10)) + (v8 << 4));
                v13 = (uint64_t)v7 << 2;
                v14 = 0;
                v9 = 0;
                for (;;) {
                    v15 = *(uint32_u *)(((char *)(v5)) + v14);
                    v16 = v_fsub32x4(v12, *(uint128_u *)(((char *)(v10)) + ((uint64_t)v15 << 4)));
                    v17 = v_select32x4(v11, v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, 0)) & 7) == 0) goto continue_b13;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v17)) & 7) != 0) {
                        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) = v15;
                        v9 = v9 + 1;
                    }
                    v14 = v14 + 4;
                    if (v13 == v14) {
                        if (v7 >= v9 || v6 >= v9) break;
                        memcpy(0, v5, v13);
                        return (uint8_t)v3 & 1;
                    }
                }
            }
            if (v9 == v6) {
                return (uint8_t)v3 & 1;
            }
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) = v8;
            v7 = v9 + 1;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != (uint64_t)v4);
        if (v7 == 0) {
            return (uint8_t)v3 & 1;
        }
        v18 = a1->f0x8_64 + 12;
        v19 = 0;
        do {
            v20 = ((char *)(v5)) + (v19 << 2);
            *(uint32_u *)v20 = *(uint32_u *)(v18 + ((uint64_t)*(uint32_u *)v20 << 4));
            v19 = v19 + 1;
        } while (v7 != v19);
        *(uint32_u *)(((char *)(a3)) + (v2 << 2)) = v7;
        v21 = a2->f0x4_32;
        v22 = (uint64_t)v21 << 2;
        v23 = v7 + v21;
        *(uint64_u *)(((char *)(a4)) + (v2 << 3)) = a2->f0x8_64 + v22;
        if (v21 >= v23 || a2->f0x0_32 >= v23) {
            v24 = (uint64_t)g_14667b630;
            goto continue_b22;
        }
        if (v21 == 0) {
            v24 = (uint64_t)g_14667b630;
        } else {
            memcpy(0, ((void *)(a2->f0x8_64)), v22);
            v24 = __clobbered_r8;
        }
        a2->f0x0_32 = v23;
    continue_b22:
        a2->f0x4_32 = v23;
        v3 = (v24 & 0xffffffffffffff00) | (uint8_t)(v2 > 6);
        local_88 = v3;
        if (v2 == 7) {
            return (uint8_t)v3 & 1;
        }
        v1 = v23;
        v2 = v2 + 1;
    }
}

void sub_1447c8300(struct s_1447c8310_0 *a1, uint128_t a2, void *a3)
{
    sub_1447c8310(a1, a2, ((uint64_t)(a3))); return;
}

void sub_1447c8310(struct s_1447c8310_0 *a1, float a2, uint64_t a3)
{
    uint64_t r9;
    int32_t v1, v35, v163, v180;
    uint64_t v2, v6, v13, v15, v17, v24, v30, v43, v48, v59, v60, v66, v68, v79, v88, v97, v98, v100,
        v103, v104, v111, v120, v147, v148, v151, v152, v154, v162, v186;
    void *v3, *v12, *v19, *v20, *v23, *v25, *v34, *v40, *v72, *v74, *v78, *v80, *v107, *v108, *v110, *v112,
        *v144, *v184;
    uint128_t v4, v5, v7, v8, v9, v10, v21, v22, v27, v29, v31, v32, v42, v44, v46, v47, v49, v50, v51,
        v52, v53, v54, v56, v57, v58, v62, v63, v64, v65, v70, v71, v75, v83, v84, v86, v87, v89, v90,
        v91, v92, v93, v94, v95, v96, v105, v106, v109, v115, v116, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v130, v131, v132, v133, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v145, v146, v150, v155, v156, v157, v158, v159, v160, v161, v164, v165, v166, v167, v168,
        v169, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v182, v183, v187, v188;
    int64_t v11;
    struct s_1447c8310_35 *v14;
    uint16_t v16, v61, v69, v73, v76, v77, v99;
    uint32_t v18, v55, v67, v101, v149, v153, v170;
    double v26, v28, v41, v45, v81, v82, v85, v102, v113, v114, v117, v185;
    v256_t v33, v36, v37, v38, v39, v129;
    float v134;
    uint8_t local_12268[384];
    uint8_t local_120e8[8208];
    uint128_t local_100d8;
    uint128_t local_100c8;

    __chkstk();
    *(uint64_u *)&local_12268[64] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r9 = __clobbered_r9;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(local_120e8, 0, 8192);
        r9 = __clobbered_r9;
    }
    v1 = a1->f0xd0_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = *(ptr_u *)&local_12268[64];
        do {
            v4 = *(uint128_u *)(((char *)((void *)a1)) + 144);
            v5 = *(uint128_u *)(((char *)((void *)a1)) + 160);
            v6 = a1->f0xb0_64 + v2;
            v7 = insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16);
            v2 = v2 + 6;
            *(uint128_t *)v3 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v7, v7, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)(((int64_t)v1 << 1) + ((int64_t)v1 << 2)) != v2);
    }
    if ((int32_t)a1->f0xd4_32 < 1) {
        return;
    }
    v8 = (uint128_t)as_u32(a2);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(ptr_u *)&local_12268[72] = a1;
    *(uint128_t *)&local_12268[112] = v9;
    v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_12268[304] = 0x8000000080000000;
    *(uint64_u *)&local_12268[312] = 0x8000000080000000;
    v11 = 0;
    do {
        v12 = (void *)a1->f0x88_64;
        *(uint64_u *)&local_12268[48] = v11;
        v13 = v11 << 4;
        *(uint32_u *)&local_12268[44] = (uint16_t)v11;
        *(uint64_u *)&local_12268[88] = v13;
        v14 = ((struct s_1401132d0_0 *)(((char *)(v12)) + v13));
        *(ptr_u *)&local_12268[80] = v14;
        v15 = 0;
        do {
            v16 = *(uint16_u *)(((char *)((void *)v14)) + (v15 << 1) + 4);
            v17 = (uint64_t)local_12268 + ((uint64_t)((uint32_t)v16 >> 5) << 2) + 384;
            v18 = *(uint32_u *)v17;
            if ((v18 >> ((uint32_t)v16 & 0x1f)) & 1) goto continue_b65;
            *(uint32_u *)v17 = ((uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v18;
            v19 = (void *)a1->f0x88_64;
            v20 = (void *)a1->f0xb0_64;
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v22 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v23 = ((char *)(v19)) + *(uint64_u *)&local_12268[88];
            v24 = *(uint16_u *)(((char *)(v23)) + 8);
            *(uint128_t *)&local_12268[160] = v21;
            *(uint128_t *)&local_12268[144] = v22;
            v25 = ((char *)(v20)) + v24 * 6;
            v26 = (double)as_f32((uint32_t)v21);
            v27 = insert128(v21, as_u64(v26), 0, 64);
            v28 = (double)as_f32((uint32_t)v22);
            v29 = insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(((char *)(v25)) + 4), 32, 16);
            v30 = *(uint16_u *)(((char *)(v23)) + 6);
            v31 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v21, v21, 1, 2, 6, 7));
            v32 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v22, v22, 1, 2, 6, 7));
            v33 = zext256_128(insert128(v22, as_u64(v28), 0, 64));
            *(v256_u *)&local_12268[208] = v33;
            *(v256_u *)&local_12268[272] = zext256_128(v31);
            v34 = ((char *)(v20)) + v30 * 6;
            v35 = *(int16_u *)v34;
            *(v256_u *)&local_12268[240] = zext256_128(v32);
            v36 = v_shuffle32x8(v_shuffle64x4(zext256_128(v31), zext256_128(v31), 0, 0, 1, 3), zext256_128(v27), 8, 9, 2, 3, 4, 5, 6, 7);
            v37 = v_shuffle64x4(v36, v36, 0, 1, 2, 0);
            v38 = v_shuffle32x8(v_shuffle64x4(zext256_128(v32), zext256_128(v32), 0, 0, 1, 3), v33, 8, 9, 2, 3, 4, 5, 6, 7);
            *(v256_u *)&local_12268[352] = v37;
            v39 = v_shuffle64x4(v38, v38, 0, 1, 2, 0);
            *(v256_u *)&local_12268[320] = v39;
            v40 = ((char *)(v20)) + (uint64_t)*(uint16_u *)(((char *)(v23)) + 4) * 6;
            v41 = f64_fma(v26, (double)v35, v28);
            v42 = insert128((uint128_t)as_u64(v41), as_u32((float)v41), 0, 32);
            v43 = v_fconvert64to32x2(v_fmuladd64x2(v31, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v34)) + 2))), v32));
            v44 = v_shuffle32x4(v_shuffle32x4(insert128(v42, v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), v42, 0, 1, 2, 4);
            v45 = f64_fma(v26, (double)(int32_t)*(int16_u *)v40, v28);
            v46 = insert128((uint128_t)as_u64(v45), as_u32((float)v45), 0, 32);
            v47 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v37, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v29, v29, 0, 1, 2, 0, 4, 5, 6, 7))), v39)), v44);
            v48 = v_fconvert64to32x2(v_fmuladd64x2(v31, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v40)) + 2))), v32));
            v49 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v46, v48, 64, 64), (uint128_t)v48, 0, 2, 5, 7), v46, 0, 1, 2, 4), v44);
            v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rsqrtps(v53);
            v55 = movemask32x4(v_fcmp_une32x4(v53, 0));
            if (v55 == 0) {
                v56 = v50;
            } else {
                v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
                v58 = rcpps(v57);
                v56 = v_fmul32x4(v50, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
            }
            *(uint128_t *)&local_120e8[8192] = v56;
            if (v14->f0x6_16 != v16) {
                if (v14->f0x8_16 != v16) {
                    if (v14->f0x4_16 != v16) {
                        r9 = (r9 & 0xffffffffffff0000) | 0xffff;
                        goto L_b21;
                    }
                    v59 = 2;
                    v60 = 0;
                } else {
                    v59 = 1;
                    v60 = 2;
                }
            } else {
                v59 = 0;
                v60 = 1;
            }
            v61 = *(uint16_u *)(((char *)((void *)v14)) + (v59 << 1) + 10);
            if (v61 != 0xffff) {
                r9 = v61;
            } else {
                r9 = *(uint16_u *)(((char *)((void *)v14)) + (v60 << 1) + 10);
            }
        L_b21:
            *(uint128_t *)&local_12268[96] = v54;
            *(uint128_t *)&local_12268[128] = v56;
            *(uint32_u *)&local_12268[60] = v55;
            if ((uint8_t)v55 == 0) {
                v62 = v50;
            } else {
                v63 = *(uint128_t *)&local_12268[96];
                v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v63, v63)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63));
                v65 = rcpps(v64);
                v62 = v_fmul32x4(v50, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
            }
            if ((((uint16_t)r9 == 0xffff) | (*(uint32_u *)&local_12268[44] == (uint16_t)r9)) != 0) {
                v66 = 1;
            } else {
                v67 = (uint16_t)r9;
                v66 = 2;
                v68 = (uint64_t)&local_100d8;
                v69 = *(uint64_u *)&local_12268[48];
                for (;;) {
                    v70 = trunc128_256(*(v256_u *)&local_12268[272]);
                    v71 = trunc128_256(*(v256_u *)&local_12268[240]);
                    v72 = ((char *)(v19)) + ((uint32_t)(uint16_t)r9 << 4);
                    v73 = *(uint16_u *)(((char *)(v72)) + 8);
                    v74 = ((char *)(v20)) + (uint64_t)v73 * 6;
                    v75 = insert128((uint128_t)*(uint32_u *)v74, *(uint16_u *)(((char *)(v74)) + 4), 32, 16);
                    v76 = *(uint16_u *)(((char *)(v72)) + 6);
                    v77 = *(uint16_u *)(((char *)(v72)) + 4);
                    v78 = ((char *)(v20)) + (uint64_t)v76 * 6;
                    v79 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v78)) + 2))), v71));
                    v80 = ((char *)(v20)) + (uint64_t)v77 * 6;
                    v81 = as_f64(trunc64_256(*(v256_u *)&local_12268[208]));
                    v82 = f64_fma(v26, (double)(int32_t)*(int16_u *)v78, v81);
                    v83 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v82), 0, 64), as_u32((float)v82), 0, 32);
                    v84 = v_shuffle32x4(v_shuffle32x4(insert128(v83, v79, 64, 64), (uint128_t)v79, 0, 2, 5, 7), v83, 0, 1, 2, 4);
                    v85 = f64_fma(v26, (double)(int32_t)*(int16_u *)v80, v81);
                    v86 = insert128(insert128(v21, as_u64(v85), 0, 64), as_u32((float)v85), 0, 32);
                    v87 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v75, v75, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_12268[352], *(v256_u *)&local_12268[320])), v84);
                    v88 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v80)) + 2))), v71));
                    v89 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v86, v88, 64, 64), (uint128_t)v88, 0, 2, 5, 7), v86, 0, 1, 2, 4), v84);
                    v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
                    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    if ((v_fcmp_une32x4(0, v93) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v94 = rsqrtps(v93);
                        v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                        v96 = rcpps(v95);
                        v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v90);
                    }
                    v62 = v_fadd32x4(v90, v62);
                    *(uint128_t *)v68 = v90;
                    if (v76 != v16) {
                        if (v73 != v16) {
                            if (v77 != v16) {
                                r9 = 0xffff;
                                break;
                            }
                            v97 = 2;
                            v98 = 0;
                        } else {
                            v97 = 1;
                            v98 = 2;
                        }
                    } else {
                        v97 = 0;
                        v98 = 1;
                    }
                    v99 = *(uint16_u *)(((char *)(v72)) + (v97 << 1) + 10);
                    if (v99 != v69) {
                        r9 = v99;
                    } else {
                        r9 = *(uint16_u *)(((char *)(v72)) + (v98 << 1) + 10);
                    }
                    if ((uint16_t)r9 == 0xffff) break;
                    if (*(uint32_u *)&local_12268[44] == (uint16_t)r9) break;
                    v66 = v66 + 1;
                    v68 = v68 + 16;
                    v69 = v67;
                    v67 = (uint16_t)r9;
                }
            }
            if ((uint16_t)r9 == 0xffff) {
                *(v256_u *)&local_12268[176] = zext256_128(v27);
                v100 = sub_1447c8fd0(v14, v16, 0xffff);
                if ((((uint16_t)v100 == 0xffff) | (*(uint32_u *)&local_12268[44] == (uint16_t)v100)) != 0) {
                    v27 = trunc128_256(*(v256_u *)&local_12268[176]);
                    r9 = __clobbered_r9;
                } else {
                    v66 = (uint32_t)v66;
                    v101 = (uint16_t)v100;
                    v102 = as_f64(trunc64_256(*(v256_u *)&local_12268[176]));
                    v103 = (uint64_t)local_12268 + (v66 << 4) + 8576;
                    v104 = (uint32_t)*(uint64_u *)&local_12268[48];
                    for (;;) {
                        v105 = trunc128_256(*(v256_u *)&local_12268[272]);
                        v106 = trunc128_256(*(v256_u *)&local_12268[240]);
                        v107 = ((char *)(v19)) + ((uint32_t)(uint16_t)v100 << 4);
                        v108 = ((char *)(v20)) + (uint64_t)*(uint16_u *)(((char *)(v107)) + 8) * 6;
                        v109 = insert128((uint128_t)*(uint32_u *)v108, *(uint16_u *)(((char *)(v108)) + 4), 32, 16);
                        v110 = ((char *)(v20)) + (uint64_t)*(uint16_u *)(((char *)(v107)) + 6) * 6;
                        v111 = v_fconvert64to32x2(v_fmuladd64x2(v105, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v110)) + 2))), v106));
                        v112 = ((char *)(v20)) + (uint64_t)*(uint16_u *)(((char *)(v107)) + 4) * 6;
                        v113 = as_f64(trunc64_256(*(v256_u *)&local_12268[208]));
                        v114 = f64_fma(v102, (double)(int32_t)*(int16_u *)v110, v113);
                        v115 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v114), 0, 64), as_u32((float)v114), 0, 32);
                        v116 = v_shuffle32x4(v_shuffle32x4(insert128(v115, v111, 64, 64), (uint128_t)v111, 0, 2, 5, 7), v115, 0, 1, 2, 4);
                        v117 = f64_fma(v102, (double)(int32_t)*(int16_u *)v112, v113);
                        v118 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v117), 0, 64), as_u32((float)v117), 0, 32);
                        v119 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v109, v109, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_12268[352], *(v256_u *)&local_12268[320])), v116);
                        v120 = v_fconvert64to32x2(v_fmuladd64x2(v105, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v112)) + 2))), v106));
                        v121 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v118, v120, 64, 64), (uint128_t)v120, 0, 2, 5, 7), v118, 0, 1, 2, 4), v116);
                        v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v119, v119, 1, 2, 4, 7)));
                        v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        if ((v_fcmp_une32x4(0, v125) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v126 = rsqrtps(v125);
                            v127 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v125);
                            v128 = rcpps(v127);
                            v122 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128), v122);
                        }
                        *(uint128_t *)v103 = v122;
                        v66 = v66 + 1;
                        v100 = sub_1447c8fd0(((struct s_1401132d0_0 *)(v107)), v16, v104);
                        v129 = *(v256_u *)&local_12268[176];
                        if ((uint16_t)v100 == 0xffff) {
                            v27 = trunc128_256(v129);
                            r9 = __clobbered_r9;
                            break;
                        }
                        if (*(uint32_u *)&local_12268[44] == (uint16_t)v100) {
                            v27 = trunc128_256(v129);
                            r9 = __clobbered_r9;
                            break;
                        }
                        v102 = as_f64(trunc64_256(v129));
                        v103 = v103 + 16;
                        v104 = v101;
                        v101 = (uint16_t)v100;
                    }
                }
            }
            if ((int32_t)v66 > 1) {
                if ((uint32_t)v66 == 2) {
                    v130 = local_100d8;
                    v50 = *(uint128_t *)&local_12268[128];
                    v131 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
                    local_100c8 = v131;
                    v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v134 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)));
                    if (0.1f > v134) goto L_b53;
                    v135 = (uint128_t)as_u32(f32_sqrt(v134));
                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                    v137 = rcpps(v136);
                    local_100c8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137), v131);
                    v66 = 3;
                }
                v138 = *(uint128_u *)&local_12268[144];
                v139 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = rsqrtps(v141);
                v143 = *(uint128_u *)&local_12268[160];
                v144 = ((char *)(v20)) + (((uint64_t)v16 << 1) + ((uint64_t)v16 << 2));
                v145 = insert128((uint128_t)*(uint32_u *)v144, *(uint16_u *)(((char *)(v144)) + 4), 32, 16);
                v146 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v145, v145, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v143, v143, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v138, v138, 0, 1, 2, 0))));
                v147 = 0;
                r9 = (uint64_t)&local_100c8;
                v148 = 1;
                v149 = 2;
                v150 = v_fmuladd32x4(v10, v_fcmp_olt32x4(0, v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v62), v146);
                do {
                    v151 = v148;
                    v152 = r9;
                    v153 = v149;
                    do {
                        v154 = v151 + 1;
                        if ((int32_t)v66 <= (int32_t)v154) goto continue_b62;
                        v155 = *(uint128_t *)(local_12268 + (v147 << 4) + 8576);
                        v156 = *(uint128_t *)(local_12268 + (v151 << 4) + 8576);
                        v157 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                        v158 = v157 ^ *(uint128_u *)&local_12268[304];
                        v159 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                        v160 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                        v161 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                        v162 = v152;
                        v163 = v153;
                        do {
                            v164 = *(uint128_t *)v162;
                            v165 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
                            v166 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
                            v167 = v_fmuladd32x4(v_fneg32x4(v166), v161, v_fmul32x4(v165, v160));
                            v168 = v_shuffle32x4(v_fmul32x4(v167, v155), 0, 0, 1, 2, 7);
                            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            if (as_f32(v170 & 0x7fffffff) > 0.25f) {
                                v171 = v_shuffle32x4((uint128_t)v170, (uint128_t)v170, 0, 0, 0, 0);
                                v172 = rcpps(v171);
                                v173 = v_fsub32x4(v150, v146);
                                v174 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v172, v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), v172, v_fneg32x4(v172)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v160), v159, v_fmul32x4(v161, v157))), v10, v_fneg32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v158, v165, v_fmul32x4(v166, v159)), v_fmul32x4(v167, v10)))));
                                v175 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                                v177 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                                v179 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7)));
                                v150 = v_select32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fadd32x4(v174, v146), v150);
                            }
                            v180 = v163 + 1;
                            v162 = v162 + 16;
                            v163 = v180;
                        } while ((int32_t)v66 > v163);
                    continue_b62:
                        v151 = v154;
                        v152 = v152 + 16;
                        v153 = v153 + 1;
                    } while (v151 != (uint32_t)(v66 - 1));
                    v147 = v147 + 1;
                    r9 = r9 + 16;
                    v148 = v148 + 1;
                    v149 = v149 + 1;
                } while (v147 != (uint32_t)(v66 - 2));
                a1 = ((struct class_14667b160 *)(*(ptr_u *)&local_12268[72]));
                v14 = ((struct s_1401132d0_0 *)(*(ptr_u *)&local_12268[80]));
                *(uint128_t *)(*(uint64_u *)&local_12268[64] + ((uint32_t)v16 << 4)) = v150;
                goto continue_b65;
            }
            if (*(uint8_t *)&local_12268[60] != 0) {
                v181 = *(uint128_t *)&local_12268[96];
                v182 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v181, v181)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181));
                v183 = rcpps(v182);
                v50 = v_fmul32x4(v50, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183));
            }
        L_b53:
            v184 = ((char *)(v20)) + (((uint64_t)v16 << 1) + ((uint64_t)v16 << 2));
            v185 = f64_fma((double)(int32_t)*(int16_u *)v184, as_f64((uint64_t)v27), *(double_u *)&local_12268[208]);
            v186 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v184)) + 2))), trunc128_256(*(v256_u *)&local_12268[272]), *(uint128_u *)&local_12268[240]));
            v187 = insert128(insert128(v27, as_u64(v185), 0, 64), as_u32((float)v185), 0, 32);
            v188 = v_fmuladd32x4(v_fneg32x4(v50), *(uint128_u *)&local_12268[112], v_shuffle32x4(v_shuffle32x4(insert128(v187, v186, 64, 64), (uint128_t)v186, 0, 2, 5, 7), v187, 0, 1, 2, 4));
            a1 = ((struct class_14667b160 *)(*(ptr_u *)&local_12268[72]));
            v14 = ((struct s_1401132d0_0 *)(*(ptr_u *)&local_12268[80]));
            *(uint128_t *)(*(uint64_u *)&local_12268[64] + ((uint32_t)v16 << 4)) = v188;
        continue_b65:
            v15 = v15 + 1;
        } while (v15 != 3);
        v11 = *(uint64_u *)&local_12268[48] + 1;
    } while (v11 < (int32_t)a1->f0xd4_32);
    return;
}

int32_t sub_1447c8fd0(struct s_1447c8fd0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    uint16_t v3;

    if (a1->f0x6_16 == a2) {
        v1 = 2;
        v2 = 1;
    } else if (a1->f0x4_16 == a2) {
        v1 = 1;
        v2 = 0;
    } else {
        if (a1->f0x8_16 != a2) {
            return 0xffff;
        }
        v1 = 0;
        v2 = 2;
    }
    v3 = *(uint16_u *)(((char *)((void *)a1)) + (v1 << 1) + 10);
    if (v3 != a3) {
        return (uint32_t)v3;
    }
    return (uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v2 << 1) + 10);
}

void class_14667b850::vf16(struct s_1447c9020_1 *a2, struct s_140005a50_0 *a3, void *a4)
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
    uint64_t v1, v2, v3, v4, v5, v26, v27, v36, v102, v179, v246, v250, v254, v258, v339, v342, v346,
        v347, v355;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v29, v31, v33, v34, v35,
        v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149, v150,
        v151, v152, v153, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v247, v248, v249,
        v251, v252, v253, v255, v256, v257, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v308, v309, v310, v311, v312, v313, v314, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v330, v334, v341, v343, v344, v348, v349,
        v350, v352, v353, v354, v356, v357;
    void *v17, *v22, *v23, *v28, *v30, *v38, *v40, *v156, *v315, *v328, *v329, *v331, *v332, *v333, *v335,
        *v336, *v338, *v340, *v345, *v351, *v358;
    int32_t v18, v337;
    v256_t v24, v25;
    uint8_t v32;
    int64_t v37;
    uint32_t v39;
    uint16_t v42;
    struct s_142116d40_0 *v43;
    float v88, v148, v307;
    uint128_t local_2c8;
    uint8_t local_2b8[144];
    uint8_t local_228[96];
    uint8_t local_1c8[32];
    uint8_t local_1a8[12];
    uint8_t local_198[112];
    uint8_t local_128[60];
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
    v1 = (int64_t)(int32_t)this->f0xd0_32 << 4;
    __chkstk();
    v2 = (uint64_t)&local_2c8 - v1;
    v3 = this->f0x78_64;
    *(ptr_u *)&local_198[72] = a4;
    *(uint64_u *)&local_2b8[136] = v3;
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
    } else {
        __chkstk();
        v4 = v2 - ((v1 + 15) & 0xfffffffffffffff0);
        v6 = a3->f0x0_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = a3->f0x4_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = a3->f0x8_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)a4;
        v13 = v_fmin_x86_32x4(v_fmin_x86_32x4(v7, v9), v11);
        v14 = v_fmax_x86_32x4(v_fmax_x86_32x4(v7, v9), v11);
        v15 = a2->f0x2c_32;
        v16 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v13, v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v14, v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v14, v13), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        if (v_fcmp_ole32x4(0, v16) == 0) {
            this->f0x2c_32 = 0x3d23d70a;
            v5 = v4;
        } else {
            v17 = ((char *)((void *)this)) + 32;
            *(uint128_t *)v17 = v_shuffle32x4(v16, *(uint128_u *)v17, 4, 5, 6, 3);
            v5 = v4;
        }
    }
    v18 = a2->f0xd0_32;
    if (v18 >= 1) {
        v19 = *(uint128_u *)(((char *)((void *)a2)) + 144);
        v20 = *(uint128_u *)(((char *)((void *)a2)) + 160);
        v21 = *(uint128_t *)a3;
        v22 = (void *)a2->f0x78_64;
        v23 = (void *)a2->f0xb0_64;
        v24 = v_fconvert32to64x4(v_shuffle32x4(v19, v19, 0, 1, 2, 0));
        v25 = v_fconvert32to64x4(v_shuffle32x4(v20, v20, 0, 1, 2, 0));
        v26 = 4;
        v27 = 0;
        do {
            v28 = ((char *)(v23)) + v26;
            v29 = insert128((uint128_t)*(uint32_u *)(((char *)(v28)) - 4), *(uint16_u *)v28, 32, 16);
            *(uint128_t *)(v2 + v27) = v_fmul32x4(v21, v_fconvert64to32x4(v_fmuladd64x4(v24, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v29, v29, 0, 1, 2, 0, 4, 5, 6, 7))), v25)));
            if (v22 != NULL) {
                v30 = ((char *)(v22)) + v26;
                v31 = insert128((uint128_t)*(uint32_u *)(((char *)(v30)) - 4), *(uint16_u *)v30, 32, 16);
                *(uint128_t *)(v4 + v27) = v_fmul32x4(v21, v_fconvert64to32x4(v_fmuladd64x4(v24, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v31, v31, 0, 1, 2, 0, 4, 5, 6, 7))), v25)));
            }
            v27 = v27 + 16;
            v26 = v26 + 6;
        } while ((uint64_t)((int64_t)v18 << 4) != v27);
    }
    v32 = a2->f0x10_8;
    *(uint64_u *)&local_2b8[128] = v4;
    *(ptr_u *)&local_198[40] = a3;
    *(ptr_u *)&local_198[104] = a2;
    if (v32 == 5) {
        if ((int32_t)this->f0xd4_32 >= 1) {
            v33 = *(uint128_t *)*(uint64_u *)&local_198[40];
            v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
            v35 = v_shuffle32x4(v33, 0, 4, 5, 2, 7);
            *(uint128_t *)&local_198[80] = v_shuffle32x4(v33, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_198[16] = v34;
            *(uint128_t *)&local_198[48] = v35;
            *(uint32_u *)&local_198[68] = rcpss(rsqrtss(0x40000000));
            v36 = 0;
            v37 = 0;
            do {
                v38 = (void *)(this->f0x88_64 + v36);
                v39 = ((uint32_t)*(uint8_t *)(((char *)(v38)) + 3) & 7) - 1;
                if (v39 > 3) goto continue_b19;
                switch ((uint64_t)v39) {
                case 0:
                    ((struct class_14667b950 *)((struct class_14667b950 *)local_228))->ctor(1.0f);
                    v40 = ((char *)(v38)) + 4;
                    v41 = *(uint32_u *)v40;
                    v42 = *(uint16_u *)v38;
                    v43 = ((struct class_14667b160 *)(*(ptr_u *)&local_198[104]));
                    *(ptr_u *)(v5 - 16) = local_128;
                    sub_142116d40(v43, v42, v41, ((struct class_14667b950 *)(local_228)), __unset(stack_28));
                    v44 = *(uint32_u *)local_128;
                    v45 = *(uint32_u *)&local_128[4];
                    v46 = *(uint128_t *)&local_198[80];
                    v47 = *(uint32_u *)&local_128[8];
                    v48 = *(uint32_u *)&local_128[24];
                    v49 = *(uint32_u *)&local_128[16];
                    v50 = v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                    v51 = *(uint32_u *)&local_128[20];
                    v52 = *(uint32_u *)&local_128[32];
                    v53 = *(uint32_u *)&local_128[36];
                    v54 = *(uint32_u *)&local_128[48];
                    v55 = v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                    v56 = *(uint32_u *)&local_128[40];
                    v57 = *(uint32_u *)&local_128[52];
                    v58 = v_fmuladd32x4(v35, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
                    v59 = *(uint32_u *)&local_128[56];
                    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = rsqrtps(v62);
                    v64 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = rsqrtps(v68);
                    v70 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69);
                    v71 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & (uint32_t)v_fmul32x4(v70, v68);
                    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v73 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = rsqrtps(v75);
                    v77 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                    v78 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                    v79 = v_fmul32x4(v70, v55);
                    v80 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                    v82 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v77, v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v78, v_shuffle32x4(v82, v82, 2, 0, 5, 7)));
                    v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    v88 = *(float_u *)*(uint64_u *)&local_198[72];
                    v89 = v_fmin_x86_32x4(v_fmin_x86_32x4(v81, v72), v65);
                    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v82);
                    v91 = v_fmax_x86_32x4(v_fmax_x86_32x4(v81, v72), v65);
                    v92 = insert128(v89, as_u32(as_f32((uint32_t)v89) - v88), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v93 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    *(float_u *)v40 = as_f32((uint32_t)v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) < as_f32(as_u32(as_f32((uint32_t)v91) - v88) & 0x7fffffff)), 0, 32), v91, v89)) * *(float_u *)v40;
                    v96 = *(uint32_u *)&local_228[64];
                    v97 = rsqrtps(v95);
                    v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v85);
                    v99 = v_fmul32x4(0, v98);
                    v100 = *(uint32_u *)&local_228[68];
                    v101 = *(uint32_u *)&local_228[72];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v38 << 4)) = v_fmuladd32x4(v_fmuladd32x4(v65, v90, v_fmuladd32x4(v79, 0, v99)), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v90, 0, v_fmuladd32x4(v72, v79, v99)), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v90, 0, v_fmuladd32x4(v79, 0, v_fmul32x4(v98, v81))), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(0, v90, v_fmuladd32x4(0, v79, v_fmuladd32x4(0, v98, v_fmuladd32x4(v35, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v54, v54, 0, 0, 0, 0))))))))));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    v102 = v5 - 32;
                    break;
                case 1:
                    ((struct class_14667b290 *)((struct class_14667b290 *)local_228))->ctor();
                    sub_142116df0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v38)), ((struct class_14667b290 *)(local_228)), local_128);
                    v103 = *(uint32_u *)local_128;
                    v104 = *(uint32_u *)&local_128[4];
                    v105 = *(uint128_t *)&local_198[80];
                    v106 = *(uint32_u *)&local_128[8];
                    v107 = *(uint32_u *)&local_128[24];
                    v108 = *(uint32_u *)&local_128[56];
                    v109 = *(uint32_u *)&local_128[16];
                    v110 = *(uint32_u *)&local_128[20];
                    v111 = v_fmuladd32x4(v35, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
                    v112 = *(uint32_u *)&local_128[32];
                    v113 = *(uint32_u *)&local_128[36];
                    v114 = v_fmuladd32x4(v35, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
                    v115 = *(uint32_u *)&local_128[40];
                    v116 = *(uint32_u *)&local_128[48];
                    v117 = v_fmuladd32x4(v35, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
                    v118 = *(uint32_u *)&local_128[52];
                    v119 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = rsqrtps(v121);
                    v123 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121);
                    v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                    v125 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = rsqrtps(v127);
                    v129 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128);
                    v130 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = rsqrtps(v132);
                    v134 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
                    v135 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
                    v136 = v_fmul32x4(v129, v114);
                    v137 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v132);
                    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                    v139 = v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v111, v111, 2, 0, 5, 7), v_fmul32x4(v134, v_shuffle32x4(v111, v111, 1, 2, 4, 7)));
                    v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v135));
                    v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v144 = rsqrtps(v143);
                    v145 = v_fmin_x86_32x4(v138, v124);
                    v146 = v_fmax_x86_32x4(v138, v124);
                    v147 = v_fmul32x4(v139, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
                    v148 = *(float_u *)*(uint64_u *)&local_198[72];
                    v149 = insert128(v145, as_u32(as_f32((uint32_t)v145) - v148), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v150 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = rsqrtps(v152);
                    v154 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v142);
                    v155 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & (uint32_t)v_fmul32x4(v129, v127);
                    v156 = ((char *)(v38)) + 4;
                    v157 = v_fmul32x4(0, v154);
                    *(float_u *)v156 = as_f32((uint32_t)v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) < as_f32(as_u32(as_f32((uint32_t)v146) - v148) & 0x7fffffff)), 0, 32), v146, v145)) * *(float_u *)v156;
                    v158 = v_fmuladd32x4(v124, v147, v_fmuladd32x4(v136, 0, v157));
                    v159 = v_fmuladd32x4(v147, 0, v_fmuladd32x4(v136, 0, v_fmul32x4(v154, v138)));
                    v160 = v_fmuladd32x4(v147, 0, v_fmuladd32x4(v136, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v157));
                    v161 = v_fmuladd32x4(0, v147, v_fmuladd32x4(0, v136, v_fmuladd32x4(0, v154, v_fmuladd32x4(v35, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v116, v116, 0, 0, 0, 0)))))));
                    sub_1405d7b80(((struct class_14667b290 *)(local_228)), local_1a8);
                    v162 = *(uint32_u *)local_1a8;
                    v163 = *(uint32_u *)&local_1a8[4];
                    v164 = *(uint32_u *)&local_1a8[8];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v38 << 4)) = v_fmuladd32x4(v158, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v160, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v161)));
                    sub_1405d7bb0(((struct class_14667b290 *)(local_228)), local_198);
                    v165 = *(uint32_u *)local_198;
                    v166 = *(uint32_u *)&local_198[4];
                    v167 = *(uint32_u *)&local_198[8];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)(((char *)(v38)) + 8) << 4)) = v_fmuladd32x4(v158, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v160, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v161)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    v102 = v5 - 32;
                    break;
                case 2:
                    *(uint64_u *)local_2b8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_2b8[8] = 0x3f8000003f800000;
                    class_14667b090__ctor((struct class_14667b090 *)local_228, local_2b8);
                    sub_144fda1a0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v38)), ((struct class_14667b090 *)(local_228)), local_128);
                    v168 = *(uint32_u *)local_128;
                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                    v170 = *(uint32_u *)&local_128[4];
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                    v172 = *(uint32_u *)&local_128[8];
                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                    v174 = *(uint128_t *)&local_128[16];
                    v175 = *(uint128_t *)local_128;
                    v176 = *(uint128_t *)&local_128[32];
                    v177 = *(uint32_u *)&local_128[48];
                    v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                    v179 = (uint32_t)*(uint16_u *)(((char *)(v38)) + 4) << 4;
                    *(uint128_t *)&local_2b8[64] = v169;
                    v180 = *(uint32_u *)&local_128[16];
                    v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
                    v182 = v_fmuladd32x4(v171, *(uint128_u *)&local_198[80], v_fmul32x4(v34, v169));
                    *(uint128_t *)&local_2b8[48] = v171;
                    v183 = *(uint32_u *)&local_128[20];
                    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                    *(uint128_t *)&local_2b8[16] = v173;
                    v185 = v_fmuladd32x4(v173, *(uint128_u *)&local_198[48], v182);
                    v186 = *(uint32_u *)&local_128[24];
                    v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
                    v188 = v_fmuladd32x4(v184, *(uint128_u *)&local_198[80], v_fmul32x4(v34, v181));
                    *(uint128_t *)&local_2b8[80] = v184;
                    *(uint128_t *)&local_2b8[96] = v181;
                    v189 = v_fmuladd32x4(v187, *(uint128_u *)&local_198[48], v188);
                    *(uint128_t *)&local_2b8[32] = v187;
                    v190 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                    v192 = v_shuffle32x4(v189, v189, 2, 0, 5, 7);
                    v193 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
                    v194 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                    v195 = v_fmuladd32x4(v_fneg32x4(v193), v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_fmul32x4(v192, v_shuffle32x4(v185, v185, 1, 2, 4, 7)));
                    v196 = v_fmuladd32x4(v_fneg32x4(v192), v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v193));
                    v197 = v_shuffle32x4(v174, 0, 0, 4, 1, 5);
                    v198 = *(uint32_u *)&local_128[52];
                    v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
                    v200 = v_shuffle32x4(v175, v176, 0, 4, 1, 5);
                    v201 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = rsqrtps(v203);
                    v205 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204);
                    v206 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = rsqrtps(v208);
                    v210 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v208, v_fmul32x4(v209, v209)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v195);
                    v211 = *(uint32_u *)&local_128[36];
                    v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                    v213 = *(uint32_u *)&local_128[40];
                    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
                    v215 = *(uint32_u *)&local_128[56];
                    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                    v217 = v_fmuladd32x4(v216, *(uint128_u *)&local_198[48], v_fmuladd32x4(v199, *(uint128_u *)&local_198[80], v_fmul32x4(v178, *(uint128_u *)&local_198[16])));
                    v218 = v_fmuladd32x4(v_fneg32x4(v216), v_shuffle32x4(v_shuffle32x4(v175, v176, 2, 6, 3, 7), v_shuffle32x4(v174, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v199, v_shuffle32x4(v200, v197, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v200, v197, 0, 4, 1, 5), v178))));
                    v219 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                    v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                    v222 = rsqrtps(v221);
                    v223 = *(uint32_u *)&local_128[32];
                    v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                    v225 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v196);
                    v226 = v_fmuladd32x4(v212, *(uint128_u *)&local_198[80], v_fmul32x4(v224, *(uint128_u *)&local_198[16]));
                    *(uint128_t *)&local_2b8[112] = v224;
                    v227 = v_fmuladd32x4(v214, *(uint128_u *)&local_198[48], v226);
                    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                    v231 = rsqrtps(v230);
                    v232 = v_fmul32x4(v205, v189);
                    v233 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v230) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v230);
                    v234 = rsqrtps(v194);
                    v235 = (uint32_t)v218;
                    v236 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v203) & (uint32_t)v_fmul32x4(v205, v203);
                    v237 = v_fmul32x4(v225, 0);
                    v34 = *(uint128_t *)&local_198[16];
                    v238 = v_fmuladd32x4(v210, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v232, 0, v237));
                    v239 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v194);
                    v240 = v_fmuladd32x4(v210, 0, v_fmuladd32x4(v232, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v237));
                    v241 = v_fmuladd32x4(v210, 0, v_fmuladd32x4(v232, 0, v_fmul32x4(v225, v_shuffle32x4(v239, v239, 0, 0, 0, 0))));
                    v242 = v_fmuladd32x4(v238, *(uint128_u *)&local_2b8[112], v_fmuladd32x4(v240, *(uint128_u *)&local_2b8[96], v_fmul32x4(v241, *(uint128_u *)&local_2b8[64])));
                    v243 = v_fmuladd32x4(v238, v214, v_fmuladd32x4(v240, *(uint128_u *)&local_2b8[32], v_fmul32x4(v241, *(uint128_u *)&local_2b8[16])));
                    v244 = v_fmuladd32x4(v238, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v240, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmuladd32x4(v241, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(0, v210, v_fmuladd32x4(0, v232, v_fmuladd32x4(0, v225, v217))))));
                    v245 = v_fmuladd32x4(v238, v212, v_fmuladd32x4(v240, *(uint128_u *)&local_2b8[80], v_fmul32x4(v241, *(uint128_u *)&local_2b8[48])));
                    v246 = v2 + v179;
                    v247 = *(uint32_u *)v246;
                    v248 = *(uint32_u *)(v246 + 4);
                    v35 = *(uint128_t *)&local_198[48];
                    v249 = *(uint32_u *)(v246 + 8);
                    *(uint128_t *)v246 = v_fmuladd32x4(v243, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmuladd32x4(v242, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v244)));
                    v250 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v38)) + 6) << 4);
                    v251 = *(uint32_u *)v250;
                    v252 = *(uint32_u *)(v250 + 4);
                    v253 = *(uint32_u *)(v250 + 8);
                    *(uint128_t *)v250 = v_fmuladd32x4(v243, v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v252, v252, 0, 0, 0, 0), v_fmuladd32x4(v242, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v244)));
                    v254 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v38)) + 8) << 4);
                    v255 = *(uint32_u *)v254;
                    v256 = *(uint32_u *)(v254 + 4);
                    v257 = *(uint32_u *)(v254 + 8);
                    *(uint128_t *)v254 = v_fmuladd32x4(v243, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_fmuladd32x4(v242, v_shuffle32x4(v255, v255, 0, 0, 0, 0), v244)));
                    v258 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v38)) + 10) << 4);
                    v259 = *(uint32_u *)v258;
                    v260 = *(uint32_u *)(v258 + 4);
                    v261 = *(uint32_u *)(v258 + 8);
                    *(uint128_t *)v258 = v_fmuladd32x4(v243, v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v260, v260, 0, 0, 0, 0), v_fmuladd32x4(v242, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v244)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    v102 = v5 - 32;
                    break;
                case 3:
                    ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_14();
                    *(ptr_u *)local_228 = (void *)&g_14667af70;
                    *(uint32_u *)&local_228[16] = 511;
                    *(uint64_u *)&local_228[20] = 0;
                    *(v256_u *)&local_228[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)local_1c8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_1c8[8] = 0x3f8000003f800000;
                    *(uint64_u *)&local_228[32] = 0;
                    *(uint64_u *)&local_228[40] = 0x3d23d70a00000000;
                    *(uint32_u *)&local_228[60] = 1;
                    *(ptr_u *)local_228 = (void *)&g_14667c1b0;
                    *(uint8_t *)&local_228[16] = 9;
                    *(uint64_u *)&local_228[48] = 0xbf800000bf800000;
                    *(uint32_u *)&local_228[56] = 0xbf800000;
                    *(uint64_u *)&local_228[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_228[40] = 0x3d23d70a3f800000;
                    *(uint32_u *)&local_228[20] = *(uint32_u *)&local_198[68];
                    sub_1450e6ed0(1.0f, 2.0f, local_1c8);
                    *(uint32_u *)&local_1c8[12] = 0x40c90fdb;
                    VCALL(local_228, 12)(local_228, 0, 0xffffffff);
                    *(uint128_t *)&local_228[64] = v_shuffle32x4(0, *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    *(uint128_t *)&local_1c8[16] = 0;
                    sub_1450e6cc0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v38)), ((struct class_14667b090 *)(local_228)), local_128);
                    v262 = *(uint32_u *)local_128;
                    v263 = *(uint32_u *)&local_128[4];
                    v264 = *(uint128_t *)&local_198[80];
                    v265 = *(uint32_u *)&local_128[8];
                    v266 = *(uint32_u *)&local_128[16];
                    v267 = *(uint32_u *)&local_128[20];
                    v268 = v_fmuladd32x4(v35, v_shuffle32x4(v265, v265, 0, 0, 0, 0), v_fmuladd32x4(v264, v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v262, v262, 0, 0, 0, 0))));
                    v269 = *(uint32_u *)&local_128[32];
                    v270 = *(uint32_u *)&local_128[24];
                    v271 = *(uint32_u *)&local_128[36];
                    v272 = v_fmuladd32x4(v35, v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_fmuladd32x4(v264, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v266, v266, 0, 0, 0, 0))));
                    v273 = *(uint32_u *)&local_128[40];
                    v274 = *(uint32_u *)&local_128[48];
                    v275 = *(uint32_u *)&local_128[52];
                    v276 = v_shuffle32x4(v272, v272, 1, 2, 4, 7);
                    v277 = v_fmuladd32x4(v35, v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_fmuladd32x4(v264, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v269, v269, 0, 0, 0, 0))));
                    v278 = *(uint32_u *)&local_128[56];
                    v279 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                    v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                    v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                    v282 = rsqrtps(v281);
                    v283 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v281) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), v281);
                    v284 = v_shuffle32x4(v283, v283, 0, 0, 0, 0);
                    v285 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
                    v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                    v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                    v288 = rsqrtps(v287);
                    v289 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v288, v288), v287), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288);
                    v290 = v_shuffle32x4(v_fmul32x4(v268, v268), 0, 0, 1, 2, 7);
                    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                    v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
                    v293 = rsqrtps(v292);
                    v294 = v_shuffle32x4(v272, v272, 2, 0, 5, 7);
                    v295 = v_fmul32x4(v289, v272);
                    v296 = v_fmuladd32x4(v_fneg32x4(v276), v_shuffle32x4(v268, v268, 2, 0, 5, 7), v_fmul32x4(v294, v_shuffle32x4(v268, v268, 1, 2, 4, 7)));
                    v297 = v_fmuladd32x4(v_fneg32x4(v294), v_shuffle32x4(v296, v296, 1, 2, 4, 7), v_fmul32x4(v276, v_shuffle32x4(v296, v296, 2, 0, 5, 7)));
                    v298 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                    v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                    v301 = rsqrtps(v300);
                    v302 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v296);
                    v303 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
                    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                    v306 = rsqrtps(v305);
                    v307 = *(float_u *)*(uint64_u *)&local_198[72];
                    v308 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v292) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v293, v293), v292), u128(0x3f0000003f000000, 0x3f0000003f000000)), v293, v293), v292);
                    v309 = v_shuffle32x4(v308, v308, 0, 0, 0, 0);
                    v310 = v_fmul32x4(v297, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306));
                    v311 = v_fmax_x86_32x4(v309, v284);
                    v312 = v_fmin_x86_32x4(v309, v284);
                    v313 = v_fmul32x4(0, v310);
                    v314 = insert128(v312, as_u32(as_f32((uint32_t)v312) - v307), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v315 = ((char *)(v38)) + 4;
                    v316 = v_fmuladd32x4(v302, 0, v_fmuladd32x4(v295, 0, v_fmul32x4(v309, v310)));
                    v317 = v_fmuladd32x4(0, v302, v_fmuladd32x4(0, v295, v_fmuladd32x4(0, v310, v_fmuladd32x4(v35, v_shuffle32x4(v278, v278, 0, 0, 0, 0), v_fmuladd32x4(v264, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v274, v274, 0, 0, 0, 0)))))));
                    *(float_u *)v315 = as_f32((uint32_t)v_select32x4(insert128(v314, (uint32_t)-(int32_t)(as_f32((uint32_t)v314) < as_f32(as_u32(as_f32((uint32_t)v311) - v307) & 0x7fffffff)), 0, 32), v311, v312)) * *(float_u *)v315;
                    v318 = *(uint128_t *)&local_228[64];
                    v319 = v_fsub32x4(*(uint128_t *)&local_228[32], v318);
                    v320 = v_shuffle32x4(v319, v319, 1, 1, 5, 5);
                    v321 = v_fmuladd32x4(v_fneg32x4(v320), u128(0x8000000080000000, 0xbf80000080000000), v318);
                    v322 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v320, v318);
                    v323 = (uint32_t)v321;
                    v324 = (uint32_t)v322;
                    v325 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v287) & (uint32_t)v_fmul32x4(v289, v287);
                    v326 = v_fmuladd32x4(v302, 0, v_fmuladd32x4(v295, v_shuffle32x4(v325, v325, 0, 0, 0, 0), v313));
                    v327 = v_fmuladd32x4(v284, v302, v_fmuladd32x4(v295, 0, v313));
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v38 << 4)) = v_fmuladd32x4(v327, v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_fmuladd32x4(v326, v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_fmuladd32x4(v316, v_shuffle32x4(v323, v323, 0, 0, 0, 0), v317)));
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)(((char *)(v38)) + 8) << 4)) = v_fmuladd32x4(v327, v_shuffle32x4(v322, v322, 2, 2, 6, 6), v_fmuladd32x4(v326, v_shuffle32x4(v322, v322, 1, 1, 5, 5), v_fmuladd32x4(v316, v_shuffle32x4(v324, v324, 0, 0, 0, 0), v317)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    *(ptr_u *)local_228 = (void *)&g_14667af70;
                    ((struct class_146209118 *)((struct class_146209118 *)local_228))->dtor_4();
                    v102 = v5 - 32;
                    break;
                default:
                    __unreachable();
                }
                v5 = v102 + 32;
            continue_b19:
                v37 = v37 + 1;
                v36 = v36 + 16;
            } while (v37 < (int32_t)this->f0xd4_32);
        }
    }
    v328 = *(ptr_u *)&local_2b8[128];
    sub_14551a5f0(((struct class_14667b160 *)(this)), ((void *)(v2)), v328);
    v329 = ((char *)((void *)this)) + 32;
    v330 = *(uint128_t *)v329;
    v331 = *(ptr_u *)&local_198[40];
    v332 = *(ptr_u *)&local_198[104];
    v333 = ((char *)((void *)this)) + 48;
    v334 = v_fmul32x4(v_fadd32x4(v330, *(uint128_u *)v333), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v335 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v335 = v334;
    v336 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v336 = v_fmul32x4(v_fsub32x4(v330, v334), u128(0x3800010038000100, 0x3800010038000100));
    v337 = this->f0xd0_32;
    if (v337 >= 1) {
        v338 = (void *)this->f0xb0_64;
        if (*(uint64_u *)&local_2b8[136] == 0) {
            v339 = 0;
            v340 = ((char *)(v338)) + 4;
            do {
                v341 = *(uint128_t *)v336;
                v342 = v339 + 16;
                v343 = rcpps(v341);
                v344 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v343, v341, u128(0xbf800000bf800000, 0xbf800000bf800000)), v343, v_fneg32x4(v343)), v_fsub32x4(*(uint128_t *)v335, *(uint128_u *)(v2 + v339)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v340)) - 4) = v_shuffle16x8(v344, v344, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v340 = (uint16_t)(v344 >> 64);
                v339 = v342;
                v340 = ((char *)(v340)) + 6;
            } while ((uint64_t)((int64_t)v337 << 4) != v339);
        } else {
            v345 = (void *)this->f0x78_64;
            v346 = 0;
            v347 = 4;
            do {
                v348 = *(uint128_t *)v336;
                v349 = rcpps(v348);
                v350 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v349, v348, u128(0xbf800000bf800000, 0xbf800000bf800000)), v349, v_fneg32x4(v349)), v_fsub32x4(*(uint128_t *)v335, *(uint128_u *)(v2 + v346)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v351 = ((char *)(v338)) + v347;
                *(uint32_u *)(((char *)(v351)) - 4) = v_shuffle16x8(v350, v350, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v351 = (uint16_t)(v350 >> 64);
                v352 = this->f0x2c_32;
                v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
                v354 = *(uint128_t *)v336;
                v355 = v346 + 16;
                v356 = rcpps(v354);
                v357 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v335, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v328)) + v346), v_fadd32x4(v353, *(uint128_u *)v333)), v_fsub32x4(*(uint128_t *)v329, v353))), v_fmuladd32x4(v_fmuladd32x4(v356, v354, u128(0xbf800000bf800000, 0xbf800000bf800000)), v356, v_fneg32x4(v356)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v358 = ((char *)(v345)) + v347;
                *(uint32_u *)(((char *)(v358)) - 4) = v_shuffle16x8(v357, v357, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v358 = (uint16_t)(v357 >> 64);
                v346 = v355;
                v347 = v347 + 6;
            } while ((uint64_t)((int64_t)v337 << 4) != v346);
        }
    }
    sub_14551ab80(this);
    local_2c8 = v_fmul32x4(*(uint128_t *)(((char *)(v332)) + 80), *(uint128_u *)v331);
    sub_144ee47b0(this, &local_2c8);
    if (this->f0x10_8 == 4) {
        sub_144fbd000(this);
    }
    return;
}

struct class_14667bd60 *class_14667bd60::ctor_2(struct s_140652cf0_32 *a2)
{
    struct class_14667bd60 *self = this;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v8;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    if ((void *)a2 == self) {
        return self;
    }
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 1;
        v4 = (void *)sub_144d9c140(2, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x14_32 = v1;
    }
    self->f0x24_32 = 0;
    v5 = a2->f0x24_32;
    if (v5 == 0) {
        return self;
    }
    v6 = (void *)a2->f0x28_64;
    v7 = (void *)self->f0x28_64;
    v8 = (uint64_t)v5 << 2;
    if (self->f0x20_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        self->f0x28_64 = 0;
        self->f0x20_32 = 0;
        v7 = (void *)sub_144d9c140(2, v8);
        self->f0x28_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        self->f0x20_32 = v5;
    }
    memcpy(v7, v6, v8);
    self->f0x24_32 = v5;
    return self;
}

void class_14667b850__vf31(uint64_t a1, uint64_t a2, void *a3, int32_t a4)
{
    if (((a3 == NULL) | (a4 < 1)) == 0) {
        *(uint8_t *)a3 = 0;
    }
    return;
}

struct class_14667b850 *class_14667b850::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b850_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b850_vtbl *)((void *)&g_14667b850));
    this->f0x84_16 = 0;
    this->f0x88_64 = 0;
    this->f0x78_64 = 0;
    this->f0x7f_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 186) = v256(0, 0, 0, 0);
    this->f0xda_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    return this;
}

void class_14667b850__vf1(void)
{
    return;
}

void class_14667b850::vf15(struct s_1447ca6c0_1 *a2)
{
    struct class_14667b850 *self = this;
    v256_t v1, v2, v4, v6, v7;
    uint64_t v3, v12, v21;
    void *v5, *v8, *v10, *v11, *v13, *v20;
    int32_t v9;
    uint128_t v14, v15, v16, v17, v18, v19;
    int64_t v22;

    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = self->f0x88_64;
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)self)) + 48) = v1;
    *(v256_u *)(((char *)((void *)self)) + 80) = v2;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 112);
    v5 = ((char *)((void *)a2)) + 144;
    v6 = *(v256_u *)v5;
    v7 = *(v256_u *)&a2->f0xb0_64;
    *(v256_u *)&self->f0xd0_32 = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)&self->f0xb0_64 = v7;
    v8 = ((char *)((void *)self)) + 144;
    *(v256_u *)v8 = v6;
    *(v256_u *)(((char *)((void *)self)) + 112) = v4;
    self->f0x3c_32 = 1;
    self->f0x88_64 = v3;
    v9 = self->f0xd0_32;
    if (v9 >= 1) {
        v10 = (void *)a2->f0xb0_64;
        v11 = (void *)self->f0xb0_64;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = *(uint128_u *)v5;
            v15 = *(uint128_u *)(((char *)((void *)a2)) + 160);
            v16 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(((char *)(v13)) + 4), 32, 16);
            v17 = *(uint128_t *)v8;
            v18 = rcpps(v17);
            v19 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fadd32x4(v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v16, v16, 0, 1, 2, 0, 4, 5, 6, 7)))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0)), v_fneg64x4(v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0))))), *(uint128_u *)(((char *)((void *)self)) + 160)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v20 = ((char *)(v11)) + v12;
            *(uint32_u *)v20 = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v20)) + 4) = (uint16_t)(v19 >> 64);
            v12 = v12 + 6;
        } while ((uint64_t)(((int64_t)v9 << 1) + ((int64_t)v9 << 2)) != v12);
    }
    if ((int32_t)self->f0xd4_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            sub_1400f2140(((void *)(self->f0x88_64 + v21)), ((void *)(a2->f0x88_64 + v21)));
            v22 = v22 + 1;
            v21 = v21 + 16;
        } while (v22 < (int32_t)self->f0xd4_32);
    }
    if (a2->f0xc0_64 == 0) {
        return;
    }
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    sub_14017e560(self, ((struct s_14012ea30_0 *)(a2->f0xc0_64)), ((struct s_14017e560_2 *)(a2->f0xc8_64)), 0); return;
}

void sub_1447ca890(struct class_14667b360 *a1, struct class_14667b360 *a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10;
    float v3;
    void *v4, *v5;
    uint128_t local_48;

    v1 = *(uint32_u *)a3;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = as_f32((uint32_t)*(uint128_t *)a3);
    v4 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 64)), *(uint128_u *)v4, 0, 1, 2, 7);
    a1->f0x14_f32 = v3 * a2->f0x14_f32;
    v5 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 32)), *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 48));
    a1->f0x30_64 = v6;
    a1->f0x38_32 = (uint32_t)(v6 >> 64);
    local_48 = v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 80));
    sub_144ee47b0(a1, &local_48);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v2) * a2->f0x2c_f32);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v8) == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v5 = v_shuffle32x4(v8, *(uint128_u *)v5, 4, 5, 6, 3);
    }
    v9 = (uint128_t)as_u32(v3 * v3);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_shuffle32x4(v10, v_fmul32x4(v10, v2), 0, 1, 2, 7), *(uint128_u *)(((char *)((void *)a2)) + 96));
    return;
}

void sub_1447ca970(void *a1, void *a2)
{
    uint64_t v1;
    int8_t v2;
    void *v3;
    uint32_t v4;
    uint8_t v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a2;
        v3 = ((char *)(a2)) + 1;
        for (;;) {
            v4 = (int32_t)v2 - 48;
            if (v4 > 9) break;
            v5 = *(uint8_t *)v3;
            if (v5 == 0) {
                v1 = strtoul(a2, 0, 0);
                *(uint32_u *)a1 = v1;
                return;
            }
            v2 = v5;
            v3 = ((char *)(v3)) + 1;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1447ca9c0(struct class_14667c1b0 *a1, struct s_1447ca9c0_1 *a2)
{
    uint32_t v1;
    uint32_t local_9c;
    uint8_t local_98[128];

    if ((uint8_t)sub_1428ca730(a2, ((void *)("id:")), 1) == 0) {
        a1->f0x18_32 = 0;
    } else {
        if ((uint32_t)VCALL(a2, 2)(a2, local_98, 128)   == 0) {
            v1 = 0;
        } else {
            sub_1447ca970(&local_9c, local_98);
            v1 = local_9c;
        }
        a1->f0x18_32 = v1;
    }
    return a1->vt->vf23(a1, a2);
}

float sub_1447caa40(void *a1, float a2)
{
    float v1;

    v1 = *(float_u *)a1;
    if (!(v1 >= a2)) {
        *(float_u *)a1 = a2;
        return v1;
    }
    return v1;
}

float sub_1447caa50(void *a1)
{
    sub_1447caa40(a1, 0.0001f);
    sub_1447caa40(((char *)(a1)) + 4, 0.0001f);
    return sub_1447caa40(((char *)(a1)) + 8, 0.0001f);
}

struct class_14667b360 *class_14667b360::ctor_2(void *a2)
{
    uint128_t v1, v6, v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v2, *v8, *v13, *v30;
    uint64_t v3, v4, v5, v9, v10, v11, v28;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b360));
    sub_1447b67f0(((char *)((void *)this)) + 144);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9c_8 = 0;
    }
    sub_1453f5cd0(((char *)((void *)this)) + 160);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112);
    if (this->f0x98_16 == 0) {
        v1 = 0x7f7fffff;
    } else {
        v2 = (void *)this->f0x70_64;
        v3 = 0;
        v4 = 0;
        v1 = 0x7f7fffff;
        do {
            sub_145034b60(((char *)(v2)) + v3);
            v2 = (void *)this->f0x70_64;
            v5 = v4 + 1;
            v1 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), *(float_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + 44))), 0, 32);
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < this->f0x98_16);
    }
    if (this->f0x80_64 != 0 || this->f0x78_64 == 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128);
        if (this->f0x78_64 != 0) {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
        }
    } else {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 136);
    if (this->f0x88_64 != 0) {
        this->f0x9c_8 = this->f0x9c_8 | 1;
    }
    v6 = (uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 3.4028235e38f), 0, 32), u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a), v1);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v7) == 0) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v8 = ((char *)((void *)this)) + 32;
        *(uint128_t *)v8 = v_shuffle32x4(v7, *(uint128_u *)v8, 4, 5, 6, 3);
    }
    if (this->f0x98_16 != 0) {
        v9 = 0;
        v10 = 32;
        do {
            v9 = v9 + 1;
            v11 = this->f0x78_64 + v10;
            v12 = *(uint128_t *)v11;
            v13 = (void *)(v11 - 16);
            v14 = *(uint128_t *)v13;
            v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12);
            v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            *(uint128_t *)v11 = v19;
            v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v20, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            *(uint128_t *)(v11 - 32) = v27;
            *(uint128_t *)v13 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
            v28 = this->f0x80_64 + v10;
            v29 = *(uint128_t *)v28;
            v30 = (void *)(v28 - 16);
            v31 = *(uint128_t *)v30;
            v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v29);
            v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            *(uint128_t *)v28 = v36;
            v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v39 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v37, v_shuffle32x4(v31, v31, 1, 2, 4, 7)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            *(uint128_t *)(v28 - 32) = v44;
            *(uint128_t *)v30 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v38));
            v10 = v10 + 64;
        } while (v9 < this->f0x98_16);
    }
    return this;
}

struct class_14667b6b0 *class_14667b6b0::ctor_2(void *a2)
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667b6b0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 136);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 144);
    return this;
}

struct class_14667b780 *class_14667b780::ctor_2()
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b780_vtbl *)((void *)&g_14667b780));
    return this;
}

struct class_14667bba0 *class_14667bba0::ctor_2()
{
    struct class_14651c7e0 *v1;
    uint64_t v2;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667bba0_vtbl *)((void *)&g_14667bba0));
    if (this->f0x88_64 != 0) {
        v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v1->vt->vf5(v1, ((char *)((void *)this)) + 136, 1);
        v2 = this->f0x88_64;
        this->f0x5c_32 = (uint32_t)(v2 >> 32);
        this->f0x4c_32 = v2;
    }
    return this;
}

struct class_14667baa0 *class_14667baa0::ctor_2()
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667baa0_vtbl *)((void *)&g_14667baa0));
    return this;
}

struct s_1447caeb0_0 *sub_1447caeb0(struct s_1447caeb0_0 *a1, void *a2)
{
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 24);
    sub_145079fd0(((char *)((void *)a1)) + 32);
    sub_1402a4e60(((char *)((void *)a1)) + 40);
    a1->f0x38_8 = 0;
    return a1;
}

int8_t class_14667b090::vf23(struct s_1402bc310_32 *a2)
{
    uint128_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    VCALL(a2, 10)(a2, &local_58, 1);
    sub_1447caa50(&local_58);
    v1 = local_58;
    v2 = v_fmuladd32x4(v_fneg32x4(v1), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    this->f0x30_64 = v2;
    this->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v3 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v3, 0, 1, 2, 7);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_58, 1);
        local_38 = local_58;
        this->vt->vf4(this, &local_38);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v4 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, &local_58, 1);
        v4 = (uint64_t)&local_58;
    }
    local_48 = *(uint128_t *)v4;
    sub_144ee47b0(this, &local_48);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if ((uint32_t)VCALL(a2, 5)(a2, 1)   == 1) {
            v5 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v5 >> 32);
            this->f0x4c_32 = v5;
        }
    }
    this->vt->vf24(this);
    return 1;
}

void sub_1447cb040(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)(a1)) + 64));
    VCALL(a1, 4)(a1, &local_18);
    return;
}

void class_14667b160::sub_1447cb070()
{
    struct class_14667b160 *self = this;
    uint16_t v1;
    int32_t v2, v8, v29, v71, v78;
    void *v3, *v4, *v5, *v6, *v23, *v24, *v39, *v40, *v62, *v66, *v67, *v73, *v84, *v88;
    uint128_t v7, v10, v12, v15, v16, v17, v18, v19, v25, v27, v28, v30, v31, v35, v36, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v64, v65, v68, v70, v74, v76, v77, v80, v81, v85, v86, v87, v89, v90, v91, v92, v93, v94;
    struct s_1447cb070_32 *v9;
    double v11;
    v256_t v13, v14, v20, v21, v26;
    uint64_t v22, v37, v72, v75, v82, v83;
    uint32_t v32, v38;
    struct s_14010e720_1 *v33, *v34;
    struct s_1447cb070_33 *v69, *v79;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[26];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d8[76];

    v1 = self->f0xd4_16;
    sub_144ec6720();
    v2 = self->f0xd0_32;
    v3 = (void *)sub_144f97130(v2 > -1 ? (int64_t)v2 << 4 : -1);
    v4 = (void *)sub_144f97130((uint32_t)v1 << 6);
    v5 = (void *)sub_144f97130((uint64_t)v1 * 22);
    sub_144ec6670();
    v6 = ((char *)((void *)self)) + 144;
    v7 = *(uint128_t *)v6;
    v8 = self->f0xd0_32;
    v9 = (struct s_1447cb070_32 *)self->f0xb0_64;
    v10 = v_fconvert32to64x2((uint64_t)v7);
    v11 = (double)as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    if (v8 < 1) {
        v12 = *(uint128_u *)(((char *)((void *)self)) + 160);
        v13 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 1, 2, 0), v_shuffle64x4(zext256_64(as_u64(v11)), zext256_64(as_u64(v11)), 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
        v14 = v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0));
        v15 = trunc128_256(v13);
        v16 = extract128_256(v13, 128);
        v17 = trunc128_256(v14);
        v18 = extract128_256(v14, 128);
    } else {
        v19 = *(uint128_u *)(((char *)((void *)self)) + 160);
        v20 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 1, 2, 0), v_shuffle64x4(zext256_64(as_u64(v11)), zext256_64(as_u64(v11)), 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
        v21 = v_fconvert32to64x4(v_shuffle32x4(v19, v19, 0, 1, 2, 0));
        v22 = 0;
        v23 = v3;
        do {
            v24 = ((char *)((void *)v9)) + v22;
            v25 = insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(((char *)(v24)) + 4), 32, 16);
            v22 = v22 + 6;
            *(uint128_t *)v23 = v_fconvert64to32x4(v_fmuladd64x4(v20, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v25, v25, 0, 1, 2, 0, 4, 5, 6, 7))), v21));
            v23 = ((char *)(v23)) + 16;
        } while ((uint64_t)(((int64_t)v8 << 1) + ((int64_t)v8 << 2)) != v22);
        v26 = v_shuffle64x4(v21, v21, 0, 1, 2, 0);
        v15 = trunc128_256(v20);
        v16 = extract128_256(v20, 128);
        v17 = trunc128_256(v26);
        v18 = extract128_256(v26, 128);
    }
    v27 = insert128((uint128_t)v9->f0x0_32, v9->f0x4_16, 32, 16);
    local_278 = 0;
    v28 = v_fconvert64to32x4(v_fmuladd64x4(concat256_128(v16, v15), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v27, v27, 0, 1, 2, 0, 4, 5, 6, 7))), concat256_128(v18, v17)));
    local_268 = v28;
    v29 = self->f0xd4_32;
    if (v29 == 0) {
        v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v32 = 0;
    } else {
        local_280 = (uint64_t)v3;
        v33 = (struct s_14010e720_1 *)self->f0x88_64;
        v34 = v33;
        v35 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v37 = (int64_t)v29 << 4;
        do {
            v38 = (uint64_t)v33 - self->f0x88_64;
            *(ptr_u *)local_258 = self;
            *(ptr_u *)&local_258[8] = local_218;
            *(ptr_u *)&local_258[16] = local_1d8;
            *(uint16_u *)&local_258[24] = (uint16_t)(v38 >> 4);
            v39 = ((char *)(v4)) + ((uint32_t)(uint16_t)(v38 >> 4) << 6);
            if (self->f0x143_8 == 1) {
                v40 = ((char *)(v39)) + 16;
                *(v256_u *)local_1d8 = *(v256_u *)&g_149e4eca8;
                if ((uint8_t)((fn_t)*(uint64_u *)&local_1d8[24])(local_1d8, local_258, v39, v40)   != 0) {
                    v41 = *(uint128_t *)v39;
                    v42 = *(uint128_t *)v40;
                    v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v41, v42));
                    *(uint128_t *)(((char *)(v39)) + 32) = v43;
                    v44 = v_fsub32x4(v43, v42);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    *(uint128_t *)(((char *)(v39)) + 48) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                    goto continue_b11;
                }
            }
            sub_14010e720(self, v34, ((struct class_14667b090 *)(local_1d8)), local_218);
            v49 = *(uint128_t *)&local_1d8[32];
            v50 = *(uint128_t *)&local_218[16];
            v51 = *(uint128_t *)&local_218[32];
            v52 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v49, *(uint128_u *)&local_1d8[48]), v49);
            v53 = *(uint128_t *)local_218;
            v54 = (uint32_t)v52;
            v55 = *(uint32_u *)&local_1d8[68];
            v56 = *(uint32_u *)&local_1d8[72];
            v57 = v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v58 = *(uint32_u *)&local_1d8[64];
            v59 = *(uint32_u *)&local_1d8[20];
            v60 = v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_218[48])));
            v41 = v_fsub32x4(v60, v57);
            v42 = v_fadd32x4(v60, v57);
            *(uint128_t *)v39 = v41;
            *(uint128_t *)(((char *)(v39)) + 16) = v42;
            *(uint128_t *)(((char *)(v39)) + 32) = v60;
            *(uint128_t *)(((char *)(v39)) + 48) = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        continue_b11:
            v35 = v_fmax_x86_32x4(v35, v42);
            v61 = *(uint128_t *)(((char *)(v39)) + 32);
            v36 = v_fmin_x86_32x4(v36, v41);
            local_228 = *(uint128_t *)(((char *)(v39)) + 48);
            local_238 = v61;
            sub_1447c3780(&local_268, &local_278, &local_238, &local_228);
            v33 = ((struct s_14010e720_1 *)(((char *)((void *)v33)) + 16));
            v34 = ((struct s_14010e720_1 *)(((char *)((void *)v34)) + 16));
            v37 = v37 - 16;
        } while (v37 != 0);
        v30 = v_fadd32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v31 = v_fadd32x4(v36, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
        v28 = local_268;
        v32 = local_278;
        v3 = (void *)local_280;
    }
    v62 = ((char *)((void *)self)) + 32;
    v63 = v_shuffle32x4(v30, *(uint128_u *)v62, 0, 1, 2, 7);
    *(uint128_t *)v62 = v63;
    self->f0x30_64 = v31;
    self->f0x38_32 = (uint32_t)(v31 >> 64);
    v64 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v65 = v_fmul32x4(v_fadd32x4(v63, *(uint128_u *)&self->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = ((char *)((void *)self)) + 160;
    *(uint128_t *)v66 = v65;
    *(uint128_t *)v6 = v_fmul32x4(v_fsub32x4(v63, v65), u128(0x3800010038000100, 0x3800010038000100));
    v67 = ((char *)((void *)self)) + 64;
    *(uint128_t *)v67 = v_shuffle32x4(v28, *(uint128_u *)v67, 0, 1, 2, 7);
    self->f0x14_32 = v32;
    v68 = v_fsub32x4(v30, v31);
    v69 = (struct s_1447cb070_33 *)self->f0x130_64;
    v70 = rcpps(v68);
    *(uint128_t *)v69 = v31;
    *(uint128_t *)(((char *)((void *)v69)) + 16) = v30;
    *(uint128_t *)(((char *)((void *)v69)) + 32) = v_fmul32x4(v_fadd32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v69)) + 48) = v_fmul32x4(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
    *(uint128_t *)(((char *)((void *)v69)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v68);
    v71 = self->f0xd0_32;
    if (v71 >= 1) {
        v72 = 0;
        v73 = (void *)(self->f0xb0_64 + 4);
        do {
            v74 = *(uint128_t *)v6;
            v75 = v72 + 16;
            v76 = rcpps(v74);
            v77 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v66, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v3)) + v72), v31), v30)), v_fmuladd32x4(v_fmuladd32x4(v76, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint32_u *)(((char *)(v73)) - 4) = v_shuffle16x8(v77, v77, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v73 = (uint16_t)(v77 >> 64);
            v72 = v75;
            v73 = ((char *)(v73)) + 6;
        } while ((uint64_t)((int64_t)v71 << 4) != v72);
    }
    v78 = self->f0xd4_32;
    v79 = (struct s_1447cb070_33 *)self->f0x130_64;
    if (v78 != 0) {
        v80 = *(uint128_t *)(((char *)((void *)v79)) + 32);
        v81 = *(uint128_t *)(((char *)((void *)v79)) + 48);
        v82 = 0;
        v83 = (int64_t)v78 << 4;
        do {
            v84 = ((char *)(v4)) + ((uint32_t)(uint16_t)v82 << 6);
            v85 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v84, v80), v81), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v86 = v_ftosi_rtz32x4(v85);
            v87 = *(uint128_t *)(((char *)(v84)) + 16);
            v88 = ((char *)(v5)) + (uint64_t)(uint16_t)v82 * 22;
            *(uint32_u *)v88 = v_shuffle16x8(v86, v86, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v88)) + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v85, v85, 1, 2)));
            v89 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v87, v80), v81), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v90 = v_ftosi_rtz32x4(v89);
            v91 = *(uint128_t *)(((char *)(v84)) + 32);
            *(uint32_u *)(((char *)(v88)) + 16) = v_shuffle16x8(v90, v90, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v88)) + 20) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2)));
            v92 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v91, v80), v81), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000));
            v93 = v_shuffle64x2(v92, v92, 1, 2);
            v94 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v92, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92));
            *(uint32_u *)(((char *)(v88)) + 6) = v_shuffle16x8(v94, v94, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v88)) + 10) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v93));
            *(uint16_u *)(((char *)(v88)) + 14) = v82;
            v82 = v82 + 1;
            v83 = v83 - 16;
        } while (v83 != 0);
    }
    sub_145035c10(((void *)(v79->f0x50_64)), v79->f0x58_32, v5);
    sub_144ec6720();
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    sub_144ec6670();
    return;
}

void sub_1447cb7d0(struct s_1447cb7d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8;
    struct s_1447cb7d0_32 *v5, *v9;

    sub_144ec6720();
    v1 = (int32_t)a1->f0xd4_32;
    v2 = (void *)sub_144f97130(mulhi_u64(v1, 22) == 0 ? v1 * 22 : 0xffffffffffffffff);
    sub_144ec6670();
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = (struct s_1447cb7d0_32 *)a1->f0x130_64;
    *(uint128_t *)v5 = v4;
    *(uint128_t *)(((char *)((void *)v5)) + 16) = v3;
    v6 = v_fsub32x4(v3, v4);
    v7 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v8 = rcpps(v6);
    *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v5)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v5)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6);
    sub_1447c5b70(a1, v2);
    v9 = (struct s_1447cb7d0_32 *)a1->f0x130_64;
    sub_145035c10(((void *)(v9->f0x50_64)), v9->f0x58_32, v2);
    sub_144ec6720();
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144ec6670(); return;
}

void sub_1447cb8c0(struct class_14667b160 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37;
    void *v3, *v6, *v8, *v34;
    struct s_1447cb8c0_32 *v10;
    uint64_t v35;
    uint32_t v36;
    uint16_t v38;
    uint8_t local_a8[16];

    sub_145034e00(((struct class_14667b510 *)(a1)), 8, 0, 1, 12, 0);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v1);
    a1->f0x30_64 = v2;
    a1->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)a1)) + 32;
    v4 = v_shuffle32x4(v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint128_t *)v3 = v4;
    v5 = v_fmul32x4(v_fadd32x4(v4, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v6 = v5;
    v7 = v_fmul32x4(v_fsub32x4(v4, v5), u128(0x3800010038000100, 0x3800010038000100));
    v8 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v8 = v7;
    *(uint64_u *)a1->f0xf0_64 = 0;
    a1->f0x2c_32 = *(uint32_u *)(g_146180e38 + ((uint64_t)(v_eq32x4(v7, v7) != 0) << 2));
    v9 = *(uint128_t *)v8;
    v10 = (struct s_1447cb8c0_32 *)a1->f0xb0_64;
    v11 = rcpps(v9);
    v12 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v6, v_fadd32x4(u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a), *(uint128_u *)a2)), v_fmuladd32x4(v_fmuladd32x4(v11, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x0_32 = v_shuffle16x8(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x4_16 = (uint16_t)(v12 >> 64);
    v13 = *(uint128_t *)v8;
    v14 = rcpps(v13);
    v15 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0xbf8000003f800000, 0x3f800000bf800000), u128(0x3b23d70abb23d70a, 0xbb23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x6_32 = v_shuffle16x8(v15, v15, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0xa_16 = (uint16_t)(v15 >> 64);
    v16 = *(uint128_t *)v8;
    v17 = rcpps(v16);
    v18 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0xbf8000003f800000, 0xbf800000bf800000), u128(0x3b23d70abb23d70a, 0x3b23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0xc_32 = v_shuffle16x8(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x10_16 = (uint16_t)(v18 >> 64);
    v19 = *(uint128_t *)v8;
    v20 = rcpps(v19);
    v21 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0x3f8000003f800000, 0xbf8000003f800000), u128(0xbb23d70abb23d70a, 0x3b23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x12_32 = v_shuffle16x8(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x16_16 = (uint16_t)(v21 >> 64);
    v22 = *(uint128_t *)v8;
    v23 = rcpps(v22);
    v24 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fadd32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf800000bf800000), *(uint128_u *)a2, u128(0xbb23d70a3b23d70a, 0xbb23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x18_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x1c_16 = (uint16_t)(v24 >> 64);
    v25 = *(uint128_t *)v8;
    v26 = rcpps(v25);
    v27 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v_fadd32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0xbf8000003f800000), *(uint128_u *)a2, u128(0x3b23d70a3b23d70a, 0xbb23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x1e_32 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x22_16 = (uint16_t)(v27 >> 64);
    v28 = *(uint128_t *)v8;
    v29 = rcpps(v28);
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fadd32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)v6), u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x24_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x28_16 = (uint16_t)(v30 >> 64);
    v31 = *(uint128_t *)v8;
    v32 = rcpps(v31);
    v33 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fadd32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), *(uint128_u *)a2, u128(0xbb23d70a3b23d70a, 0x3b23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x2a_32 = v_shuffle16x8(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x2e_16 = (uint16_t)(v33 >> 64);
    v34 = (void *)&g_14667b042;
    v35 = 0;
    v36 = 0;
    do {
        v37 = *(uint32_u *)v34;
        v38 = *(uint16_u *)(((char *)(v34)) - 2);
        *(uint32_u *)local_a8 = 0;
        *(uint16_u *)&local_a8[14] = 0xffff;
        *(uint32_u *)&local_a8[10] = 0xffffffff;
        *(uint16_u *)&local_a8[4] = v38;
        *(uint32_u *)&local_a8[6] = v_shuffle16x8(v37, v37, 1, 0, 2, 3, 4, 5, 6, 7);
        sub_1400f2140(((void *)(a1->f0x88_64 + v35)), local_a8);
        a1->vt->vf30(a1, v36, 0);
        v34 = ((char *)(v34)) + 6;
        v35 = v35 + 16;
        v36 = v36 + 1;
    } while (v35 != 192);
    sub_1447c6f60(((struct class_14667b510 *)(a1)));
    ((struct class_14667b160 *)(a1))->sub_1447c5a30();
    sub_140834e60(a1);
    ((struct class_14667b160 *)(a1))->sub_1447cb070(); return;
}

void sub_1447cbce0(struct class_14667b290 *a1, void *a2)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x14_f32 - a1->f0x2c_f32;
    v2 = (uint128_t)as_u32(v1 + v1);
    local_18 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_28 = *(uint128_t *)a2;
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

void sub_1447cbd20(struct class_14667b290 *a1, float a2)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a1->f0x2c_32;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

void sub_1447cbd50(struct class_14667b290 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = a1->f0x2c_32;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

int32_t sub_1447cbd80(float a1, float a2, struct s_1447cbd80_2 *a3, void *a4)
{
    float v1, v2, v3, v5, v8, v9, v10;
    uint128_t v4, v6, v7;

    v1 = *(float_u *)a4;
    if (v1 > a2) {
        return 0;
    }
    v2 = a3->f0x4_f32;
    v3 = a1 - v1;
    if (v2 > v3) {
        return 0;
    }
    if (as_f32(as_u32(v3) ^ 0x80000000) > v2) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = f32_fma(a2, a2, -v1);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 4, 6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v8 > v5) {
        return 0;
    }
    v9 = a1 - a2;
    if (!(v2 > v9)) {
        if (!(as_f32(as_u32(v9) ^ 0x80000000) > v2)) {
            return 1;
        }
        v10 = v2 + v9;
    } else {
        v10 = v2 - v9;
    }
    if (!(f32_fma(v10, v10, v8) > v5)) {
        return 1;
    }
    return 0;
}

int8_t class_14667b290::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    local_6c = (uint32_t)VCALL(a2, 8)(a2, 1);
    sub_1428ca690(a2);
    local_70 = (uint32_t)VCALL(a2, 8)(a2, 1);
    sub_1447caa40(&local_6c, 0.0f);
    sub_1447caa40(&local_70, 0.0f);
    sub_14517f870(this, local_70, local_6c);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("halfheight:")), 1) != 0) {
        VCALL(a2, 8)(a2, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_38, 1);
        local_48 = local_38;
        this->vt->vf4(this, &local_48);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v1 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, local_58, 1);
        v1 = (uint64_t)local_58;
    }
    local_68 = *(uint128_t *)v1;
    sub_144ee47b0(this, &local_68);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if ((uint32_t)VCALL(a2, 5)(a2, 1)   == 1) {
            v2 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v2 >> 32);
            this->f0x4c_32 = v2;
        }
    }
    return 1;
}

int8_t class_14667b360::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v11, v30, v36;
    uint8_t v3, v33;
    uint32_t v4, v5, v10, v32;
    uint16_t v9, v31;
    struct s_14017dc60_0 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    v256_t v29;
    void *v34, *v35, *v37;
    uint8_t local_202;
    uint8_t local_201;
    uint64_t local_200;
    uint128_t local_1f8;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1428ca690(a2);
    v1 = VCALL(a2, 5)(a2, 1);
    v2 = sub_1428ca730(a2, ((void *)("allowInternalMotion")), 1);
    sub_145034ac0(((struct s_14002eb40_35 *)(this)), (uint16_t)v1, (uint8_t)v2, 0);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) == 0) {
    } else {
        VCALL(a2, 10)(a2, &local_1f8, 1);
        local_d8 = local_1f8;
        this->vt->vf4(this, &local_d8);
    }
    v3 = (uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1);
    local_202 = v3;
    if (v3 != 0) {
        VCALL(a2, 10)(a2, &local_1f8, 1);
        local_e8 = local_1f8;
        sub_144ee47b0(this, &local_e8);
    }
    if (this->f0x9a_16 != 0) {
        v4 = 0;
        do {
            if ((uint8_t)sub_1428ca730(a2, ((void *)("boundflags:")), 1) != 0) {
                VCALL(a2, 7)(a2, 1);
            }
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < this->f0x9a_16);
    }
    v6 = sub_1428ca730(a2, ((void *)("materials:")), 1);
    local_201 = v2;
    if ((uint8_t)v6 == 0) {
        local_200 = 0;
        v7 = 0;
    } else {
        v8 = VCALL(a2, 5)(a2, 1);
        if ((uint32_t)v8 != 1) {
            local_200 = 0;
            v7 = 0;
        } else {
            local_200 = (v8 & 0xffffffffffffff00) | 1;
            v7 = sub_1447c2870(a2);
        }
    }
    if (this->f0x9a_16 == 0) {
        v9 = 0;
    } else {
        v10 = 0;
        do {
            if ((uint8_t)sub_1428ca730(a2, ((void *)("bound:")), 0) == 0) goto continue_b29;
            sub_1428ca690(a2);
            v11 = VCALL(a2, 5)(a2, 1);
            if ((uint8_t)sub_1428ca730(a2, ((void *)("name:")), 1) == 0) {
                v12 = (struct s_14017dc60_0 *)sub_1447ccc70(a2);
            } else {
                VCALL(a2, 2)(a2, local_1e8, 256);
                v12 = (struct s_14017dc60_0 *)sub_1447cc500(local_1e8);
            }
            sub_1450349c0(((struct s_14002eb40_35 *)(this)), (uint16_t)v11, v12, 1, 0);
            sub_14017dc60(v12, 1);
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(uint32_u *)local_1e8 = 0x3f800000;
            *(uint32_u *)&local_1e8[20] = 0x3f800000;
            *(uint32_u *)&local_1c8[8] = 0x3f800000;
            if ((uint8_t)sub_1428ca730(a2, ((void *)("matrix:")), 1) == 0) {
                if ((uint8_t)sub_1428ca730(a2, ((void *)("position:")), 1) != 0) {
                    VCALL(a2, 10)(a2, &local_1c8[16], 1);
                }
            } else {
                VCALL(a2, 10)(a2, local_1e8, 1);
                VCALL(a2, 10)(a2, &local_1e8[16], 1);
                VCALL(a2, 10)(a2, local_1c8, 1);
                VCALL(a2, 10)(a2, &local_1c8[16], 1);
            }
            v13 = *(uint128_t *)local_1c8;
            v14 = *(uint128_t *)&local_1e8[16];
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
            v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            *(uint128_t *)local_1c8 = v19;
            v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v20, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            *(uint128_t *)local_1e8 = v27;
            v28 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
            *(uint128_t *)&local_1e8[16] = v28;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_1c8[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                *(uint64_u *)local_1e8 = 0x3f800000;
                *(uint64_u *)&local_1e8[8] = 0;
                *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1e8[24] = 0;
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0x3f800000;
                *(uint128_t *)&local_1c8[16] = 0;
            }
            v29 = *(v256_u *)local_1e8;
            v30 = this->f0x78_64 + ((uint32_t)(uint16_t)v11 << 6);
            *(v256_u *)(v30 + 32) = *(v256_u *)local_1c8;
            *(v256_u *)v30 = v29;
            this->f0x9c_8 = this->f0x9c_8 | 4;
        continue_b29:
            v31 = this->f0x9a_16;
            v32 = v10 + 1;
            v10 = v32;
        } while ((uint16_t)v10 < v31);
        v9 = v31;
    }
    if (local_201 == 0) {
        v33 = local_202;
    } else {
        v34 = (void *)this->f0x78_64;
        v35 = (void *)this->f0x80_64;
        v33 = local_202;
        if (v35 != v34) {
            memcpy(v35, v34, (uint32_t)v9 << 6);
            v9 = this->f0x9a_16;
        }
    }
    if (((uint8_t)local_200 & (v9 != 0)) == 1) {
        v36 = 0;
        do {
            v37 = *(ptr_u *)(this->f0x70_64 + (v36 << 3));
            if (v37 != NULL) {
                VCALL(v37, 12)(v37, v7, 0xffffffff);
                v9 = this->f0x9a_16;
            }
            v36 = v36 + 1;
        } while (v36 < v9);
    }
    if (v33 == 0) {
        sub_141884c70(((struct s_14002eb40_35 *)(this)));
    }
    this->vt->vf24(this);
    sub_145035af0(((struct s_14002eb40_35 *)(this)), 1);
    this->vt->vf3(this);
    sub_144f5b4e0(((struct s_14002eb40_35 *)(this)), local_1e8);
    return 1;
}

void *sub_1447cc500(void *a1)
{
    bool v1;
    uint64_t v2, v5;
    struct s_140715f40_0 *v3;
    struct s_140048b50_0 *v4;
    struct class_14667c1b0 *v6;
    void *v7, *v8, *v9;
    uint8_t local_398[32];
    uint128_t local_378;
    uint8_t local_368[572];
    uint8_t local_128[264];

    sub_145515b40(local_128, a1, 256);
    v1 = strchr(local_128, 47) == 0;
    if (v1) {
        v2 = (uint64_t)local_128;
    } else {
        sub_14128b9b0(local_368, 256, local_128);
        v3 = (struct s_140715f40_0 *)sub_140643cd0();
        sub_140715f40(v3, local_368);
        v2 = ((uint64_t)(sub_1454524e0(local_128)));
    }
    v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)(v2)), ((void *)("bnd")), 1);
    if (v4 == NULL) {
        strcpy_s(local_368, 256, ((void *)(v2)));
        strcat_s(local_368, 256, ((void *)("/bound")));
        v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
        if (v4 == NULL) {
            strcpy_s(local_368, 256, ((void *)(v2)));
            v5 = *(uint64_u *)strcat_s;
            ((fn_t)v5)(local_368, 256, &g_146789896);
            ((fn_t)v5)(local_368, 256, v2);
            v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
            if (v4 == NULL) {
                strcpy_s(local_368, 256, ((void *)(v2)));
                strcat_s(local_368, 256, ((void *)("/bound/bound")));
                v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
                if (v4 == NULL) {
                    sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)(v2)), ((void *)("bbnd")), 1);
                    v6 = NULL;
                    goto L_b8;
                }
            }
        }
    }
    *(ptr_u *)local_368 = (void *)&g_14668a310;
    *(uint32_u *)&local_368[568] = 0;
    sub_145ebd9e0(((struct s_145ebd9e0_0 *)(local_368)), v2, v4);
    sub_1428ca690(local_368);
    ((struct class_14668a310 *)((struct class_14668a310 *)local_368))->vf2(local_398, 30);
    if ((uint32_t)_stricmp(local_398, ((void *)("1.01"))) == 0) {
        v6 = NULL;
    } else {
        if ((uint32_t)_stricmp(local_398, ((void *)("1.1"))) != 0) {
            if ((uint32_t)_stricmp(local_398, ((void *)("1.10"))) != 0) goto L_b14;
        }
        sub_1428ca690(local_368);
        ((struct class_14668a310 *)((struct class_14668a310 *)local_368))->vf2(local_398, 30);
        if ((uint32_t)_stricmp(local_398, ((void *)("SPHERE"))) == 0) {
            v6 = (struct class_14667c1b0 *)sub_144d9c160(112);
            if (v6 == NULL) goto L_b41;
            ((struct class_14667b950 *)((struct class_14667b950 *)v6))->ctor(1.0f);
        } else {
            if ((uint32_t)_stricmp(local_398, ((void *)("HOTDOG"))) != 0) {
                if ((uint32_t)_stricmp(local_398, ((void *)("CAPSULE"))) != 0) {
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_CAPSULE"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(144);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667bba0 *)((struct class_14667bba0 *)v6))->ctor();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("BOX"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(112);
                        if (v6 == NULL) goto L_b41;
                        local_378 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        class_14667b090__ctor((struct class_14667b090 *)v6, &local_378);
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_BOX"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(256);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667baa0 *)((struct class_14667baa0 *)v6))->ctor();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_CYLINDER"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(144);
                        if (v6 == NULL) goto L_b41;
                        sub_1413b9500(((struct class_14667bc70 *)(v6)));
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("GEOMETRY"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(304);
                        if (v6 == NULL) goto L_b41;
                        class_14667b510__ctor((struct class_14667b510 *)v6);
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("DISC"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(128);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667b440 *)((struct class_14667b440 *)v6))->ctor_2();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("CYLINDER"))) == 0) {
                        v6 = (struct class_14667c1b0 *)sub_144d9c160(128);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
                        v6->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
                        v6->f0x10_32 = 511;
                        v6->f0x14_64 = 0;
                        *(v256_u *)&v6->f0x30_64 = v256(0, 0, 0, 0);
                        v7 = ((char *)((void *)v6)) + 64;
                        *(v256_u *)v7 = v256(0, 0, 0, 0);
                        v8 = ((char *)((void *)v6)) + 96;
                        *(uint64_u *)v8 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
                        v9 = ((char *)((void *)v6)) + 32;
                        *(uint64_u *)v9 = 0;
                        *(uint64_u *)(((char *)(v9)) + 8) = 0x3d23d70a00000000;
                        v6->f0x3c_32 = 1;
                        v6->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
                        v6->f0x10_8 = 9;
                        v6->f0x30_64 = 0xbf800000bf800000;
                        v6->f0x38_32 = 0xbf800000;
                        *(uint64_u *)v9 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v9)) + 8) = 0x3d23d70a3f800000;
                        v6->f0x14_32 = rcpss(rsqrtss(0x40000000));
                        sub_1450e6ed0(1.0f, 2.0f, v8);
                        v6->f0x6c_32 = 0x40c90fdb;
                        v6->vt->vf12(v6, 0, 0xffffffff);
                        *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)v6)) + 112) = 0;
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("OCTREE"))) != 0) {
                        if ((uint32_t)_stricmp(local_398, ((void *)("QUADTREE"))) != 0) {
                            if ((uint32_t)_stricmp(local_398, ((void *)("COMPOSITE"))) == 0) {
                                v6 = (struct class_14667c1b0 *)sub_144d9c160(176);
                                if (v6 == NULL) goto L_b41;
                                ((struct class_14667b360 *)((struct class_14667b360 *)v6))->ctor();
                                goto L_b39;
                            }
                            if ((uint32_t)_stricmp(local_398, ((void *)("BVH"))) != 0) {
                                if ((uint32_t)_stricmp(local_398, ((void *)("HEIGHTFIELD"))) == 0) {
                                    v6 = (struct class_14667c1b0 *)sub_144d9c160(176);
                                    if (v6 == NULL) goto L_b41;
                                    ((struct class_14667b6b0 *)((struct class_14667b6b0 *)v6))->ctor();
                                    goto L_b39;
                                }
                                if ((*(uint64_u *)&g_149e4ed78 | *(uint64_u *)&g_149e4ed68) == 0) goto L_b14;
                                v6 = (struct class_14667c1b0 *)((fn_t)*(uint64_u *)&g_149e4ed80)(&g_149e4ed68, local_398);
                                if (v6 != NULL) goto L_b39;
                                goto L_b14;
                            }
                        }
                    }
                    v6 = (struct class_14667c1b0 *)sub_144d9c160(336);
                    if (v6 == NULL) goto L_b41;
                    ((struct class_14667b160 *)((struct class_14667b160 *)v6))->ctor_2();
                    goto L_b39;
                }
            }
            v6 = (struct class_14667c1b0 *)sub_144d9c160(128);
            if (v6 == NULL) goto L_b41;
            ((struct class_14667b290 *)((struct class_14667b290 *)v6))->ctor();
        }
    L_b39:
        if ((uint8_t)sub_1447ca9c0(v6, ((struct s_1402bc310_32 *)(local_368))) == 0) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        L_b41:
            v6 = NULL;
        }
        sub_140048b50(v4);
    }
L_b8:
    if (v1) {
        return (void *)v6;
    }
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    return (void *)v6;
L_b14:
    if (!v1) {
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    }
    return NULL;
}

void *sub_1447ccc70(struct s_1447ccc70_0 *a1)
{
    struct class_14667c1b0 *v1;
    void *v2, *v3, *v4;
    uint8_t local_48[32];
    uint128_t local_28;

    sub_1428ca690(a1);
    VCALL(a1, 2)(a1, local_48, 30);
    if ((uint32_t)_stricmp(local_48, ((void *)("1.01"))) == 0) {
        return NULL;
    }
    if ((uint32_t)_stricmp(local_48, ((void *)("1.1"))) != 0) {
        if ((uint32_t)_stricmp(local_48, ((void *)("1.10"))) != 0) {
            return NULL;
        }
    }
    sub_1428ca690(a1);
    VCALL(a1, 2)(a1, local_48, 30);
    if ((uint32_t)_stricmp(local_48, ((void *)("SPHERE"))) == 0) {
        v1 = (struct class_14667c1b0 *)sub_144d9c160(112);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b950 *)((struct class_14667b950 *)v1))->ctor(1.0f);
    } else {
        if ((uint32_t)_stricmp(local_48, ((void *)("HOTDOG"))) != 0) {
            if ((uint32_t)_stricmp(local_48, ((void *)("CAPSULE"))) != 0) {
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_CAPSULE"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(144);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667bba0 *)((struct class_14667bba0 *)v1))->ctor();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("BOX"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(112);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    class_14667b090__ctor((struct class_14667b090 *)v1, &local_28);
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_BOX"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(256);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667baa0 *)((struct class_14667baa0 *)v1))->ctor();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_CYLINDER"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(144);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    sub_1413b9500(((struct class_14667bc70 *)(v1)));
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("GEOMETRY"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(304);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    class_14667b510__ctor((struct class_14667b510 *)v1);
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("DISC"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(128);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667b440 *)((struct class_14667b440 *)v1))->ctor_2();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("CYLINDER"))) == 0) {
                    v1 = (struct class_14667c1b0 *)sub_144d9c160(128);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
                    v1->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
                    v1->f0x10_32 = 511;
                    v1->f0x14_64 = 0;
                    *(v256_u *)&v1->f0x30_64 = v256(0, 0, 0, 0);
                    v2 = ((char *)((void *)v1)) + 64;
                    *(v256_u *)v2 = v256(0, 0, 0, 0);
                    v3 = ((char *)((void *)v1)) + 96;
                    *(uint64_u *)v3 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
                    v4 = ((char *)((void *)v1)) + 32;
                    *(uint64_u *)v4 = 0;
                    *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
                    v1->f0x3c_32 = 1;
                    v1->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
                    v1->f0x10_8 = 9;
                    v1->f0x30_64 = 0xbf800000bf800000;
                    v1->f0x38_32 = 0xbf800000;
                    *(uint64_u *)v4 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a3f800000;
                    v1->f0x14_32 = rcpss(rsqrtss(0x40000000));
                    sub_1450e6ed0(1.0f, 2.0f, v3);
                    v1->f0x6c_32 = 0x40c90fdb;
                    v1->vt->vf12(v1, 0, 0xffffffff);
                    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)v1)) + 112) = 0;
                    goto L_b25;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("OCTREE"))) != 0) {
                    if ((uint32_t)_stricmp(local_48, ((void *)("QUADTREE"))) != 0) {
                        if ((uint32_t)_stricmp(local_48, ((void *)("COMPOSITE"))) == 0) {
                            v1 = (struct class_14667c1b0 *)sub_144d9c160(176);
                            if (v1 == NULL) {
                                return NULL;
                            }
                            ((struct class_14667b360 *)((struct class_14667b360 *)v1))->ctor();
                            goto L_b24;
                        }
                        if ((uint32_t)_stricmp(local_48, ((void *)("BVH"))) != 0) {
                            if ((uint32_t)_stricmp(local_48, ((void *)("HEIGHTFIELD"))) != 0) {
                                return NULL;
                            }
                            v1 = (struct class_14667c1b0 *)sub_144d9c160(176);
                            if (v1 == NULL) {
                                return NULL;
                            }
                            ((struct class_14667b6b0 *)((struct class_14667b6b0 *)v1))->ctor();
                            goto L_b24;
                        }
                    }
                }
                v1 = (struct class_14667c1b0 *)sub_144d9c160(336);
                if (v1 == NULL) {
                    return NULL;
                }
                ((struct class_14667b160 *)((struct class_14667b160 *)v1))->ctor_2();
                goto L_b24;
            }
        }
        v1 = (struct class_14667c1b0 *)sub_144d9c160(128);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b290 *)((struct class_14667b290 *)v1))->ctor();
    }
L_b24:
L_b25:
    if ((uint8_t)sub_1447ca9c0(v1, a1) != 0) {
        return (void *)v1;
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    return NULL;
}
