#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b0570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140114490.h"
#include "unsorted/14020c490.h"
#include "unsorted/140439a60.h"
#include "unsorted/140632170.h"
#include "unsorted/144668e10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145d985d0.h"

void class_1464b8eb0__vf63(uint64_t a1, struct s_1436b0570_1 *a2)
{
    struct s_1436b0570_32 *v1;
    struct s_145d985d0_0 *v2;
    struct s_1436b0570_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10, *v11;

    v1 = (struct s_1436b0570_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d985d0_0 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 16, 0);
    if (v2 == NULL) {
        return;
    }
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
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor_2(0);
            v11 = ((char *)(v10)) + 304;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x10;
            sub_145d985d0(v2, ((struct s_1401774e0_36 *)(v10))); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
