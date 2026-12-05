#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143336130.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14030c090.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/141ca3460.h"
#include "unsorted/145eda4d0.h"

void sub_143336130(struct s_143336130_0 *a1, struct s_143336130_1 *a2)
{
    if (a1->f0x0_64 == a2->f0x18_64) {
        sub_141ca3460(a2->f0x0_32);
        sub_143336160();
        *(uint8_t *)a1->f0x8_64 = 0;
    }
    return;
}

void sub_143336160(void)
{
    struct s_143336160_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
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
            ((struct class_1463ec1a0 *)((struct class_1463ec1a0 *)v8))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
