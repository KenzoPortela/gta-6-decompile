#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c3d90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/140787e30.h"
#include "unsorted/1407896d0.h"
#include "unsorted/14405b890.h"
#include "unsorted/14405bc00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec6510.h"

int32_t sub_1453c3d90(struct s_1453c3d90_0 *a1)
{
    uint32_t v1, v2, v5, v7, v10, v12, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v30;
    uint8_t v3, v8, v9;
    uint64_t v4, v6, v18, v20, v28, v29;
    bool v11, v13;
    void *v14, *v21;

    sub_140004b40(&g_1499a6b58);
    v1 = a1->f0x68_32;
    v2 = *(uint32_u *)&g_1499a6b48;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v3 = v1 == 0;
    }
    if (v3 == 0) {
        v4 = *(uint64_u *)&g_1499a6b50;
        v5 = v2 - 1;
        v6 = v5 & v1;
        v7 = *(uint32_u *)(v4 + (v6 << 3));
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = v7 != v1;
        }
        if (v8 == 0) {
            if (v7 == 0) goto L_b18;
        } else {
            v9 = __clobbered_r11;
            do {
                v6 = (uint32_t)((v4 + 8 + (v6 << 3) - v4) >> 3) & v5;
                v10 = *(uint32_u *)(v4 + (v6 << 3));
                v11 = v10 == 0;
                if (v11) {
                    v9 = 0;
                } else {
                    v9 = v10 != v1;
                }
            } while (v9 != 0);
            if (v11) goto L_b18;
        }
        v12 = v6;
        for (;;) {
            v13 = v2 == v12;
            if (v13) break;
            v14 = (void *)(v4 + ((uint64_t)v12 << 3));
            if (*(uint32_u *)v14 == 0) goto continue_1453c3f25;
            if (v13) break;
            v15 = *(uint32_u *)(v14 + 4);
            sub_144d9dab0(&g_1499a6b58);
            return v15;
        continue_1453c3f25:
            v12 = v12 + 1;
        }
    }
L_b18:
    sub_144ec6720();
    v16 = (uint32_t)sub_140787e30(a1);
    sub_144ec6670();
    for (;;) {
        v17 = *(uint32_u *)&g_1499a6b48;
        if (v17 == 0) goto continue_b31;
        v18 = *(uint64_u *)&g_1499a6b50;
        v19 = v17 - 1;
        v20 = v19 & v1;
        v21 = (void *)(v18 + (v20 << 3));
        v22 = *(uint32_u *)v21;
        if (v22 != v1) {
            v23 = v22;
            while (v23 != 0) {
                v20 = (uint32_t)(((uint64_t)v21 - v18 + 8) >> 3) & v19;
                v21 = (void *)(v18 + (v20 << 3));
                v24 = *(uint32_u *)v21;
                if (v24 == v1) goto L_b35;
                v23 = v24;
            }
            v25 = *(uint32_u *)&g_1499a6b4c;
            if (v25 == v17 * 75 / 100) goto continue_b31;
            *(uint32_u *)v21 = v1;
            *(uint32_u *)&g_1499a6b4c = v25 + 1;
            v26 = ((uint64_t)v21 - v18) >> 3;
            for (;;) {
                if (v17 == v26) {
                    v27 = v17;
                    break;
                }
                v28 = v26;
                if (*(uint32_u *)(v18 + (v28 << 3)) == 0) goto continue_1453c3f3f;
                *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v28 << 3) + 4) = v16;
                v15 = v16;
                sub_144d9dab0(&g_1499a6b58);
                return v15;
            continue_1453c3f3f:
                v26 = v26 + 1;
            }
            *(uint32_u *)(v18 + ((uint64_t)v27 << 3) + 4) = v16;
            v15 = v16;
            sub_144d9dab0(&g_1499a6b58);
            return v15;
        }
        for (;;) {
        L_b35:
            if (v17 == (uint32_t)v20) break;
            v29 = (uint32_t)v20;
            if (*(uint32_u *)(v18 + (v29 << 3)) == 0) goto continue_1453c3f35;
            *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v29 << 3) + 4) = v16;
            v15 = v16;
            sub_144d9dab0(&g_1499a6b58);
            return v15;
        continue_1453c3f35:
            v20 = (uint32_t)v20 + 1;
        }
        v30 = v17;
        *(uint32_u *)(v18 + ((uint64_t)v30 << 3) + 4) = v16;
        v15 = v16;
        sub_144d9dab0(&g_1499a6b58);
        return v15;
    continue_b31:
        sub_1407896d0(v17 << 1);
    }
}
