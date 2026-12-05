#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f9e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1404ed370.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1428114a0.h"
#include "unsorted/1450caf90.h"

struct class_1462f8ca0 *sub_1427f9e20(uint64_t a1, struct s_1450caf90_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1427f9e20_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1462f8ca0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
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
            v8 = ((struct class_1462f8ca0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
                a4 = (uint32_t)a4;
            }
            ((struct class_1462f8ca0 *)(v8))->ctor(a2, a3, a4);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
