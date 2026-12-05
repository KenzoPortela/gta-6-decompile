#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421338f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/141713c10.h"
#include "unsorted/144e24670.h"

void class_1466a92e0::vf138()
{
    uint64_t v1, v6, v7, v8;
    struct s_1421338f0_32 *v2;
    uint32_t v3, v4, v5, v12, v13, v14, v15;
    bool v9;
    struct s_1421338f0_33 *v10;
    struct s_1421338f0_34 *v11;

    v1 = this->f0x308_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a0206d0));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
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
            sub_140189080(v2, ((void *)(v1)));
        }
        this->f0x308_64 = 0;
    }
    v10 = (struct s_1421338f0_33 *)this->f0x10_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1421338f0_34 *)sub_144e24670(v10->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x14_32;
    if (((uint8_t)v12 & 0x20) != 0) {
        v13 = v12 & 0xffffffdf;
        v11->f0x14_32 = v13;
        if ((v11->f0x30_64 | v11->f0x20_64) == 0) {
            v14 = v13;
        } else {
            ((fn_t)v11->f0x38_64)(((char *)((void *)v11)) + 32, 37);
            v14 = v11->f0x14_32;
        }
    } else {
        v14 = v12;
    }
    if ((v14 >> 12) & 1) {
        v11->f0x14_32 = v14 & 0xffffefff;
        if ((v11->f0x30_64 | v11->f0x20_64) != 0) {
            ((fn_t)v11->f0x38_64)(((char *)((void *)v11)) + 32, 44);
        }
    }
    v15 = v11->f0x18_32;
    if (((uint8_t)v15 & 0x20) != 0) {
        v11->f0x18_32 = v15 & 0xffffffdf;
        if ((v11->f0x30_64 | v11->f0x20_64) != 0) {
            ((fn_t)v11->f0x38_64)(((char *)((void *)v11)) + 32, 69); return;
        }
    }
    return;
}
