#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc6720.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040c660.h"
#include "unsorted/1405b6930.h"
#include "unsorted/141415580.h"
#include "unsorted/142cc6660.h"
#include "unsorted/144691bc0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1463656b0::vf20(struct s_14004dc20_0 *a2)
{
    struct s_141415b40_1 *v1;
    struct s_142cc6720_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9, *v10;
    uint32_t v11;

    if (sub_144e6ea00(a2, this->f0x20_32) == 0) {
        return 0;
    }
    v1 = (struct s_141415b40_1 *)sub_144e6ea00(a2, this->f0x24_32);
    if (v1 == NULL) {
        return 0;
    }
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
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_4();
            sub_1405c30c0(((struct s_1402a1a50_0 *)(v9)), v1);
            v10 = ((char *)(v9)) + 296;
            v11 = *(uint32_u *)v10;
            if (((uint8_t)~v11 & 3) != 0) {
                *(uint32_u *)v10 = v11 | 3;
            }
            *(uint32_u *)(((char *)(v9)) + 1488) = 1;
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
