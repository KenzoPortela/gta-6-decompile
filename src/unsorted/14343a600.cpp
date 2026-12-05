#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14343a600.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"

struct class_146403f00 *class_146403f00::vf4()
{
    struct s_14343a600_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9, *v11, *v12;
    struct class_146403f00 *v8;
    uint8_t v10, v13, v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146403f00 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146403f00 *)(v8))->ctor(this->f0x148_32, ((struct s_1400016d0_33 *)(this->f0x158_64)), ((char *)((void *)this)) + 392);
            v9 = ((char *)((void *)v8)) + 332;
            v10 = (*(uint8_t *)v9 & 0xfb) | (this->f0x14c_8 & 4);
            *(uint8_t *)v9 = v10;
            v11 = ((char *)((void *)this)) + 352;
            v12 = ((char *)((void *)v8)) + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) == 0) {
                v13 = v10;
            } else {
                v14 = v10 | 8;
                *(uint128_t *)v12 = *(uint128_t *)v11;
                *(uint8_t *)v9 = v14;
                v13 = v14;
            }
            *(uint64_u *)(((char *)((void *)v8)) + 292) = this->f0x124_64;
            *(uint8_t *)v9 = (v13 & 0xef) | (this->f0x14c_8 & 0x10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
