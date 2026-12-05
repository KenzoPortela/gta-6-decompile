#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144764190.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1444e1ea0.h"
#include "unsorted/144763fc0.h"

struct class_146672830 *class_146672830::vf4()
{
    uint128_t v1, v2, v4;
    uint32_t v3, v5;
    struct s_144764190_32 *v6;
    uint64_t v7, v8, v9, v11;
    bool v10;
    void *v12;
    struct class_146672830 *v13;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 528);
    v2 = this->f0x234_32;
    v3 = this->f0x270_32;
    v4 = this->f0x254_32;
    v5 = this->f0x15c_32;
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((struct class_146672830 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            local_68 = v1;
            ((struct class_146672830 *)(v13))->ctor(&local_68, v2, v4, v3, v5);
            return v13;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
