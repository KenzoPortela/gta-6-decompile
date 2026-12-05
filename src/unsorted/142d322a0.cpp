#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d322a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/143a582f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450caf90.h"

struct class_146524520 *class_146375030__vf11(uint64_t a1, struct s_142d322a0_1 *a2)
{
    struct s_142d322a0_32 *v1;
    struct s_1450caf90_0 *v2;
    struct s_142d322a0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9;
    struct class_146524520 *v10;

    v1 = (struct s_142d322a0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1450caf90_0 *)v1->f0x8a8_64;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146524520 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146524520 *)(v10))->ctor(v2);
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
