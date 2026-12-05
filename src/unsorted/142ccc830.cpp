#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccc830.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/140d11850.h"

struct class_146404bd0 *class_1463631e0__vf20(uint64_t a1, struct s_142ccc830_1 *a2)
{
    struct s_142ccc830_32 *v1;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v5, v7, v11;
    bool v6;
    struct class_146404bd0 *v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (void *)(a2->f0x108_64 + 64);
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v1->f0x20_64;
        v6 = v3 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_146404bd0 *)(((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v9);
            }
            ((struct class_146404bd0 *)(v9))->ctor(((struct s_1401013c0_1 *)(v2)), -1.0f, 0xffffffff);
            sub_140d16ee0(v9, 0);
            v10 = ((char *)((void *)v9)) + 1976;
            v11 = *(uint64_u *)v10;
            if ((~v11 & 0x401000000) != 0) {
                *(uint64_u *)v10 = v11 | 0x401000000;
            }
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
