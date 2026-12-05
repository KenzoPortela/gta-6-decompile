#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f7770.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14007a980.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/143049bd0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1450703d0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145b6aff0.h"

void sub_1444f7770(struct s_1444f7770_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_1444f7770_34 *v5;
    uint64_t v6, v7, v8, v10, v13, v14;
    bool v9;
    void *v11, *v12;
    struct s_1444f7770_32 *v15;
    struct s_1444f7770_33 *v16;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    if ((v1 | v2 | v3) == 0 && a1->f0xc_32 == 0) {
        v4 = *(uint32_u *)&g_146dc49b4;
        if (v4 > 127 || *(uint8_t *)(g_149e1dae0 + v4) != 1) {
            return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                ((struct class_1463bd010 *)((struct class_1463bd010 *)v12))->ctor();
                sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (int64_t)*(int32_u *)&g_146dc49b4 * 216)), v12, 260); return;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    if (*(uint32_u *)&g_146dc49b4 != -1) {
        return;
    }
    v13 = ((uint64_t)a1->f0xc_32 << 32) | v3;
    v14 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_18 = v14;
    *(uint64_u *)&local_18[8] = v13;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_1444f7770_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v15 != NULL) {
        v16 = (struct s_1444f7770_33 *)sub_144f99170(v15->f0x9c_32);
        if (v16 != NULL) {
            if ((int32_t)v16->f0x18a8_32 >= 0) {
                sub_1450703d0(((struct s_14011c7b0_0 *)(v16)), ((char *)((void *)v16)) + 6312, 0); return;
            }
        }
    }
    return;
}
