#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b9820.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1410e6690.h"

void sub_1415b9820(struct s_1415b9820_0 *a1, uint32_t a2)
{
    uint32_t v1, v10, v19, v23, v27;
    void *v2, *v3, *v8, *v9, *v11, *v12, *v17, *v18, *v20, *v22, *v24, *v26, *v28;
    uint8_t v4, v13;
    uint64_t v5, v6, v7, v14, v15, v16, v21, v25, v29;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab77bd8;
        v4 = (uint8_t)a2 & 0x1f;
        v5 = 0;
        for (;;) {
            v6 = v5 + 2;
            v7 = (uint64_t)*(uint16_u *)(v2 + v5) * 352 + (uint64_t)v3 + ((uint64_t)(a2 >> 5) << 2);
            v8 = (void *)(v7 + 312);
            *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v4);
            v9 = (void *)(v7 + 320);
            *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v4);
            if ((uint64_t)v1 << 1 == v6) break;
            v5 = v6;
        }
    }
    v10 = a1->f0x24_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x28_64;
        v12 = *(ptr_u *)&g_14ab77bd8;
        v13 = (uint8_t)a2 & 0x1f;
        v14 = 0;
        for (;;) {
            v15 = v14 + 2;
            v16 = (uint64_t)*(uint16_u *)(v11 + v14) * 352 + (uint64_t)v12 + ((uint64_t)(a2 >> 5) << 2);
            v17 = (void *)(v16 + 312);
            *(uint32_u *)v17 = *(uint32_u *)v17 & rol32(0xfffffffe, v13);
            v18 = (void *)(v16 + 320);
            *(uint32_u *)v18 = *(uint32_u *)v18 | shl32(1, v13);
            if ((uint64_t)v10 << 1 == v15) break;
            v14 = v15;
        }
    }
    v19 = a1->f0x44_32;
    if (v19 != 0) {
        v20 = (void *)a1->f0x48_64;
        v21 = 0;
        for (;;) {
            v22 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v20 + v21) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_1410e6e90(v22, a2, 1);
            sub_1410e6e60(v22, a2, 0);
            v21 = v21 + 2;
            if ((uint64_t)v19 << 1 == v21) break;
        }
    }
    v23 = a1->f0x54_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x58_64;
        v25 = 0;
        for (;;) {
            v26 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v24 + v25) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_1410e6e90(v26, a2, 0);
            sub_1410e6e60(v26, a2, 1);
            v25 = v25 + 2;
            if ((uint64_t)v23 << 1 == v25) break;
        }
    }
    v27 = a1->f0x64_32;
    if (v27 != 0) {
        v28 = (void *)a1->f0x68_64;
        v29 = 0;
        do {
            sub_1415b9820((uint64_t)*(uint16_u *)(v28 + v29) * 152 + *(uint64_u *)&g_14ab7a0a8, a2);
            v29 = v29 + 2;
        } while ((uint64_t)v27 << 1 != v29);
    }
    return;
}
