#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aeadd0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141af32c0.h"
#include "unsorted/145072400.h"
#include "unsorted/14570ffa0.h"

struct class_1464a1f50 *sub_141aeadd0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_141aeadd0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1464a1f50 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
            v8 = ((struct class_1464a1f50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1464a1f50 *)(v8))->ctor(a2, a3);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1464a1f50 *class_1464a1f50::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146495c20 *)((struct class_146495c20 *)this))->ctor(0x13c294b, a2, a3, 53, 0);
    this->vt = ((struct class_1464a1f50_vtbl *)((void *)&g_1464a1f50));
    sub_14570ffa0(((struct class_1464de9c0 *)(this)), 535);
    return this;
}
