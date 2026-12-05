#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143703040.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142f78bc0.h"
#include "unsorted/143703010.h"
#include "unsorted/1446b5220.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452dfc40.h"

int8_t class_1464d9b30::vf24()
{
    struct s_143703040_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14666d080 *)((struct class_14666d080 *)v8))->ctor(((struct s_140049600_0 *)(sub_144fa4640(this->f0x58_32))));
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct s_1401774e0_36 *)(v8)));
            return this->f0x90_64 != 0;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
