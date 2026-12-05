#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce0990.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142ce0900.h"
#include "unsorted/144a2f080.h"
#include "unsorted/144f200a0.h"

struct class_1466c8f50 *class_14635c5f0::vf20(struct s_142ce0990_1 *a2)
{
    struct s_142ce0990_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466c8f50 *v8;
    uint32_t v9, v10;
    uint128_t v11;
    uint8_t v12;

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
            v8 = ((struct class_1466c8f50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x2c_32;
            v10 = this->f0x28_32;
            v11 = this->f0x24_32;
            v12 = this->f0x20_8;
            ((struct class_1466c8f50 *)(v8))->ctor_2(((struct s_1400016d0_33 *)(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104)))), v12, v11, v10, v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
