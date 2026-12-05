#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a78e10.h"
#include "unsorted/140060340.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1401f1400.h"
#include "unsorted/140435530.h"
#include "unsorted/1415590e0.h"
#include "unsorted/141651200.h"
#include "unsorted/14176b020.h"
#include "unsorted/1418ff730.h"
#include "unsorted/141a79120.h"

void class_14619a4c0::vf24(struct s_1401f1400_1 *a2, struct s_140060340_1 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    ((struct class_146196a10 *)((struct class_146196a10 *)this))->vf24(a2, __noarg, a4, v1 != 0 ? v1 : 2);
    if ((int16_t)this->f0x1a_16 < 0) {
        if (a4 != 0) {
            sub_1418ff730(a2); return;
        }
    } else {
        if (a3 == NULL) {
            return;
        }
        if (a4 == 0) {
            a3->f0x38_32 = 0;
        } else if (a3->f0x38_32 == 0) {
            v2 = *(uint32_u *)&g_14a943768;
            a3->f0x38_32 = v2 + (v2 == 0);
        }
    }
    return;
}

void class_146196a10::vf24(void *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v13, v16, v25, v28;
    uint64_t v3;
    uint8_t v4, v8, v9, v12, v18, v20, v21, v24, v30;
    struct s_141a78e90_32 *v5;
    uint16_t v7, v14, v15, v19, v26, v27;
    void *v10, *v17, *v22, *v29;
    float v11, v23;
    uint8_t local_b8[40];
    uint8_t local_90[8];

    *(uint64_u *)local_90 = 4;
    this->vt->vf27__purecall(this, a2, local_90);
    v1 = *(uint32_u *)&local_90[4];
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    v3 = 0;
    v4 = __clobbered_r8;
    do {
        v5 = ((struct s_1415590e0_32 *)(*(ptr_u *)(local_b8 + v3 + 48)));
        if (v2 == 0) {
            v4 = this->f0x1e_8 ^ 1;
        } else {
            if (v2 == 3) {
                v6 = this->f0x18_32;
                sub_141a79120(v5, this->f0x1c_8, (int16_t)v6 < 1 ? 0 : v6, 1.0f);
                v4 = __clobbered_r8;
                goto continue_b11;
            }
            v4 = 0;
        }
        if (this->f0x1d_8 != a4) {
            v7 = this->f0x18_16;
            if ((int16_t)v7 < 0) goto continue_b11;
            v8 = this->f0x1c_8;
            v9 = v4 | (v7 == 0);
            if (v9 == 0) {
                v10 = ((char *)((void *)v5)) + ((uint64_t)v8 << 2);
                v11 = *(float_u *)(((char *)(v10)) + 60);
                v12 = v5->f0x65_8;
                v13 = (uint32_t)1 << (v8 & 0x1f);
                if ((v12 & (uint8_t)v13) != 0) {
                    v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), (uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32))) * (float)(int32_t)(int16_t)v7);
                    v15 = v7 < v14 ? 0 : (uint32_t)(uint16_t)(v7 - v14);
                } else {
                    v15 = v7;
                }
                v16 = *(uint32_u *)&g_14ab73138;
                *(uint32_u *)v10 = v16 + (v16 == 0);
                v5->f0x65_8 = v12 | (uint8_t)v13;
                *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v8 << 1) + 80) = v15;
                *(float_u *)(((char *)(v10)) + 20) = v11;
                *(uint32_u *)(((char *)(v10)) + 40) = 0x3f800000;
                v4 = v13;
                v5->f0x60_32 = v5->f0x60_32 + 1;
                goto continue_b11;
            }
            v17 = ((char *)((void *)v5)) + ((uint64_t)v8 << 2);
            *(uint32_u *)(((char *)(v17)) + 20) = 0x3f800000;
            *(uint32_u *)(((char *)(v17)) + 40) = 0x3f800000;
            *(uint32_u *)(((char *)(v17)) + 60) = 0x3f800000;
            *(uint32_u *)v17 = 0;
            v18 = v8;
            v4 = v9;
            v5->f0x65_8 = v5->f0x65_8 & ~(uint8_t)((uint32_t)1 << (v18 & 0x1f));
        } else {
            v19 = this->f0x1a_16;
            if ((int16_t)v19 < 0) goto continue_b11;
            v20 = this->f0x1c_8;
            v21 = v4 | (v19 == 0);
            if (v21 == 0) {
                v22 = ((char *)((void *)v5)) + ((uint64_t)v20 << 2);
                v23 = *(float_u *)(((char *)(v22)) + 60);
                v24 = v5->f0x65_8;
                v25 = (uint32_t)1 << (v20 & 0x1f);
                if ((v24 & (uint8_t)v25) != 0) {
                    v26 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), (uint128_t)as_u32(v23), insert128(0x3f800000, as_u32(1.0f - v23), 0, 32))) * (float)(int32_t)(int16_t)v19);
                    v27 = v19 < v26 ? 0 : (uint32_t)(uint16_t)(v19 - v26);
                } else {
                    v27 = v19;
                }
                v28 = *(uint32_u *)&g_14ab73138;
                *(uint32_u *)v22 = v28 + (v28 == 0);
                v5->f0x65_8 = v24 | (uint8_t)v25;
                *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v20 << 1) + 80) = v27;
                *(float_u *)(((char *)(v22)) + 20) = v23;
                *(uint32_u *)(((char *)(v22)) + 40) = 0;
                v4 = v25;
                v5->f0x60_32 = v5->f0x60_32 + 1;
                goto continue_b11;
            }
            v29 = ((char *)((void *)v5)) + ((uint64_t)v20 << 2);
            *(uint32_u *)(((char *)(v29)) + 20) = 0;
            *(uint32_u *)(((char *)(v29)) + 40) = 0;
            *(uint32_u *)(((char *)(v29)) + 60) = 0;
            *(uint32_u *)v29 = 0;
            v30 = v20;
            v4 = v21;
            v5->f0x65_8 = v5->f0x65_8 & ~(uint8_t)((uint32_t)1 << (v30 & 0x1f));
        }
        v5->f0x60_32 = v5->f0x60_32 + 1;
    continue_b11:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
