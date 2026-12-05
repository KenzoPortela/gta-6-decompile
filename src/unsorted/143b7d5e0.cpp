#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b7d5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1415510f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14576ab60.h"

uint64_t sub_143b7d5e0(struct s_143b7d5e0_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_143b7d5e0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)sub_14576ab60(a1->f0x9c_32);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v9))->ctor(v1);
                *(uint32_u *)(((char *)(v9)) + 2152) = 0x510217;
                return (uint64_t)v9;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
