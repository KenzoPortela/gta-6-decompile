#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c01d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/1426b9b30.h"
#include "unsorted/145403e20.h"

void class_14628ba60::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426c01d0_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_1426c01d0_34 *v4;
    uint8_t v8;
    struct s_1426c01d0_33 *v9;

    a3->f0x0_32 = 24;
    a3->f0x9_8 = a3->f0x9_8 | 0x20;
    v1 = (struct s_1426c01d0_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
        return;
    }
    sub_140888210(a3, v1);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
    return;
}
