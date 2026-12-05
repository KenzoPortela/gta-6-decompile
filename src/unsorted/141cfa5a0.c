#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cfa5a0.h"
#include "unsorted/144d9a260.h"

void sub_141cfa5a0(struct s_141cfa5a0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8, v11;
    uint32_t v3, v7, v9, v12;
    void *v10;

    if ((a1->f0x38_8 & 1) == 0) {
        return;
    }
    if (a1->f0x30_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_64 + v1 * 48;
        v3 = *(uint32_u *)(v2 + 40);
        v4 = ((uint64_t)v3 << 32) | *(uint32_u *)v2;
        v5 = ((v3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        for (;;) {
            v7 = *(uint32_u *)&g_147c179b0;
            if (v7 == 0) goto continue_b14;
            v8 = *(uint64_u *)&g_147c179b8;
            v9 = v7 - 1;
            v10 = (void *)(v8 + ((uint64_t)(v9 & ((uint32_t)(v6 >> 33) ^ (uint32_t)v6)) << 3));
            v11 = *(uint64_u *)v10;
            if (v11 == v4) break;
            while (v11 != 0) {
                v10 = (void *)(v8 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v8 + 8) >> 3) & v9) << 3));
                v11 = *(uint64_u *)v10;
                if (v11 == v4) goto break_b12;
            }
            v12 = *(uint32_u *)&g_147c179b4;
            if (v12 != v7 * 75 / 100) {
                *(uint64_u *)v10 = v4;
                *(uint32_u *)&g_147c179b4 = v12 + 1;
                break;
            }
        continue_b14:
            sub_141cfa6c0(v7 << 1);
        }
    break_b12:
        v1 = v1 + 1;
    } while (v1 < a1->f0x30_16);
    return;
}

void sub_141cfa6c0(uint32_t a1)
{
    void *v1, *v5, *v7, *v13;
    uint32_t v2, v3, v6;
    uint64_t v4, v8, v9, v10, v11, v12;

    v1 = *(ptr_u *)&g_147c179b8;
    v2 = *(uint32_u *)&g_147c179b0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (uint64_t)v3 << 3;
    v5 = (void *)sub_144d9c140(8, v4);
    *(ptr_u *)&g_147c179b8 = v5;
    *(uint32_u *)&g_147c179b0 = v3;
    memset(v5, 0, v4);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v6 = v3 - 1;
    v7 = v1;
    do {
        v8 = *(uint64_u *)v7;
        if (v8 == 0) goto continue_141cfa7a0;
        v9 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = v6 & ((uint32_t)(v10 >> 33) ^ (uint32_t)v10);
        for (;;) {
            v12 = v11 << 3;
            v13 = v5 + v12;
            if (*(uint64_u *)v13 == 0) break;
            v11 = v6 & (uint32_t)(((uint64_t)v5 + 8 + v12 - (uint64_t)v5) >> 3);
        }
        *(uint64_u *)v13 = v8;
        *(uint64_u *)v7 = 0;
    continue_141cfa7a0:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
