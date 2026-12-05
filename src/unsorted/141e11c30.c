#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e11c30.h"
#include "unsorted/140006180.h"
#include "unsorted/14019c160.h"
#include "unsorted/140465670.h"
#include "unsorted/140890e50.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141e11c30(struct s_141e11c30_0 *a1)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v4, *v7;
    uint16_t v5;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e8d940;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e8d940 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x0_64;
            v5 = a1->f0x8_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v4 + v6);
                    if (v7 != NULL) {
                        VCALL(v7, 3)(v7, 1);
                    }
                    v6 = v6 + 8;
                } while ((uint32_t)v5 << 3 != v6);
                v4 = (void *)a1->f0x0_64;
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            return sub_140465670(&g_149e8d940);
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e8d940;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e8d940 = v10 ? v1 + 0x10000 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e8d950 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e8d950;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_149e8d950;
                } else {
                    v14 = *(uint64_u *)&g_149e8d950;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_149e8d950 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e8d950;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e8d950, 1, &local_38) != 0) goto L_b17;
            }
            v18 = *(uint64_u *)&g_149e8d950;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e8d950 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
