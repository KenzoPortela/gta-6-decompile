#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b1c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140955d50.h"

int8_t sub_1426b1c50(struct s_1426b1c50_0 *a1, struct s_1426b1c50_1 *a2)
{
    struct s_1426b1c50_32 *v1;
    uint32_t v2, v3, v7, v10;
    uint64_t v4, v5, v6, v8, v9, v11, v12;
    void *v13, *v14;
    uint8_t v15, v16;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2->f0x9c_32;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
        v5 = 0;
        do {
            v6 = *(uint64_u *)((void *)a1 + v5 + 80) + (v4 << 3);
            if (v2 == *(uint32_u *)(v6 + 8) && (*(uint8_t *)(v6 + 12) & 0x40) != 0) {
                return 1;
            }
            v5 = v5 + 128;
        } while ((uint64_t)v3 << 7 != v5);
    }
    v7 = a1->f0x1014_32;
    if (v7 != 0) {
        v4 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
        v8 = 0;
        do {
            v9 = *(uint64_u *)((void *)a1 + v8 + 4192) + (v4 << 3);
            if (v2 == *(uint32_u *)(v9 + 8) && (*(uint8_t *)(v9 + 12) & 0x40) != 0) {
                return 1;
            }
            v8 = v8 + 128;
        } while ((uint64_t)v7 << 7 != v8);
    }
    v10 = a1->f0x2024_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)((void *)a1 + v12 + 8304);
        v14 = v13 + (v11 << 3);
        v15 = ((*(uint8_t *)(v14 + 12) & 0x40) >> 6) & (v2 == *(uint32_u *)(v14 + 8));
        v16 = v15;
        if (v15 != 0) {
            return v16;
        }
        if (((uint64_t)v10 << 7) - 128 != v12) {
            v12 = v12 + 128;
        } else {
            break;
        }
    }
    return v16;
}
