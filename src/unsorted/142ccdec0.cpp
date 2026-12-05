#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccdec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/142ccde50.h"
#include "unsorted/144b7d5e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145302dc0.h"

uint64_t class_146362680::vf20(struct s_14004dc20_0 *a2)
{
    struct s_145302dc0_1 *v1;
    struct s_142ccdec0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    v1 = (struct s_145302dc0_1 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 != NULL) {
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
                ((struct class_1466de130 *)((struct class_1466de130 *)v9))->ctor();
                sub_145302dc0(((char *)(v9)) + 256, v1);
                return (uint64_t)v9;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
