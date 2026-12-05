#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e3060.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140551300.h"

void *sub_1458e3060(void *a1, uint16_t a2, void *a3)
{
    struct s_1458e3060_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v9, v11, v12;
    void *v7, *v8;
    struct s_1458e3060_33 *v10;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_1458e310f;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff) goto continue_1458e310f;
        v6 = v1->f0x30_32;
        if ((v5 & v6) != v6) goto continue_1458e310f;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_1458e310f;
        v8 = v7 + v4 * v1->f0x8_32;
        v9 = *(uint32_u *)(v8 + 348);
        if (v9 == 0x1ffff) goto continue_1458e310f;
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000) && v11 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a3) {
            return v8;
        }
    continue_1458e310f:
        v2 = v2 + 4;
    } while ((uint32_t)a2 << 2 != v2);
    return NULL;
}
