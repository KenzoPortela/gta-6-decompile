#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467c440.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140af8330.h"
#include "unsorted/14105c410.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145ba6530.h"

void sub_14467c440(struct class_14665a4f0 *a1, struct s_14105cf60_0 *a2)
{
    struct s_14467c440_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint64_t local_18;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint32_t)sub_14105cf50(a2, &local_18, 1) == 0) {
        sub_144ecf9b0(); return;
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
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v8))->ctor(((struct class_1462e6510 *)(local_18)), 0x210040, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            sub_144ecf9b0(); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
