#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203b210.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1408e6820.h"

uint64_t class_14647fc90::vf14(struct s_140212fd0_33 *a2, void *a3)
{
    struct s_14203b210_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v9;
    struct class_14647fdc0 *v8;

    if (a3 != NULL) {
        if ((uint8_t)VCALL(a3, 0)(a3, 0x64156488)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
                    v8 = ((struct class_14647fdc0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v8);
                    }
                    v9 = (uint8_t)VCALL(a3, 0)(a3, 0x64156488)   != 0 ? a3 : NULL;
                    v10 = (uint64_t)v8;
                    ((struct class_14647fdc0 *)(v8))->ctor(this, a2, v9);
                    return v10;
                }
                v2 = v5 ? v2 : v4;
            }
            __trap("bp");
        }
    }
    v8 = (struct class_14647fdc0 *)sub_1408e6820();
    if (v8 == NULL) {
        return 0;
    }
    v9 = NULL;
    v10 = (uint64_t)v8;
    ((struct class_14647fdc0 *)(v8))->ctor(this, a2, v9);
    return v10;
}
