#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143052540.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140af8330.h"
#include "unsorted/1430527d0.h"
#include "unsorted/145c064f0.h"

struct class_1463bf710 *class_1463bf710::vf4()
{
    struct s_143052540_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9, *v11, *v12, *v14;
    struct class_1463bf710 *v8;
    uint32_t v10, v13;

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
            v8 = ((struct class_1463bf710 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463bf710 *)(v8))->ctor_2(((struct s_140001550_33 *)(((char *)((void *)this)) + 340)), this->f0x130_32, this->f0x300_64);
            if ((void *)v8 != this) {
                v9 = ((char *)((void *)v8)) + 364;
                *(uint32_u *)v9 = 0;
                v10 = this->f0x16c_32;
                if (v10 != 0) {
                    v11 = ((char *)((void *)v8)) + 360;
                    if (*(uint32_u *)v11 < v10) {
                        *(uint32_u *)v11 = v10;
                    }
                    memcpy(((char *)((void *)v8)) + 368, ((char *)((void *)this)) + 368, (uint64_t)v10 << 2);
                    *(uint32_u *)v9 = v10;
                }
                v12 = ((char *)((void *)v8)) + 436;
                *(uint32_u *)v12 = 0;
                v13 = this->f0x1b4_32;
                if (v13 != 0) {
                    v14 = ((char *)((void *)v8)) + 432;
                    if (*(uint32_u *)v14 < v13) {
                        *(uint32_u *)v14 = v13;
                    }
                    memcpy(((char *)((void *)v8)) + 440, ((char *)((void *)this)) + 440, (uint64_t)v13 << 4);
                    *(uint32_u *)v12 = v13;
                }
            }
            *(uint64_u *)(((char *)((void *)v8)) + 776) = this->f0x308_64;
            *(uint128_t *)(((char *)((void *)v8)) + 976) = *(uint128_t *)(((char *)((void *)this)) + 976);
            sub_143053820(v8, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 672)));
            *(uint32_u *)(((char *)((void *)v8)) + 1072) = this->f0x430_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
