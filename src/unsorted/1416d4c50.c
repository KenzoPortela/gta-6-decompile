#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d4c50.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140260530.h"
#include "unsorted/140890e50.h"
#include "unsorted/140c9b750.h"
#include "unsorted/1416d4ed0.h"
#include "unsorted/142120050.h"
#include "unsorted/144e98dd0.h"

void sub_1416d4c50(struct s_1416d4c50_0 *a1)
{
    uint64_t v1, v5, v10, v11, v12, v14, v19, v20, v21, v30, v31;
    int32_t v2, v27;
    void *v3, *v23, *v24, *v25, *v28, *v33;
    int64_t v4, v29;
    struct s_1416d4c50_32 *v6;
    struct s_1416d4c50_33 *v7;
    uint32_t v8, v16, v17, v18, v26;
    uint8_t v9;
    struct s_1416d4ed0_0 *v13;
    struct s_1416d4c50_34 *v15;
    bool v22;
    struct s_1416d4c50_35 *v32;
    uint32_t local_44;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)&g_14a9f3eec - 1;
        if (v2 >= 0) {
            v3 = *(ptr_u *)&g_14a9f3ef0;
            v4 = (uint32_t)v2;
            for (;;) {
                v5 = v4 << 3;
                v6 = *(ptr_u *)(v3 + v5);
                if (v6->f0xe4_32 != *(uint32_u *)(a1->f0x8_64 + (v1 << 2))) goto continue_b5;
                sub_140890e50(v6, 0, 0);
                v7 = *(ptr_u *)&g_149e72050;
                v8 = (*(uint64_u *)(*(uint64_u *)&g_14a9f3ef0 + v5) - v7->f0x0_64) / v7->f0x8_32;
                v9 = (uint8_t)v8 & 0x1f;
                v10 = (v8 >> 3) & 0x1ffc;
                v11 = *(uint64_u *)&g_149e714a0 + v10;
                *(uint32_u *)v11 = *(uint32_u *)v11 | shl32(1, v9);
                sub_144e98dd0(&g_149e71490, v8, 2);
                v12 = *(uint64_u *)&g_149e714a0 + v10;
                *(uint32_u *)v12 = *(uint32_u *)v12 & rol32(0xfffffffe, v9);
                v13 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ef0 + v5);
                if (v13 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v13,   &v14);
                    v15 = *(ptr_u *)&g_149e72050;
                    v16 = ((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32;
                    v17 = ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16) + (uint32_t)v14;
                    v18 = (v17 & 0x7f000000) != 0 ? v17 : (v16 & 0xffffff) | (uint32_t)v14;
                    v19 = v15->f0x20_64;
                    v15->f0x10_32 = v15->f0x10_32 - 1;
                    v20 = v18 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0xffffff) | (v18 & 0x7f000000);
                        v21 = v15->f0x20_64;
                        v22 = v19 == v21;
                        v15->f0x20_64 = v22 ? ((v19 & 0xffffffff00000000) | v20) + 0x100000000 : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            break;
                        }
                    }
                    if (v15->f0x18_64 != 0) {
                        sub_140189080(v15, v13);
                    }
                }
                v23 = *(ptr_u *)&g_14a9f3ef0;
                v24 = v23 + v5;
                v25 = v24 + 8;
                memmove(v24, v25, v23 + ((uint64_t)*(uint32_u *)&g_14a9f3eec << 3) - (uint64_t)v25);
                *(uint32_u *)&g_14a9f3eec = *(uint32_u *)&g_14a9f3eec - 1;
                v3 = *(ptr_u *)&g_14a9f3ef0;
            continue_b5:
                if (v4 > 0) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
        }
        v26 = *(uint32_u *)&g_14a9f3efc;
        local_44 = 0xfffcffff;
        v27 = v26 - 1;
        if (v27 <= -1) goto continue_b13;
        v28 = *(ptr_u *)&g_14a9f3f00;
        v29 = (uint64_t)(uint32_t)v27 + 1;
        v30 = ~(uint64_t)(uint32_t)v27 << 3;
        for (;;) {
            v31 = v29 << 3;
            v32 = *(ptr_u *)(v28 + v31 - 8);
            if (v32->f0xe4_32 == *(uint32_u *)(a1->f0x8_64 + (v1 << 2))) {
                sub_142120050(v32, &local_44);
                v33 = (void *)(*(uint64_u *)&g_14a9f3f00 + v31);
                memmove(v33 - 8, v33, v30 + ((uint64_t)*(uint32_u *)&g_14a9f3efc << 3));
                *(uint32_u *)&g_14a9f3efc = *(uint32_u *)&g_14a9f3efc - 1;
                v28 = *(ptr_u *)&g_14a9f3f00;
            }
            if (v29 < 2) break;
            v29 = v29 - 1;
            v30 = v30 + 8;
        }
    continue_b13:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}
