#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a508c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/144a50430.h"
#include "unsorted/144fdafd0.h"

struct class_1466cbc60 *class_1466cbc60::vf4()
{
    struct s_144a508c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v11, *v14;
    struct class_1466cbc60 *v8;
    v256_t v9;
    uint32_t v10;
    uint8_t v12, v13;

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
            v8 = ((struct class_1466cbc60 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466cbc60 *)(v8))->ctor(((struct s_14001b020_1 *)(((char *)((void *)this)) + 596)), this->f0x298_32, this->f0x15e_16);
            v9 = *(v256_u *)(((char *)((void *)this)) + 400);
            *(v256_u *)(((char *)((void *)v8)) + 416) = *(v256_u *)(((char *)((void *)this)) + 416);
            *(v256_u *)(((char *)((void *)v8)) + 400) = v9;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v8)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 448)));
            v10 = this->f0x1db_32;
            *(uint32_u *)(((char *)((void *)v8)) + 472) = this->f0x1d8_32;
            *(uint32_u *)(((char *)((void *)v8)) + 475) = v10;
            v11 = ((char *)((void *)v8)) + 1033;
            v12 = (*(uint8_t *)v11 & 0xfb) | (this->f0x409_8 & 4);
            *(uint8_t *)v11 = v12;
            *(uint32_u *)(((char *)((void *)v8)) + 488) = this->f0x1e8_32;
            *(uint64_u *)(((char *)((void *)v8)) + 480) = this->f0x1e0_64;
            *(uint64_u *)(((char *)((void *)v8)) + 492) = this->f0x1ec_64;
            *(uint32_u *)(((char *)((void *)v8)) + 500) = this->f0x1f4_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1020) = this->f0x3fc_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1028) = this->f0x404_32;
            v13 = (v12 & 0xbf) | (this->f0x409_8 & 0x40);
            *(uint8_t *)v11 = v13;
            if ((void *)v8 != this) {
                *(uint64_u *)(((char *)((void *)v8)) + 688) = this->f0x2b0_64;
                *(uint64_u *)(((char *)((void *)v8)) + 696) = this->f0x2b8_64;
            }
            *(uint8_t *)v11 = (v13 & 0x7f) | (this->f0x409_8 & 0x80);
            *(uint32_u *)(((char *)((void *)v8)) + 1016) = this->f0x3f8_32;
            v14 = ((char *)((void *)v8)) + 1034;
            *(uint8_t *)v14 = (*(uint8_t *)v14 & 0xef) | (this->f0x40a_8 & 0x10);
            *(uint64_u *)(((char *)((void *)v8)) + 1000) = this->f0x3e8_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
