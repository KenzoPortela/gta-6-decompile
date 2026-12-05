#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14465c620.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1446537c0.h"
#include "unsorted/14465c360.h"
#include "unsorted/1446643d0.h"

struct class_14665dd90 *class_14665dd90::vf4()
{
    struct s_14465c620_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14665dd90 *v8;
    v256_t v9;
    uint8_t local_58[64];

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
            v8 = ((struct class_14665dd90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14665dd90 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x2c0_64)), this->f0x270_8);
            if (this->f0x370_8 != 0) {
                v9 = *(v256_u *)(((char *)((void *)this)) + 896);
                *(v256_u *)&local_58[32] = *(v256_u *)(((char *)((void *)this)) + 928);
                *(v256_u *)local_58 = v9;
                sub_1446643d0(v8, local_58);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
