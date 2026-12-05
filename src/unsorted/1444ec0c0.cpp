#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ec0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140d11850.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/144734c00.h"
#include "unsorted/144e23700.h"
#include "unsorted/14526e340.h"

void sub_1444ec0c0(struct s_1444ec0c0_0 *a1, struct s_1444ec0c0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v12, v13, v14, v16;
    struct s_1444ec0c0_32 *v3;
    struct s_1444ec0c0_33 *v6;
    struct s_1444ec0c0_34 *v7;
    uint32_t v8, v10;
    struct s_1444ec0c0_35 *v9;
    struct s_1444ec0c0_36 *v11;
    bool v15;
    void *v17, *v18;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1444ec0c0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_1444ec0c0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
    if (((v3 == NULL) | (v6 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
        return;
    }
    v7 = (struct s_1444ec0c0_34 *)sub_140d01e10(v6->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x5d50_32;
    if (v8 == 0x1ffff) {
        sub_142dc2a50(v7, v3, 1, 0);
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) != 0) {
            sub_142dc2a50(v7, v3, 1, 0);
        } else if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            sub_142dc2a50(v7, v3, 1, 0);
        } else if (v9->f0x0_64 == 0) {
            sub_142dc2a50(v7, v3, 1, 0);
        } else if ((v7->f0x10_8 & 8) == 0) {
            sub_142dc2a50(v7, v3, 1, 0);
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            ((struct class_14666eff0 *)((struct class_14666eff0 *)v18))->ctor(v6, 0, 0);
            local_28 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_28)), ((struct s_1400016d0_33 *)(v18)), 12, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}
