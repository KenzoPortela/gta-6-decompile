#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142750990.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140151c40.h"
#include "unsorted/1403280a0.h"
#include "unsorted/140ee21e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"

void sub_142750990(struct s_142750990_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3)
{
    struct s_142750990_32 *v1;
    uint64_t v2, v11, v13, v14;
    uint8_t v3;
    struct s_142750990_33 *v4;
    uint32_t v5, v6, v7, v9, v12, v15;
    void *v8, *v10, *v16;

    v1 = (struct s_142750990_32 *)VCALL(a1, 36)(a1);
    if (v1 == NULL) {
        sub_140ee2230(a1, a2, a3); return;
    }
    v2 = sub_144e258f0(a1);
    if (v2 == 0) {
        v2 = a1->f0x38_64;
    }
    v1->f0xb0_64 = v2;
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    sub_140004b40(&g_147bdd5c8);
    v7 = *(uint32_u *)&g_14abbef44;
    v1->f0xce_8 = v1->f0xce_8 & 0xf3;
    v1->f0x4_32 = v7;
    v8 = *(ptr_u *)&g_147bdd5c0;
    v9 = *(uint32_u *)&g_147bdd5bc;
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)v9 << 2;
        v12 = v5 | (((uint32_t)v3 & 0x1f) << 17) | ((v6 << 5) & 0xffc00000);
        v13 = 0;
        for (;;) {
            v10 = v8 + v13;
            if (*(uint32_u *)v10 == v12) break;
            v13 = v13 + 4;
            if (v11 == v13) {
                sub_144d9dab0(&g_147bdd5c8); return;
            }
        }
        if (v11 - 4 != v13) {
            v14 = v13 + 4;
            do {
                v15 = *(uint32_u *)(v8 + v14);
                if (v15 != v12) {
                    *(uint32_u *)v10 = v15;
                    v10 = v10 + 4;
                }
                v14 = v14 + 4;
            } while (v11 != v14);
        }
    }
    v16 = v8 + ((uint64_t)v9 << 2);
    if (v10 == v16) {
        sub_144d9dab0(&g_147bdd5c8); return;
    }
    memmove(v10, v16, (*(uint32_u *)&g_147bdd5bc - (uint64_t)v9) << 2);
    *(uint32_u *)&g_147bdd5bc = *(uint32_u *)&g_147bdd5bc - (uint32_t)(((uint64_t)v16 - (uint64_t)v10) >> 2);
    sub_144d9dab0(&g_147bdd5c8); return;
}
