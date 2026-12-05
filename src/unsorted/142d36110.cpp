#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d36110.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d360b0.h"

void class_146374270::vf11(uint64_t a2, struct s_140004ce0_1 *a3)
{
    uint128_t v1;
    struct s_142d36110_32 *v2;
    uint64_t v3, v4, v5, v7, v11;
    bool v6;
    void *v8, *v9, *v10;
    uint8_t local_78[16];
    uint8_t local_68[64];

    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_78);
    this->vt->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v1);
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
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v9))->ctor(((struct s_1401013c0_1 *)(local_68)), insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32), 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v9)), 8);
            v10 = ((char *)(v9)) + 1976;
            v11 = *(uint64_u *)v10;
            if ((~v11 & 0x320020004000000) != 0) {
                *(uint64_u *)v10 = v11 | 0x320020004000000;
            }
            *(uint32_u *)(((char *)(v9)) + 2920) = 1024;
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
