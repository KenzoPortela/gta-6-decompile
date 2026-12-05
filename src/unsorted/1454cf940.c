#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cf940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/140374b30.h"
#include "unsorted/140eec590.h"
#include "unsorted/1439ce850.h"
#include "unsorted/14527b310.h"

void sub_1454cf940(void)
{
    uint32_t v1, v6, v10, v12, v13, v15, v16;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v11, v19;
    int64_t v8;
    void *v9, *v20;
    struct s_1454cf940_33 *v14;
    struct s_1454cf940_34 *v17;
    uint16_t v18;

    if (*(uint8_t *)&g_14ab3cbac != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab03024;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        v4 = *(uint64_u *)&g_14ab03028;
        v5 = v3 + 24;
        v6 = v1;
        v7 = 0xffffffffffffffe8 - v3;
        v8 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v9 = (void *)(v4 + v5);
            if (*(uint8_t *)(v9 - 1) == 1) {
                memmove(v9 - 24, v9, v7 + (uint64_t)v6 * 24);
                v10 = *(uint32_u *)&g_14ab03024 - 1;
                *(uint32_u *)&g_14ab03024 = v10;
                v4 = *(uint64_u *)&g_14ab03028;
                v6 = v10;
            }
            if (v8 < 2) break;
            v5 = v5 - 24;
            v7 = v7 + 24;
            v8 = v8 - 1;
        }
    }
    sub_140eec7a0();
    sub_140eec9c0();
    sub_140eec590();
    *(uint32_u *)&g_14aaf6b44 = 0;
    *(uint16_u *)&g_14aaf6b28 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(*(uint64_u *)(g_14aaf4228 + (v11 << 3)) + 5132);
        v13 = v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b9;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) goto continue_b9;
        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16) || v14->f0x0_64 == 0) goto continue_b9;
        v17 = (struct s_1454cf940_34 *)sub_14527b310(v12);
        if (v17 == NULL) goto continue_b9;
        if (v17->f0x10_8 == 255) goto continue_b9;
        v18 = *(uint16_u *)&g_14aaf6b28;
        if (v18 != *(uint16_u *)&g_14aaf6b2a) {
            v19 = v18;
        } else {
            sub_140eee710(&g_14aaf6b20, (uint64_t)v18 + 16, v18);
            v19 = *(uint16_u *)&g_14aaf6b28;
        }
        v20 = *(ptr_u *)&g_14aaf6b20;
        *(uint16_u *)&g_14aaf6b28 = v19 + 1;
        *(uint8_t *)(v20 + (uint16_t)v19) = v11;
    continue_b9:
        v11 = v11 + 1;
    } while (v11 != 128);
    return;
}
