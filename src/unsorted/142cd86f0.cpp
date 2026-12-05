#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd86f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/142cd8640.h"
#include "unsorted/144756500.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450caf90.h"

uint64_t class_14634f530::vf20(struct s_14004dc20_0 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_142cd86f0_32 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11;

    v1 = (struct s_1450caf90_0 *)sub_144e6ea00(a2, 1);
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = this->f0x20_8;
        v4 = this->f0x21_8;
        v5 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v2->f0x20_64;
            v8 = v5 == v7;
            v2->f0x20_64 = v8 ? (*(uint32_u *)(v2->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v9 = v2->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v5;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14666fd50 *)((struct class_14666fd50 *)v11))->ctor(v1, (uint8_t)(v4 == 0 ? (uint32_t)v3 : (uint32_t)(v3 | 2)));
                return (uint64_t)v11;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
    return 0;
}
