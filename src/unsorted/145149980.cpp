#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145149980.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14027a040.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140be1df0.h"
#include "unsorted/1420558c0.h"
#include "unsorted/142055960.h"
#include "unsorted/145149b20.h"

__regs_t sub_145149980(struct s_145149980_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v7, v9, v13, v14, v15, v17;
    struct s_145149980_33 *v4;
    bool v8, v16;
    void *v10, *v11, *v18;
    struct s_145149980_32 *v12;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = a1->f0xa0_32;
    v2 = (uint8_t)a3 == 0 ? ((uint8_t)v1 != 7 ? v1 : (uint32_t)(uint8_t)((a1->f0x52_8 & 2) + 1)) : (uint32_t)(uint8_t)a3;
    if (v2 > 7 || !(((uint32_t)208 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v3 = *(uint64_u *)(g_148fdce48 + ((uint64_t)v2 << 3));
        if (v3 != (uint64_t)sub_1420558c0) {
            if (v3 != (uint64_t)sub_142055960) {
                __indirect_jump(v3,   v3,   (uint8_t)a2,   a2,   a3,   r9,   r10,   r11);
            }
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec938));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) {
                    __trap("bp");
                }
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = v4->f0x20_64;
                v8 = v5 == v7;
                v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                if (v5 != v7) {
                    v5 = v8 ? v5 : v7;
                } else {
                    break;
                }
            }
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                ((void (*)(FD_ANYARGS))sub_145149b10)(v11, (uint8_t)a2,   &xmm0);
                return __regs(  (uint64_t)v11,   xmm0);
            }
        } else {
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) {
                    __trap("bp");
                }
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = v12->f0x20_64;
                v16 = v13 == v15;
                v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
                if (v13 != v15) {
                    v13 = v16 ? v13 : v15;
                } else {
                    break;
                }
            }
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 != NULL) {
                v11 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v11);
                }
                ((struct class_14633e180 * (*)(FD_ANYARGS))class_14633e180__ctor)((struct class_14633e180 *)v11, (uint8_t)a2,   &xmm0);
                return __regs(  (uint64_t)v11,   xmm0);
            }
        }
        __trap("bp");
    }
    return __regs(  0,   xmm0);
}

void sub_145149b10(struct class_1462e3fe0 *a1, uint32_t a2)
{
    ((struct class_1462e3fe0 *)(a1))->ctor(1, a2); return;
}
