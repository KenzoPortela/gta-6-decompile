#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0f7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1409f0200.h"
#include "unsorted/140a12790.h"
#include "unsorted/1414dc350.h"
#include "unsorted/1428536c0.h"
#include "unsorted/1449e61a0.h"

void sub_144a0f7e0(struct class_1466b34f0 *a1, struct s_144a0f7e0_1 *a2)
{
    struct s_144a0f7e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

    if (a2->f0xfa_8 == 1) {
        if ((uint8_t)sub_1414dc350(a2->f0x9c_32) != 0) {
            sub_140a13cf0(a2, 0, 1);
        }
    }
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v8))->ctor();
            v9 = ((char *)(v8)) + 600;
            *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xfffffff8) | 4;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
