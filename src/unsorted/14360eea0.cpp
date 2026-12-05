#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360eea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408064a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/141564050.h"
#include "unsorted/141cc6310.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450caf90.h"

void class_1464795a0__vf3(uint64_t a1, struct s_14360eea0_1 *a2, void *a3)
{
    struct s_141564050_0 *v1;
    struct s_1450caf90_0 *v2;
    struct s_14360eea0_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    v1 = (struct s_141564050_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)sub_141564050(v1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146330040 *)((struct class_146330040 *)v10))->ctor(v2, 0);
            sub_1408e2990(((char *)(a3)) + 72, ((struct s_1400016d0_33 *)(v10))); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
