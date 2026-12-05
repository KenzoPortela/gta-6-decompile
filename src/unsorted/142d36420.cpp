#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d36420.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14345f270.h"

struct class_146408130 *class_146373ff0__vf11(uint64_t a1, uint64_t a2, struct s_142d36420_2 *a3)
{
    struct s_142d36420_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146408130 *v8;
    uint8_t local_20[16];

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
            v8 = ((struct class_146408130 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(local_20)));
            ((struct class_146408130 *)(v8))->ctor_2(((struct s_1400f8e20_33 *)(local_20)), 0);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
