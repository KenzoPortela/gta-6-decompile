#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143865aa0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140b497d0.h"
#include "unsorted/14153c960.h"
#include "unsorted/144f95310.h"

void class_146515830::vf13(struct s_14153c960_0 *a2)
{
    struct s_143865aa0_32 *v1;
    uint32_t v2, v17;
    uint16_t v3;
    struct s_143865aa0_33 *v4, *v8;
    uint64_t v5, v6, v7, v9, v12;
    void *v10, *v13;
    int32_t v11, v14;
    struct s_143865aa0_34 *v15;
    uint128_t v16;

    v1 = (struct s_143865aa0_32 *)this->f0x10_64;
    if ((uint32_t)this->vt->vf18__purecall(this)   == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v1->f0x40_16;
        if (v1->f0x30_8 == 0) {
            if (v3 == 0) goto continue_b12;
            v4 = (struct s_143865aa0_33 *)v1->f0x38_64;
            v5 = 0;
            while (*(uint32_u *)(((char *)((void *)v4)) + v5) != v2) {
                v5 = v5 + 16;
                if ((uint32_t)v3 << 4 == v5) goto continue_b12;
            }
            v6 = v3;
        } else {
            if (v3 == 0) goto continue_b12;
            v4 = (struct s_143865aa0_33 *)v1->f0x38_64;
            v7 = v3;
            v8 = v4;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)((void *)v8)) + (v9 << 4);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= (int32_t)v2 ? v9 : ~v9 + v7;
                v8 = (struct s_143865aa0_33 *)(v11 < (int32_t)v2 ? (uint64_t)v10 + 16 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 == ((uint32_t)v3 << 4) + (uint64_t)v4 || v8->f0x0_32 != v2) goto continue_b12;
            v6 = v3;
        }
        do {
            v12 = v6 >> 1;
            v13 = ((char *)((void *)v4)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v6 = v14 >= (int32_t)v2 ? v12 : ~v12 + v6;
            v4 = (struct s_143865aa0_33 *)(v14 < (int32_t)v2 ? (uint64_t)v13 + 16 : (uint64_t)v4);
        } while ((int64_t)v6 > 0);
        v15 = (struct s_143865aa0_34 *)v4->f0x8_64;
        if (v15 == NULL) goto continue_b12;
        if (v15->f0x8_32 != 0) {
            v16 = this->vt->vf1__purecall(this, v2);
            sub_144f95310(a2, v15->f0x8_32, v16);
        }
    continue_b12:
        v17 = v2 + 1;
        if (v17 < (uint32_t)this->vt->vf18__purecall(this)) {
            v2 = v17;
        } else {
            break;
        }
    }
    return;
}
