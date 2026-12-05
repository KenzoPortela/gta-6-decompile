#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144382660.h"
#include "unsorted/14001cc30.h"

float class_1465ea5a0::vf8()
{
    void *v1, *v6, *v9, *v12, *v16, *v18, *v20;
    uint32_t v2, v8, v14, v17;
    float v3, v5, v11;
    uint64_t v4, v10, v15, v19;
    uint128_t v7, v13;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if ((this->f0x54_8 & 1) == 0) {
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = 0;
            v5 = 0.0f;
            do {
                v6 = *(ptr_u *)(((char *)(v1)) + v4);
                VCALL(v6, 8)(v6);
                v7 = VCALL(v6, 10)(v6);
                v5 = as_f32((uint32_t)v7) + v5;
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
            v3 = v5;
        }
        v8 = this->f0x3c_32;
        if (v8 != 0) {
            v9 = (void *)this->f0x40_64;
            v10 = 0;
            v11 = v3;
            do {
                v12 = *(ptr_u *)(((char *)(v9)) + v10);
                VCALL(v12, 8)(v12);
                v13 = VCALL(v12, 10)(v12);
                v11 = as_f32((uint32_t)v13) + v11;
                v10 = v10 + 8;
            } while ((uint64_t)v8 << 3 != v10);
            v3 = v11;
        }
        v14 = as_u32(v3 * this->f0x50_f32);
    } else {
        if (v2 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(((char *)(v1)) + v15);
                VCALL(v16, 8)(v16);
                v15 = v15 + 8;
            } while ((uint64_t)v2 << 3 != v15);
        }
        v17 = this->f0x3c_32;
        if (v17 != 0) {
            v18 = (void *)this->f0x40_64;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(((char *)(v18)) + v19);
                VCALL(v20, 8)(v20);
                v19 = v19 + 8;
            } while ((uint64_t)v17 << 3 != v19);
        }
        v14 = this->f0x50_32;
    }
    this->f0x18_32 = v14;
    return as_f32(v14);
}
