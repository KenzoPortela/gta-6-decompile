#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c13070.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1411ca9e0.h"
#include "unsorted/1413f3070.h"

int32_t sub_141c13070(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v10, v12, v14, v19, v22;
    uint64_t v5, v6, v18, v21, v23;
    void *v7, *v15, *v17, *v20;
    uint8_t v9, v11;
    bool v13;
    uint16_t v16;

    v1 = *(uint32_u *)&g_14ab76138;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab76140;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + v6 * 24);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        do {
            v6 = ((uint32_t)((v5 + 24 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v10 = *(uint32_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
        } while ((v11 & (v10 != a1)) != 0);
    }
    if (v9 == 0) {
        return 0;
    }
    v12 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    for (;;) {
        v13 = v1 == v12;
        if (v13) {
            v14 = 0;
            break;
        }
        v15 = (void *)(v5 + (uint64_t)v12 * 24);
        if (*(uint32_u *)v15 == 0) goto continue_141c13151;
        if (v13) {
            v14 = 0;
            break;
        }
        v16 = *(uint16_u *)(v15 + 16);
        if (v16 == 0) {
            v14 = 0;
            break;
        }
        v17 = *(ptr_u *)(v15 + 8);
        v18 = 0;
        v19 = 0;
        v14 = 0;
        for (;;) {
            v20 = *(ptr_u *)(v17 + v18);
            if ((uint8_t)sub_1413f3070(v20) != 0) goto continue_b17;
            v21 = *(uint64_u *)&g_14ab765b8;
            v22 = v19 + 1;
            v23 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            *(uint64_u *)&g_14ab765b8 = v23;
            if (((uint32_t)v23 & 0x7fffffff) % v22 != 0) {
                v19 = v22;
            } else {
                v19 = v22;
                v14 = *(uint32_u *)*(uint64_u *)v20;
            }
        continue_b17:
            v18 = v18 + 8;
            if ((uint32_t)v16 << 3 == v18) {
                return v14;
            }
        }
    continue_141c13151:
        v12 = v12 + 1;
    }
    return v14;
}
