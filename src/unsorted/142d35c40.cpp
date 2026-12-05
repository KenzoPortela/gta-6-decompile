#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d35c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d2f740.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1452fb8a0.h"

uint64_t class_1465d2300::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    uint32_t v1, v3, v5, v6;
    struct s_142d35c40_32 *v2;
    uint64_t v4, v7, v10, v11, v12, v14, v18;
    uint128_t v8;
    struct s_142d35c40_33 *v9;
    bool v13;
    void *v15, *v16, *v17;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;

    v1 = a2->f0x9c_32;
    if (sub_144da10f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_142d35c40_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_9c, this->f0x3c_32, this->f0x38_32);
    v3 = local_9c;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_78);
        v5 = local_78;
        local_9c = v5;
        v4 = v5;
    }
    v6 = *(uint32_u *)sub_140081740(v2, v4);
    v7 = ((uint64_t)(sub_1452fb8a0(v6, 0)));
    if (v7 != 0) {
        local_98 = *(uint128_t *)(v7 + 0x2ad0);
    }
    this->vt->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v8);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_78)), &local_98);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v16))->ctor(((struct s_1401013c0_1 *)(&local_78)), insert128(v8, as_u32(as_f32((uint32_t)v8) + 5.0f), 0, 32), 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v16)), 18);
            v17 = ((char *)(v16)) + 1976;
            v18 = *(uint64_u *)v17;
            if ((~v18 & 0x302020004020000) != 0) {
                *(uint64_u *)v17 = v18 | 0x302020004020000;
            }
            *(uint32_u *)(((char *)(v16)) + 2920) = 1024;
            return (uint64_t)v16;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
