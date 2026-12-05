#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554a240.h"
#include "unsorted/140058470.h"
#include "unsorted/145037ab0.h"

void *sub_14554a240(uint32_t a1)
{
    uint64_t v1, v5, v13, v14;
    uint32_t v2, v6, v8, v10, v11, v12, v15, v17;
    bool v3, v7;
    void *v4, *v9;
    uint8_t v16, v18;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_1487598bc;
    v3 = v2 == (uint32_t)v1 + 1;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2;
        for (;;) {
            if ((int32_t)v5 <= 0) {
                v6 = *(uint32_u *)&g_1487598bc;
                v7 = (uint32_t)v5 == v6;
                *(uint32_u *)&g_1487598bc = v7 ? (uint32_t)(v5 - 1) : v6;
                if (v7) {
                    v4 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v5 = *(uint32_u *)&g_1487598bc;
        }
    }
    v8 = *(uint32_u *)&g_1487598c0;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v10 = v8 - 1;
        v11 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = *(uint64_u *)&g_1487598c8;
        v14 = ((v12 >> 16) ^ v12) & v10;
        v15 = *(uint32_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 == a1) | (v15 == 0)) == 0) {
            for (;;) {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v10;
                v17 = *(uint32_u *)(v13 + (v14 << 4));
                v18 = v17 != 0;
                v16 = v18;
                if ((v18 & (v17 != a1)) == 0) break;
            }
        }
        if (v16 == 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v13 + (v14 << 4) + 8);
        }
    }
    if (!v3) {
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    return v9;
}
