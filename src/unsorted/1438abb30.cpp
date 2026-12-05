#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438abb30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140b19020.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/141a41f10.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1451cabb0.h"

void sub_1438abb30(struct class_146519000 *a1)
{
    uint64_t v1, v5, v6, v7, v9;
    void *v2, *v10, *v11;
    uint32_t v3;
    struct s_1438abb30_34 *v4;
    bool v8;
    struct s_141a41f10_1 *v12;
    uint8_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    v1 = a1->f0x10_64 + 156;
    v2 = (void *)(((char *)(sub_1451cada0(*(uint32_u *)v1))) + 5136);
    *(uint32_u *)local_3d8 = 0x1000000;
    *(uint16_u *)&local_3d8[4] = 0;
    *(uint64_u *)&local_3d8[8] = 0x100000002;
    if ((uint8_t)sub_140407090(((struct s_140407090_0 *)(v2)), 1, 1, ((struct s_140407090_3 *)(local_3d8))) == 0) {
        a1->f0x64a_8 = a1->f0x64a_8 | 1;
    } else {
        v3 = *(uint32_u *)v1;
        if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x40) == 0) {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
            if (*(uint8_t *)&local_3c8[624] == 0) {
                *(uint8_t *)&local_3c8[624] = 1;
            }
            if (*(uint32_u *)&local_3c8[648] != 1) {
                *(uint32_u *)&local_3c8[648] = 1;
            }
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = v4->f0x20_64;
                v8 = v5 == v7;
                v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                if (v5 == v7) {
                    v4->f0x10_32 = v4->f0x10_32 + 1;
                    v9 = v4->f0x28_64 + v6;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                    v10 = (void *)v4->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v11);
                    }
                    ((struct class_1463425e0 *)((struct class_1463425e0 *)v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
                    return;
                }
                v5 = v8 ? v5 : v7;
            }
            __trap("bp");
        }
        v12 = (struct s_141a41f10_1 *)sub_140b19220(v3);
        local_3e8 = 0;
        sub_141a41f10(((struct s_140407090_0 *)(v2)), v12, 0, 1);
    }
    return;
}
