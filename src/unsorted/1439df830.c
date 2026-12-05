#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439df830.h"
#include "unsorted/140005030.h"

void sub_1439df830(void *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    struct s_1439df830_32 *v2, *v8;
    void *v3, *v10;
    uint64_t v4, v7, v9;
    uint32_t v5, v6, v11, v12;

    *(uint32_u *)a1 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14aaf4200;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf41f8;
    v3 = *(ptr_u *)&g_14aaf41e8;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a3 + (v4 << 2));
        v7 = v1;
        v8 = v2;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = (struct s_1439df830_32 *)(v11 < v6 ? (uint64_t)v10 + 8 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v8->f0x0_32 != v6) goto continue_b10;
        v12 = v8->f0x4_32;
        if (*(uint8_t *)(v3 + ((uint64_t)(uint32_t)sub_1439df910(v12) << 5) + 12) != 0) {
            *(uint32_u *)a1 = v12;
            return;
        }
        if (v5 == 0) {
            *(uint32_u *)a1 = v12;
            v5 = v12;
        }
    continue_b10:
        v4 = v4 + 1;
    } while (v4 != a2);
    return;
}

uint64_t sub_1439df910(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14aaf41e4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(*(uint64_u *)&g_14aaf41e8 + 8);
    v3 = 0;
    do {
        if (*(uint32_u *)v2 == a1) {
            return v3;
        }
        v3 = v3 + 1;
        v2 = v2 + 32;
    } while (v1 != v3);
    return 0;
}
