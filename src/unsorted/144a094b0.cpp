#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a094b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142135180.h"
#include "unsorted/145e89390.h"

struct class_1466adfa0 *class_1466adfa0::vf4()
{
    struct s_144a094b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466adfa0 *v8;
    uint8_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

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
            v8 = ((struct class_1466adfa0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x2e0_8;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 704);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 672);
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 640);
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 608);
            ((struct class_1466adfa0 *)(v8))->ctor(&local_58, &local_48, &local_38, ((uint64_t)(&local_28)), v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
