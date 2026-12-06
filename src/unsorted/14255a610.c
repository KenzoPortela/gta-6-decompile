#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a610.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400095a0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"

void *sub_14255a610(uint32_t a1)
{
    struct s_14255a610_32 *v1;
    struct s_14255a610_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14255a610_34 *v4;
    void *v7, *v9, *v10;
    struct s_14255a610_35 *v8;

    v1 = (struct s_14255a610_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14255a610_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return NULL;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return NULL;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_14255a610_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL) {
            v9 = (void *)v8->f0x28_64;
            if (v9 != NULL) {
                v10 = (uint8_t)sub_1450e1330(v9, 243) != 0 ? (void *)v8 : NULL;
                return v10;
            }
        }
    }
    return NULL;
}
