#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a32770.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/142cbd780.h"
#include "unsorted/144a32540.h"
#include "unsorted/144a41130.h"

struct class_1466c97f0 *class_1466c97f0::vf4()
{
    struct s_144a32770_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v12;
    bool v5, v11;
    void *v7, *v13, *v18;
    struct class_1466c97f0 *v8;
    uint32_t v14, v15, v17, v19, v20, v21, v22;
    struct s_144a32770_33 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (this->f0x138_64 == 0) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v6 = v1->f0x28_64 + v3;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1466c97f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        ((struct class_1466c97f0 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x118_64)));
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v2 << 2;
            v10 = v1->f0x20_64;
            v11 = v2 == v10;
            v1->f0x20_64 = v11 ? (*(uint32_u *)(v1->f0x28_64 + v9) & 0x1ffff) | (v2 & 0xffffffff00000000) : v10;
            if (v2 != v10) {
                v2 = v11 ? v2 : v10;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v12 = v1->f0x28_64 + v9;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
        v13 = (void *)v1->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1466c97f0 *)(((char *)(v13)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        ((struct class_1466c97f0 *)(v8))->ctor_2(((struct s_1400016d0_33 *)(this->f0x138_64)), this->f0x140_32);
    }
    v8->f0x156_8 = this->f0x156_8;
    v8->f0x130_32 = this->f0x130_32;
    v14 = this->f0x120_32;
    if (v14 == 0x1ffff) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v17 = v14 & 0x1ffff;
        v18 = (void *)v16->f0x28_64;
        v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
        if ((v14 ^ v19) > 0x1ffff || (v20 = v16->f0x30_32, (v19 & v20) != v20) || v16->f0x0_64 == 0) {
            v15 = 0x1ffff;
        } else {
            v21 = v16->f0x8_32;
            v22 = (v17 * v21 / v21) & 0x1ffff;
            v15 = (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        }
    }
    v8->f0x120_32 = v15;
    v8->f0x154_8 = this->f0x154_8;
    return (struct class_1466c97f0 *)v8;
}
