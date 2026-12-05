#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418b6080.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/1417fccd0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/14525fbb0.h"

void class_1465ab260::vf29()
{
    uint64_t v1, v3, v8, v9, v10, v12, v16, v17, v18, v20;
    uint32_t v2;
    int32_t v4;
    struct s_1418b6080_36 *v5;
    uint16_t v6;
    struct s_1418b6080_37 *v7;
    bool v11, v19;
    void *v13, *v14, *v21, *v22;
    struct s_1418b6080_38 *v15;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    if (*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 392);
    v3 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 76)));
    this->f0x68_64 = v3;
    if (v3 == 0) {
        return;
    }
    this->f0x70_64 = 0xffffffffffffffff;
    this->f0x308_16 = 0;
    this->f0x30a_8 = 0;
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    memset(((char *)((void *)this)) + 152, 0, 292);
    sub_1417fd0f0(this);
    v4 = f32_to_i32_trunc(*(float_u *)(g_1499fc6c0 + ((uint64_t)*(uint8_t *)&g_1499fc6cc << 2)));
    v5 = (struct s_1418b6080_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v6 = v4 - (uint32_t)(v5->f0xf8_16 % (uint64_t)((uint32_t)(uint16_t)f32_to_i32_trunc(*(float_u *)(g_1499fc6c0 + ((uint64_t)*(uint8_t *)&g_1499fc6cc << 2))) << 1));
    this->f0x30c_16 = v6;
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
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
            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            ((struct class_1461d74c0 *)((struct class_1461d74c0 *)v14))->ctor_2();
            *(ptr_u *)v14 = (void *)&g_1465ab680;
            *(uint32_u *)(((char *)(v14)) + 32) = 0x3f800000;
            *(uint128_u *)(((char *)(v14)) + 48) = 0;
            this->f0x2c8_64 = (uint64_t)v14;
            *(ptr_u *)(((char *)(v14)) + 40) = this;
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = v15->f0x20_64;
                v19 = v16 == v18;
                v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                if (v16 == v18) {
                    v15->f0x10_32 = v15->f0x10_32 + 1;
                    v20 = v15->f0x28_64 + v17;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                    v21 = (void *)v15->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v22);
                    }
                    ((struct class_1461d74c0 *)((struct class_1461d74c0 *)v22))->ctor_2();
                    *(ptr_u *)v22 = (void *)&g_1465ab680;
                    *(uint32_u *)(((char *)(v22)) + 32) = 0x3f800000;
                    *(uint128_u *)(((char *)(v22)) + 48) = 0;
                    this->f0x2d0_64 = (uint64_t)v22;
                    *(ptr_u *)(((char *)(v22)) + 40) = this;
                    return;
                }
                v16 = v19 ? v16 : v18;
            }
            __trap("bp");
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}

struct class_1461d74c0 *class_1461d74c0::ctor_2()
{
    this->vt = ((struct class_1461d74c0_vtbl *)((void *)&g_1461d74c0));
    this->f0x8_32 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 12);
    this->f0x14_32 = 0;
    this->f0x18_8 = 0;
    return this;
}
