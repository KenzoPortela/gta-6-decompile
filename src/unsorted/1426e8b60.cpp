#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e8b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14051ab40.h"
#include "unsorted/141ac87e0.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/144b543a0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452dfc40.h"

int8_t class_1462121d0::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426e8b60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint8_t v9;
    uint32_t v10, v13, v14;
    struct s_1450caf90_0 *v11;
    struct s_1426e8b60_33 *v12;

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
            v9 = this->f0xa4_8;
            v10 = this->f0xa0_32;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = NULL;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1450caf90_0 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                }
            }
            ((struct class_1466d96a0 *)((struct class_1466d96a0 *)v8))->ctor(v11, v9);
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v8)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 5;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
