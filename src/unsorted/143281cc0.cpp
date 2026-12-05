#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143281cc0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1407a4e40.h"
#include "unsorted/140a554c0.h"
#include "unsorted/140f1f880.h"
#include "unsorted/144dacd70.h"
#include "unsorted/1451b40e0.h"

int32_t sub_143281cc0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2;
    if (a2 == 2 && (a1 & 1) != 0) {
        v1 = 1;
    }
    return v1;
}

void class_1463def10::sub_143281ce0(struct s_143281ce0_1 *a2)
{
    uint32_t v1, v4, v7;
    int32_t v2;
    bool v3, v6;
    uint8_t v5;

    this->f0x240_8 = 1;
    this->f0x241_16 = 0;
    this->f0x243_8 = 0;
    this->f0x254_64 = 0x10141400000;
    this->f0x260_32 = 256;
    this->f0x264_64 = 0xfffffffc;
    this->f0x26c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 580) = 0x3f80000000000003;
    *(uint64_u *)(((char *)((void *)this)) + 588) = 0x100000000;
    this->f0x25c_32 = this->f0x1a0_32;
    this->f0x19c_8 = 1;
    this->f0x18d_8 = 1;
    v1 = a2->f0x13c_32;
    v2 = a2->f0x68_32;
    v3 = v2 > 1;
    if (v3) {
        v4 = 0x40000000;
    } else {
        v4 = 0x3f800000;
    }
    this->f0x1dc_32 = v4;
    this->f0x1d8_8 = (v1 != 0) | v3;
    *(uint128_u *)(((char *)((void *)this)) + 480) = insert128(0x3ee666663e666666, (uint64_t)v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), u128(0x4000000040000000, 0x4000000040000000), 0x4300000041000000), 64, 64);
    v5 = (v1 | a2->f0x138_32) != 0;
    this->f0x190_8 = v5;
    v6 = a2->f0x50_32 == 0;
    this->f0x16b_8 = v5;
    this->f0x16d_8 = v5;
    this->f0x1cf_8 = v5;
    if (v2 != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = *(uint32_u *)(g_14616e1b0 + ((uint64_t)v6 << 2));
    }
    this->f0x18f_8 = v6 & (v2 == 0);
    this->f0x15c_32 = v7;
    this->f0x1f0_8 = 1;
    this->f0x20c_32 = a2->f0x1cc_32;
    return;
}

int32_t class_1463def10::sub_143281e50()
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1451b40e0();
    v2 = this->f0x188_32;
    v3 = this->f0x180_32;
    return (uint8_t)v1 == 0 ? v3 : (v2 == 5 ? v3 : v2);
}

void sub_143281e80(struct class_1463def10 *self, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    uint8_t v1, v2, v3, v10, v20, v25;
    float v4, v5, v6, v7, v8, v12, v23;
    int32_t v9, v14, v15, v17, v18, v19, v22, v24, v27, v28, v29, v30, v31;
    uint64_t v11, v21, v26;
    bool v13, v16;

    v1 = a8;
    v2 = a9;
    v3 = a12;
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    v6 = as_f32(a7);
    v7 = as_f32(a10);
    v8 = as_f32(a11);
    ((struct class_1463def10 *)(self))->sub_140f1f880();
    self->f0x194_32 = 0x3f800000;
    if (a2 != 0) {
        v9 = 0;
    } else {
        v10 = self->f0x18e_8;
        v11 = ((struct class_1463def10 *)(self))->sub_143281e50();
        self->f0x184_32 = v11;
        self->f0x1a8_8 = v2;
        v12 = self->f0x1ac_f32;
        v13 = !(v12 > 0.0f);
        if (!v13) {
            self->f0xc4_8 = 1;
        }
        if (*(float_u *)&g_14ab49050 > 0.5f) {
            v14 = f32_to_i32_trunc(*(float_u *)&g_14ab49054);
            v15 = (int32_t)v11 >= v14 ? (uint32_t)v14 : (uint32_t)v11;
            self->f0x184_32 = v15;
            v11 = (uint32_t)v15;
        }
        if (!(a4 > 0.5f)) {
            v9 = v11;
        } else {
            v16 = v4 > 0.0f;
            v17 = *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)v16 << 2) + 368);
            v18 = v1 == 0 ? v17 : (v17 < 3 ? v17 : 3) + 1;
            v19 = (int32_t)v11 < v18 ? (uint32_t)v11 : (uint32_t)v18;
            self->f0x184_32 = v19;
            self->f0xbc_8 = 1;
            if (v13) {
                v9 = v19;
            } else {
                if (v16) {
                    v20 = 1;
                } else {
                    v21 = sub_144dacd70();
                    if ((uint8_t)v21 == 0) {
                        v20 = v12 > v8;
                    } else {
                        v20 = 0;
                    }
                }
                self->f0xc4_8 = v20;
                v9 = v19;
            }
        }
        if (!(v4 > 0.0f)) {
            if (v5 > 0.0f) {
                if (0.33f > v6) {
                    v22 = 2;
                } else {
                    v22 = self->f0x178_32;
                }
                v9 = v9 >= v22 ? v22 : v9;
            }
        } else {
            if (!(*(float_u *)&g_14ab48d54 > 0.0f)) {
                v23 = *(float_u *)&g_14ab4a3ac;
                if (v23 != 0.0f) {
                    v24 = 0;
                    goto L_b18;
                }
            }
            v25 = self->f0x16b_8;
            v26 = sub_143281cc0(v25, self->f0x17c_32);
            v27 = v10 != 0 ? f32_to_i32_trunc(a3 * 4.75f) : 4;
            v28 = v27 != 1 ? v27 : 2;
            v29 = (int32_t)v26 < v28 ? (uint32_t)v26 : (uint32_t)v28;
            v30 = (uint32_t)sub_143281cc0(v25, 2);
            v24 = v29 <= v30 ? v30 : v29;
        L_b18:
            self->f0xbc_8 = ~((v3 & self->f0x1c0_8) | self->f0x18c_8) & 1;
            v9 = v9 >= v24 ? v24 : v9;
        }
    }
    v31 = v9 < 4 ? v9 : 4;
    self->f0x184_32 = ~(v31 >> 31) & v31;
    self->f0x1a6_8 = (v7 > 0.5f) & self->f0x18e_8;
    sub_140a554c0(((struct s_140a554c0_0 *)(((char *)((void *)self)) + 496))); return;
}
