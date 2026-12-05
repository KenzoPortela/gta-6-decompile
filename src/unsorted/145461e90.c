#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145461e90.h"
#include "unsorted/140001000.h"
#include "unsorted/14011ca30.h"
#include "unsorted/140a96700.h"
#include "unsorted/140a96750.h"
#include "unsorted/140fdeed0.h"
#include "unsorted/141db4810.h"
#include "unsorted/1456eb5f0.h"

int32_t sub_145461e90(struct s_145461e90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v13, v26;
    struct s_145461e90_33 *v3, *v4;
    uint64_t v5, v12, v17, v25, v30;
    uint32_t v6, v8, v9, v10, v15, v16, v19, v21, v22, v23, v28, v29;
    bool v7, v11, v20, v24;
    struct s_145461e90_35 *v14;
    void *v18, *v31;
    struct s_145461e90_34 *v27;
    uint32_t local_34;

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 2) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_145461e90_33 *)sub_140a96700(*(uint64_u *)(a1->f0x20_64 + 96));
        if (v4 != NULL) {
            v3 = v4->f0xe_8 == 0 ? v4 : NULL;
        } else {
            v3 = NULL;
        }
        v2 = v3 != NULL;
    }
    v5 = sub_140a96750(a1, 0, v2, 0, a3);
    if (v2 != 0 || a3 != 0) {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if (a2 == 0) {
            return sub_140fdf000(a1, v3);
        }
        v6 = *(uint32_u *)&g_149247e4c;
        v7 = v6 == 0;
        *(uint32_u *)&g_149247e4c = v7 ? 1 : v6;
        if ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1) {
            v8 = 8;
            do {
                local_34 = 0;
                v9 = 0;
                for (;;) {
                    if (v9 >= v8) break;
                    v9 = v9 + 1;
                    local_34 = v9;
                }
                v10 = *(uint32_u *)&g_149247e4c;
                v11 = v10 == 0;
                *(uint32_u *)&g_149247e4c = v11 ? 1 : v10;
                v8 = shl32(v8, (uint8_t)(v8 < 1024));
            } while ((uint32_t)(v11 ? 0 : (uint64_t)v10) == 1);
            if (a1 == NULL) {
                v12 = 0x1ffff;
                goto L_b27;
            }
        }
        v13 = a1->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    L_b27:
        v16 = *(uint32_u *)&g_149247e0c;
        if (v16 == *(uint32_u *)&g_149247e08) {
            sub_1456eb5f0((v16 > 1 ? v16 >> 1 : 1) + v16);
            v17 = *(uint32_u *)&g_149247e0c;
        } else {
            v17 = v16;
        }
        v18 = *(ptr_u *)&g_149247e10;
        *(uint32_u *)&g_149247e0c = v17 + 1;
        *(uint64_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = ((uint64_t)v2 << 32) | ((uint64_t)a3 << 40) | v12;
    } else {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if (a2 == 0) {
            return sub_140fdf000(a1, v3);
        }
        v19 = *(uint32_u *)&g_149247e4c;
        v20 = v19 == 0;
        *(uint32_u *)&g_149247e4c = v20 ? 1 : v19;
        if ((uint32_t)(v20 ? 0 : (uint64_t)v19) == 1) {
            v21 = 8;
            do {
                local_34 = 0;
                v22 = 0;
                for (;;) {
                    if (v22 >= v21) break;
                    v22 = v22 + 1;
                    local_34 = v22;
                }
                v23 = *(uint32_u *)&g_149247e4c;
                v24 = v23 == 0;
                *(uint32_u *)&g_149247e4c = v24 ? 1 : v23;
                v21 = shl32(v21, (uint8_t)(v21 < 1024));
            } while ((uint32_t)(v24 ? 0 : (uint64_t)v23) == 1);
            if (a1 == NULL) {
                v25 = 0x1ffff;
                goto L_b12;
            }
        }
        v26 = a1->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    L_b12:
        v29 = *(uint32_u *)&g_149247e0c;
        if (v29 == *(uint32_u *)&g_149247e08) {
            sub_1456eb5f0((v29 > 1 ? v29 >> 1 : 1) + v29);
            v30 = *(uint32_u *)&g_149247e0c;
        } else {
            v30 = v29;
        }
        v31 = *(ptr_u *)&g_149247e10;
        *(uint32_u *)&g_149247e0c = v30 + 1;
        *(uint64_u *)(v31 + ((uint64_t)(uint32_t)v30 << 3)) = v25;
    }
    *(uint32_u *)&g_149247e4c = 0;
    return 2;
}
