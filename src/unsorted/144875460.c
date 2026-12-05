#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144875460.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140bb5230.h"
#include "unsorted/141af0fe0.h"
#include "unsorted/1458359b0.h"

uint64_t sub_144875460(uint32_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5;
    uint64_t v6, v8;
    struct s_144875460_32 *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e71c70;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e71c70 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1 == -1) {
                return sub_140465670(&g_149e71c70);
            }
            v4 = *(uint32_u *)&g_149e71c64;
            if (v4 == 0) {
                return sub_140465670(&g_149e71c70);
            }
            v5 = *(ptr_u *)&g_149e71c68;
            v6 = 0;
            for (;;) {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7->f0x50_32 == a1) break;
                v6 = v6 + 8;
                if ((uint64_t)v4 << 3 == v6) {
                    return sub_140465670(&g_149e71c70);
                }
            }
            sub_1458359b0(v7);
            return sub_140465670(&g_149e71c70);
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e71c70;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e71c70 = v10 ? v1 + 0x10000 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        v12 = *(uint64_u *)&g_149e71c80;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = *(uint64_u *)&g_149e71c80;
            } else {
                v14 = *(uint64_u *)&g_149e71c80;
                v15 = v12 == v14;
                *(uint64_u *)&g_149e71c80 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b17;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = *(uint64_u *)&g_149e71c80;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, &local_38) != 0) goto L_b17;
            }
            v18 = *(uint64_u *)&g_149e71c80;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e71c80 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
