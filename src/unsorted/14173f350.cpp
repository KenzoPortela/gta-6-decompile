#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173f350.h"
#include "unsorted/140049600.h"
#include "unsorted/14044b6d0.h"
#include "unsorted/1413f50f0.h"

int8_t class_1463e34b0::vf4()
{
    struct s_14173f350_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v8, v13, v14, v15;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v11, v12;

    sub_14173f430(this);
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1190));
    if (v1 == NULL) {
        v2 = 0xffff;
    } else {
        v3 = this->f0x20_32;
        if (v3 == 0) {
            v2 = 0xffff;
            this->f0x5c_16 = v2;
            return 1;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = 0xffff;
                this->f0x5c_16 = v2;
                return 1;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            while ((v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != v3)) {
                v7 = v7 + 1;
                if (v4 == v7) {
                    v2 = 0xffff;
                    this->f0x5c_16 = v2;
                    return 1;
                }
            }
            v2 = v7;
        } else {
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = v1->f0x14_32 - 1;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                if (v15 == v3) break;
                if (v15 > v3) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((uint32_t)v11 > (uint32_t)v12) {
                    v2 = 0xffff;
                    this->f0x5c_16 = v2;
                    return 1;
                }
            }
            v2 = v13;
        }
    }
    this->f0x5c_16 = v2;
    return 1;
}

float sub_14173f430(struct class_1463e34b0 *a1)
{
    struct class_1463e3460 *v1, *v13;
    uint128_t v2, v4, v6, v8, v10, v11, v14;
    float v3, v5, v7, v9, v12, v15, v16;

    v1 = (struct class_1463e3460 *)a1->f0x10_64;
    v2 = sub_14044b6d0(v1->f0x23_8);
    v3 = as_f32((uint32_t)sub_14044b6d0(v1->f0x22_8));
    v4 = sub_14044b6d0(v1->f0x37_8);
    v5 = as_f32((uint32_t)sub_14044b6d0(v1->f0x36_8));
    a1->f0x48_32 = ((uint32_t)f32_to_i64_trunc(f32_max_x86(0.0001f, as_f32((uint32_t)v2) - v3) * 255.0f) << 24) | ((((uint32_t)f32_to_i64_trunc(255.0f * v3) & 0xff) << 16) | ((uint32_t)f32_to_i64_trunc(255.0f * v5) & 0xff)) | (((uint32_t)f32_to_i64_trunc(255.0f * f32_max_x86(0.0001f, as_f32((uint32_t)v4) - v5)) << 8) & 0xffff);
    v6 = sub_14044b6d0(v1->f0x3f_8);
    v7 = as_f32((uint32_t)sub_14044b6d0(v1->f0x3e_8));
    v8 = sub_14044b6d0(v1->f0x3b_8);
    v9 = as_f32((uint32_t)sub_14044b6d0(v1->f0x3a_8));
    a1->f0x4c_32 = ((uint32_t)f32_to_i64_trunc(f32_max_x86(0.0001f, as_f32((uint32_t)v6) - v7) * 255.0f) << 24) | ((((uint32_t)f32_to_i64_trunc(255.0f * v7) & 0xff) << 16) | ((uint32_t)f32_to_i64_trunc(255.0f * v9) & 0xff)) | (((uint32_t)f32_to_i64_trunc(255.0f * f32_max_x86(0.0001f, as_f32((uint32_t)v8) - v9)) << 8) & 0xffff);
    v10 = sub_14044b6d0(v1->f0x1f_8);
    v11 = sub_14044b6d0(v1->f0x43_8);
    v12 = as_f32((uint32_t)sub_14044b6d0(v1->f0x42_8));
    a1->f0x50_32 = ((uint32_t)f32_to_i64_trunc(255.0f * as_f32((uint32_t)v10)) << 16) | ((((uint32_t)f32_to_i64_trunc(255.0f * (as_f32((uint32_t)v11) - v12)) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(255.0f * v12) & 0xff)) | 0xff000000;
    v13 = (struct class_1463e3460 *)a1->f0x10_64;
    v14 = sub_14044b6d0(v13->f0x45_8);
    v15 = as_f32((uint32_t)sub_14044b6d0(v13->f0x44_8));
    v16 = 255.0f * v15;
    a1->f0x54_32 = (((uint32_t)f32_to_i64_trunc(255.0f * (as_f32((uint32_t)v14) - v15)) << 8) & 0xffff) | ((uint32_t)f32_to_i64_trunc(v16) & 0xff) | 0xff000000;
    a1->f0x58_32 = ((uint32_t)v13->f0x53_8 << 24) | (((uint32_t)v13->f0x4e_8 << 16) | v13->f0x4c_16);
    return v16;
}
