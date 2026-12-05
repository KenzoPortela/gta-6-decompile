#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d348f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141a53340.h"
#include "unsorted/141bf4540.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/142d34890.h"
#include "unsorted/144da6540.h"

uint64_t class_146374630::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12, v13, v15;
    struct s_142d348f0_33 *v2;
    bool v6, v14;
    void *v8, *v9, *v16;
    struct s_142d348f0_32 *v10;

    if (sub_144da6540(a2->f0x9c_32) == 0) {
        v1 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x1026be21, this->f0x28_32)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v7 = v2->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v9))->ctor((uint32_t)v1, 0, 1, 0);
    } else {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                break;
            }
        }
        v10->f0x10_32 = v10->f0x10_32 + 1;
        v15 = v10->f0x28_64 + v12;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
        v16 = (void *)v10->f0x0_64;
        if (v16 == NULL) {
            __trap("bp");
        }
        v9 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
        if (v10->f0x18_64 != 0) {
            sub_14004c030(v10, v9);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v9))->ctor(0);
    }
    return (uint64_t)v9;
}
