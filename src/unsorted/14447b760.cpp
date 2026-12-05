#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447b760.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/1417ac7d0.h"
#include "unsorted/141a2a680.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142d36420.h"
#include "unsorted/14345f270.h"
#include "unsorted/1450caf90.h"

void sub_14447b760(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14447b760_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v11, v15, v16, v18;
    struct s_14447b760_33 *v6;
    bool v10, v17;
    void *v12, *v19;
    struct class_146408130 *v13;
    struct s_1450caf90_0 *v14;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14447b760_32 *)a5;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_58 = v2;
    *(uint64_u *)&local_58[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_58)))));
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    sub_1417ac7d0(((struct s_14007c4d0_32 *)(local_58)), a2, a3, a4, v4);
    v5 = ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(local_58)))));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    if (v5 == 0) {
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 != v9) {
                v7 = v10 ? v7 : v9;
            } else {
                break;
            }
        }
        v6->f0x10_32 = v6->f0x10_32 + 1;
        v11 = v6->f0x28_64 + v8;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
        v12 = (void *)v6->f0x0_64;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = ((struct class_146408130 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v13);
        }
        ((struct class_146408130 *)(v13))->ctor();
    } else {
        v14 = (struct s_1450caf90_0 *)a6;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v7 << 2;
            v16 = v6->f0x20_64;
            v17 = v7 == v16;
            v6->f0x20_64 = v17 ? (*(uint32_u *)(v6->f0x28_64 + v15) & 0x1ffff) | (v7 & 0xffffffff00000000) : v16;
            if (v7 != v16) {
                v7 = v17 ? v7 : v16;
            } else {
                break;
            }
        }
        v6->f0x10_32 = v6->f0x10_32 + 1;
        v18 = v6->f0x28_64 + v15;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v6->f0x30_32;
        v19 = (void *)v6->f0x0_64;
        if (v19 == NULL) {
            __trap("bp");
        }
        v13 = ((struct class_146408130 *)(((char *)(v19)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v13);
        }
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_38)), ((struct class_14637e0e0 *)(sub_14055a9a0(((struct s_14055a920_0 *)(local_58))))));
        ((struct class_146408130 *)(v13))->ctor_2(((struct s_1400f8e20_33 *)(local_38)), v14);
    }
    local_48 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v13)), 166, 0.0, 0, 0, 0, 0, 0);
    return;
}
