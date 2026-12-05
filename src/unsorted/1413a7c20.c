#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a7c20.h"
#include "unsorted/140005030.h"

int32_t sub_1413a7c20(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v7, v10, v17;
    uint64_t v4, v5, v9, v13, v15;
    struct s_1413a7c20_32 *v6;
    uint8_t v8;
    uint16_t v11;
    struct s_1413a7c20_33 *v12, *v14;
    void *v16;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    if (a3 == 0 || *(uint32_u *)&g_14a9f6acc == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = *(uint32_u *)&g_14a9f6ac8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v5 = v3 & a2;
    v6 = (struct s_1413a7c20_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    if (((v7 == a2) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v9 = v5 << 5;
            v6 = (struct s_1413a7c20_32 *)(v4 + v9);
            v10 = *(uint32_u *)v6;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v11 = v6->f0x18_16;
    if (v11 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v12 = (struct s_1413a7c20_33 *)v6->f0x10_64;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + (v15 << 3);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= a3 ? v15 : ~v15 + v13;
        v14 = (struct s_1413a7c20_33 *)(v17 < a3 ? (uint64_t)v16 + 8 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 == (uint64_t)v12 + ((uint64_t)v11 << 3) || v14->f0x0_32 != a3) {
        v1 = 0;
    } else {
        v1 = v14->f0x4_32;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}
