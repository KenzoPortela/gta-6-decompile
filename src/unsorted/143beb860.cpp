#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beb860.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14079e350.h"
#include "unsorted/140a5db50.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/141399940.h"
#include "unsorted/141996250.h"
#include "unsorted/142bea660.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

uint64_t class_14633f1c0::vf3(void *a2)
{
    struct s_143beb860_32 *v1;
    void *v2, *v4, *v5, *v6, *v13, *v15, *v25;
    struct s_143beb860_33 *v3;
    struct s_143beb860_34 *v7;
    uint64_t v8, v9, v10, v12;
    bool v11;
    uint32_t v14, v16, v17, v21, v22, v23;
    float v18, v19, v20;
    uint8_t v24;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)this->f0x8_8 ^ 1) << 3))));
    v2 = (void *)sub_144e3bfa0(v1);
    v3 = (struct s_143beb860_33 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    if (v3 == NULL) {
        v4 = (void *)v1->f0x20_64;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        v5 = (void *)sub_144e8f430(((char *)(v4)) + 16, *(uint32_u *)&g_14999ebbc);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v6 = (void *)sub_144e3bfa0(v1);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = v7->f0x20_64;
            v11 = v8 == v10;
            v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
            if (v8 == v10) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                v12 = v7->f0x28_64 + v9;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                v13 = (void *)v7->f0x0_64;
                if (v13 == NULL) break;
                v3 = ((struct s_14004cb50_0 *)(((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8));
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v3);
                }
                *(ptr_u *)v3 = (void *)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_141996250(v3, v5);
                sub_145290d80(v6, v3);
                goto L_b1;
            }
            v8 = v11 ? v8 : v10;
        }
        __trap("bp");
    }
L_b1:
    v14 = this->f0x10_32;
    if (v14 >= v3->f0xc_32) {
        return (uint64_t)v3;
    }
    v15 = (void *)(v3->f0x10_64 + ((uint64_t)v14 << 6));
    sub_14079e350(((struct s_140008d40_0 *)(v15)), sub_1410fbf80(this->f0xc_32, 1));
    *(uint32_u *)(((char *)(v15)) + 24) = this->f0x14_32;
    v16 = this->f0x18_32;
    if (v16 != 0) {
        *(uint32_u *)(((char *)(v15)) + 16) = v16;
    }
    v17 = this->f0x1c_32;
    if (v17 != 0) {
        *(uint32_u *)(((char *)(v15)) + 20) = v17;
    }
    v18 = this->f0x20_f32;
    if (1000.0f > v18) {
        *(float_u *)(((char *)(v15)) + 28) = v18;
    }
    v19 = this->f0x24_f32;
    if (1000.0f > v19) {
        *(float_u *)(((char *)(v15)) + 32) = v19;
    }
    v20 = this->f0x28_f32;
    if (1000.0f > v20) {
        *(float_u *)(((char *)(v15)) + 36) = v20;
    }
    v21 = this->f0x2c_32;
    if (v21 != -1) {
        *(uint32_u *)(((char *)(v15)) + 52) = v21;
    }
    v22 = this->f0x30_32;
    if (v22 <= 2) {
        *(uint8_t *)(((char *)(v15)) + 56) = v22;
    }
    v23 = this->f0x34_32;
    if (v23 <= 2) {
        *(uint8_t *)(((char *)(v15)) + 57) = v23;
    }
    v24 = this->f0x38_8;
    *(uint8_t *)(((char *)(v15)) + 59) = v24;
    v25 = ((char *)(v15)) + 61;
    *(uint8_t *)v25 = *(uint8_t *)v25 | 2;
    return ((uint64_t)v23 & 0xffffffffffffff00) | v24;
}
