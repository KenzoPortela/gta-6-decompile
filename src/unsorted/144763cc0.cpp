#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144763cc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1444e1ea0.h"
#include "unsorted/1447639e0.h"

struct class_1466723f0 *class_1466723f0::vf4()
{
    struct s_144763cc0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466723f0 *v8;
    uint32_t v9, v13;
    uint128_t v10, v11;
    uint8_t v12;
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
            v8 = ((struct class_1466723f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x218_32;
            v10 = this->f0x1c4_32;
            v11 = this->f0x1a4_32;
            v12 = this->f0x210_8;
            v13 = this->f0x1e0_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_1466723f0 *)(v8))->ctor(&local_28, v11, v10, v13, v9, ((uint64_t)(((char *)((void *)this)) + 336)), v12);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
