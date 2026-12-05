#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e6a70.h"
#include "unsorted/140007980.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/1426e69f0.h"
#include "unsorted/144b09410.h"
#include "unsorted/1452dfc40.h"

int8_t class_14620db80::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426e6a70_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint32_t v9;
    struct s_144b09410_1 *v11;
    struct s_1426e6a70_34 *v12;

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
            v9 = this->f0xa0_32;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
                v11 = NULL;
            } else {
                v12 = ((struct s_1426e6a70_34 *)(*(ptr_u *)v10));
                if (v12 == NULL) {
                    v11 = NULL;
                } else if ((v12->f0x154_8 & 1) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_144b09410_1 *)v12->f0x48_64;
                }
            }
            ((struct class_1466d53c0 *)((struct class_1466d53c0 *)v8))->ctor(v11);
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v8)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 444;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
