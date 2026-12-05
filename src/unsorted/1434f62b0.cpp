#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f62b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141b22d00.h"
#include "unsorted/1456cb0e0.h"

struct class_146416900 *class_146416900::vf4()
{
    struct s_1434f62b0_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7;
    struct class_146416900 *v8;
    uint8_t v9;
    uint32_t v10, v11;
    uint128_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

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
            v8 = ((struct class_146416900 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x224_8;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 496);
            v10 = this->f0x210_32;
            v11 = this->f0x214_32;
            v12 = this->f0x208_64;
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 480);
            v13 = this->f0x200_32;
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 464);
            ((struct class_146416900 *)(v8))->ctor(&local_58, v13, &local_48, v12, v11, v10, ((uint64_t)(&local_38)), v9 & 1, (v9 & 2) >> 1, (v9 & 0x10) >> 4);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
