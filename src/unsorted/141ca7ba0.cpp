#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca7ba0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14038d440.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140794050.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141a02c90.h"
#include "unsorted/1420b44f0.h"
#include "unsorted/14413bc00.h"

struct s_141ca7ba0_16 *sub_141ca7ba0(void)
{
    struct s_141ca7ba0_16 *v1;
    struct s_141ca7ba0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;

    v1 = (struct s_141ca7ba0_16 *)sub_140794050(0);
    if (v1 == NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fcb70));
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
                v1 = ((struct class_1465ad820 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1465ad820 *)((struct class_1465ad820 *)v1))->ctor();
                sub_144152920(0, v1);
                goto L_b8;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b8:
    sub_14099e290(v1);
    sub_1420b44f0(v1);
    sub_144152350(v1, 6);
    v1->f0x12e1_8 = 1;
    return v1;
}
