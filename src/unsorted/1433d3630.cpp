#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d3630.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142d38440.h"
#include "unsorted/1433d34e0.h"

struct class_1463fd1f0 *class_1463fd1f0::vf4()
{
    struct s_1433d3630_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v14, *v16, *v18;
    struct class_1463fd1f0 *v8;
    uint8_t v9, v10, v12, v13, v15, v17;
    uint32_t v11;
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
            v8 = ((struct class_1463fd1f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x1e0_8;
            v10 = this->f0x198_8;
            v11 = this->f0x1c8_32;
            v12 = this->f0x180_8;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 320);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_1463fd1f0 *)(v8))->ctor(&local_38, &local_28, v12, v11, v10, v9);
            v13 = this->f0x1b0_8;
            v14 = ((char *)((void *)v8)) + 432;
            if (*(uint8_t *)v14 != v13) {
                *(uint8_t *)v14 = v13;
            }
            v15 = this->f0x1f8_8;
            v16 = ((char *)((void *)v8)) + 504;
            if (*(uint8_t *)v16 != v15) {
                *(uint8_t *)v16 = v15;
            }
            v17 = this->f0x210_8;
            v18 = ((char *)((void *)v8)) + 528;
            if (*(uint8_t *)v18 != v17) {
                *(uint8_t *)v18 = v17;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
