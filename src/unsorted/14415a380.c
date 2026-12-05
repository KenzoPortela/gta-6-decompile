#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a380.h"
#include "unsorted/140001000.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1406fd570.h"

uint64_t sub_14415a380(struct s_14415a380_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v10, v11, v15, v17, v18, v19, v20, v21;
    int32_t v3, v8, v25;
    uint64_t v7, v14, v22, v24;
    bool v9;
    struct s_14415a380_32 *v12;
    struct s_14415a380_33 *v13;
    void *v16;
    uint8_t v23;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x4c_32;
    v3 = a1->f0x48_32;
    v4 = a2 == 0 ? a2 : (v1 <= a2 ? 0 : v1 - a2);
    if ((uint8_t)v3 == 0) {
        return (uint32_t)0;
    }
    v5 = a1->f0x44_32;
    v6 = v5 + 1;
    v7 = 0;
    for (;;) {
        v8 = v6 + (uint32_t)v7;
        v9 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v6 + v7 + 7)) & 0xfffffff8)) << 3) + 4) > (a3 != 0 ? v4 : (v2 <= v4 ? v4 : v2));
        if (v9) break;
        v10 = (uint32_t)v7 + 1;
        if ((uint8_t)v3 == v10) {
            return (uint32_t)0;
        }
        v7 = v10;
    }
    if (a4 == 0) {
        return (uint32_t)(((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 - (uint8_t)v7));
    }
    if ((uint32_t)v7 == 0) {
        return sub_1406fd570(a1, 3);
    }
    v11 = a1->f0x60_32;
    if (v11 == 0) {
        return (uint32_t)0;
    }
    if (v3 <= (uint8_t)v7) {
        return (uint32_t)0;
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = (void *)a1 + 100;
    v14 = 0;
    do {
        v15 = v13->f0x0_32;
        if (v15 == 0x1ffff) goto continue_b21;
        v16 = (void *)v12->f0x28_64;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16 + ((uint64_t)v17 << 2));
        if ((~v18 & v12->f0x30_32) != 0) goto continue_b21;
        if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000) || v12->f0x0_64 == 0 || (v13->f0x4_8 & 8) == 0) goto continue_b21;
        v19 = v12->f0x8_32;
        v20 = (v17 * v19 / v19) & 0x1ffff;
        v21 = (*(uint32_u *)(v16 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        v22 = (uint8_t)v7;
        v23 = (uint32_t)v7 + 1;
        for (;;) {
            v24 = v22 + v5;
            v25 = v24 + 1;
            if (*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v25 - ((v25 > -1 ? (uint32_t)v25 : (uint32_t)(v24 + 8)) & 0xfffffff8)) << 3)) == v21) break;
            v22 = v23;
            if (v3 <= v23) goto continue_b21;
            v23 = v22 + 1;
        }
        v14 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v14 + 1);
    continue_b21:
        v13 = (void *)v13 + 8;
    } while ((uint64_t)v13 != (uint64_t)a1 + ((uint64_t)v11 << 3) + 100);
    return (uint32_t)v14;
}
