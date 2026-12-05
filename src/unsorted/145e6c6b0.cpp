#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6c6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140fc6050.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1412e5b40.h"
#include "unsorted/1413124e0.h"
#include "unsorted/143cdd150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452d2330.h"

void class_14666a240::vf31()
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v4, v5, v6, v10, v12, v13, v15, v16, v17;
    struct s_145e6c6b0_35 *v3;
    void *v7;
    struct s_145e6c6b0_32 *v8;
    struct s_145e6c6b0_33 *v9;
    uint64_t v11;
    struct s_145e6c6b0_34 *v14;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1452d2330_0 *)this->f0x1c0_64;
    if (v1 != NULL) {
        sub_1452d2330(v1);
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x1c0_64 = 0;
    }
    v2 = this->f0x1b8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v7)) + v4 * v3->f0x8_32)), 0);
                    this->f0x1b8_32 = 0x1ffff;
                }
            }
        }
    }
    v8 = (struct s_145e6c6b0_32 *)this->f0x10_64;
    if (v8 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (this->f0x1d8_32 != 0) {
        v9 = (struct s_145e6c6b0_33 *)sub_14526f780(v8->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x17f8_32;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = v9->f0x17f4_32;
                if (v12 != 0) {
                    v11 = v12;
                } else {
                    v13 = v9->f0x17f0_32;
                    v11 = v13 != 0 ? v13 : 0xd6ff6d61;
                }
            }
            sub_140fc68b0(((struct s_1404c2bb0_0 *)(((char *)((void *)v9)) + 6016)), v11, 0);
        }
    }
    v14 = (struct s_145e6c6b0_34 *)sub_144dd7540(v8->f0x9c_32);
    if (v14 == NULL) {
        sub_144ecf9b0(); return;
    }
    v15 = v14->f0x14_32;
    if (((uint8_t)v15 & 0x20) == 0) {
        v16 = v15;
    } else {
        v17 = v15 & 0xffffffdf;
        v14->f0x14_32 = v17;
        if ((v14->f0x28_64 | v14->f0x18_64) == 0) {
            v16 = v17;
        } else {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 37);
            v16 = v14->f0x14_32;
        }
    }
    if (((uint8_t)v16 & 0x40) != 0) {
        v14->f0x14_32 = v16 & 0xffffffbf;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 38);
        }
    }
    sub_144ecf9b0(); return;
}
