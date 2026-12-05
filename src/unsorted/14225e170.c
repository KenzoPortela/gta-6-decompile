#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225e170.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1457cd550.h"

void sub_14225e170(struct s_14225e170_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    void *v10, *v12;
    uint64_t v11, v14;
    struct s_14225e170_32 *v13;
    struct s_1457cdc30_0 *v15;
    struct s_14225e170_33 *v16;
    uint128_t local_38;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    for (; v1 != v2; v1 = a1->f0x4_32, v2 = a1->f0x8_32) {
        v3 = a1->f0x0_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0x4_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_14225e1b2;
            v8 = a1->f0x4_32;
            v9 = v5 == v8;
            a1->f0x4_32 = v9 ? v6 : v8;
            if (!v9) goto continue_14225e1b2;
            v10 = (void *)a1->f0x10_64;
            v11 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
            v12 = *(ptr_u *)(a1->f0x18_64 + (v11 << 3));
            *(uint32_u *)(v10 + (v11 << 2)) = v5 + v3;
            if (v12 == NULL) break;
            VCALL(v12, 4)(v12, 1, v3, v10);
            break;
        continue_14225e1b2:
            if (v6 > v7) break;
        }
    }
    v13 = (struct s_14225e170_32 *)a1->f0x288_64;
    sub_1414f55e0(&local_38);
    v14 = (uint8_t)VCALL(&v13->f0x18_64, 2)((void *)v13 + 24, &local_38)   != 0 ? (uint64_t)v13 - 8 : 0;
    if (*(uint64_u *)(v14 + 1208) == 0 || *(uint64_u *)(v14 + 1216) == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_149e24da8;
    if (v15 != NULL) {
        v16 = (struct s_14225e170_33 *)a1->f0x290_64;
        local_38 = *(uint128_u *)&a1->f0x288_64;
        if (v16 != NULL) {
            v16->f0x8_32 = v16->f0x8_32 + 1;
        }
        sub_1422f3700(v15, &local_38);
    }
    return;
}
