#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144128bd0.h"
#include "unsorted/140006180.h"
#include "unsorted/140253860.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/1414c1780.h"

void sub_144128bd0(struct s_144128bd0_0 *a1, struct class_1465ab260 *a2)
{
    uint32_t v1, v2, v4, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v5, *v6, *v9;
    uint64_t v7, v8, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1499fc650;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1499fc650;
            v3 = v1 == v2;
            *(uint32_u *)&g_1499fc650 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x6c_32;
            if (v4 == 0) {
                sub_140465670(&g_1499fc650); return;
            }
            v5 = (void *)a1->f0x70_64;
            v6 = v5;
            v7 = (uint64_t)v4 << 3;
            while (*(uint64_u *)v6 != (uint64_t)a2) {
                if (v7 == 8) {
                    sub_140465670(&g_1499fc650); return;
                }
                v6 = v6 + 8;
                v7 = v7 - 8;
            }
            v8 = v4 - 1;
            v9 = v5 + (v8 << 3);
            if (v9 != v6) {
                *(uint64_u *)v6 = *(uint64_u *)v9;
                v8 = a1->f0x6c_32 - 1;
            }
            a1->f0x6c_32 = v8;
            sub_140465670(&g_1499fc650); return;
        }
        v10 = v1;
        v11 = *(uint32_u *)&g_1499fc650;
        v12 = v1 == v11;
        *(uint32_u *)&g_1499fc650 = v12 ? v1 + 0x10000 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_1499fc660 >> 7) & 0xffffff;
        v14 = *(uint64_u *)&g_1499fc660;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = *(uint64_u *)&g_1499fc660;
            } else {
                v16 = *(uint64_u *)&g_1499fc660;
                v17 = v14 == v16;
                *(uint64_u *)&g_1499fc660 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b16;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = *(uint64_u *)&g_1499fc660;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(&g_1499fc660, 1, &local_40) != 0) goto L_b16;
            }
            v20 = *(uint64_u *)&g_1499fc660;
            v21 = v19 == v20;
            *(uint64_u *)&g_1499fc660 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b16:
        v1 = v10;
    }
}
