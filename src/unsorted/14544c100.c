#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544c100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140551300.h"

uint64_t sub_14544c100(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v12, v14, v16, v17, v18, v19, v21;
    struct s_14544c100_32 *v2;
    void *v4, *v9, *v11;
    uint64_t v7, v15;
    bool v10;
    struct s_14544c100_33 *v13;
    struct s_14544c100_34 *v20;

    if ((uint16_t)a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab83d70;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v2->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = v2->f0x0_64;
    v8 = v2->f0x8_32;
    v9 = (void *)(v3 * v8 + v7);
    v10 = v7 == 0;
    v11 = (void *)(v10 ? v7 : (uint64_t)v9);
    if (v10) {
        return (uint64_t)v11;
    }
    if (a3 != 0) {
        return (uint64_t)v11;
    }
    v12 = *(uint32_u *)(v9 + 348);
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)&g_14abbe2e8;
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((~v14 & v13->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
            return (uint64_t)v9;
        }
    }
    if ((((uint16_t)a2 == 1) | (*(uint32_u *)(v9 + 368) != 5)) != 0) {
        return (uint64_t)v9;
    }
    v15 = 1;
    for (;;) {
        v16 = *(uint32_u *)(a1 + (v15 << 2));
        if (v16 != 0x1ffff) {
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(v4 + ((uint64_t)v17 << 2));
            if ((v16 ^ v18) <= 0x1ffff && (v18 & v6) == v6) {
                v11 = (void *)(v7 + v17 * v8);
                if ((*(uint8_t *)(v11 + 252) & 0x40) != 0) {
                    v19 = *(uint32_u *)(v11 + 348);
                    if (v19 != 0x1ffff) {
                        v20 = *(ptr_u *)&g_14abbe2e8;
                        v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
                        if ((~v21 & v20->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v19 & 0xfffe0000) && v20->f0x0_64 != 0) {
                            return (uint64_t)v11;
                        }
                    }
                }
            }
        }
        v15 = v15 + 1;
        if ((uint16_t)((uint16_t)a2 > 2 ? a2 : 2) == v15) {
            return (uint64_t)v9;
        }
    }
}
