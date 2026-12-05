#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145418d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140901c60.h"
#include "unsorted/144dd79f0.h"

void *sub_145418d30(uint8_t a1, uint32_t a2)
{
    struct s_145418d30_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    void *v7;
    struct s_145418d30_33 *v8;
    uint64_t v9;

    if (((a2 != 0x1ffff) & a1) != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0xfffe0000;
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    if ((v5 == 0 && v6 == v2) || ((v5 == 0) & (v6 == v2)) == 1) {
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_145418d30_33 *)sub_144dd79f0(*(uint32_u *)(v7 + v3 * v1->f0x8_32 + 156));
            if (v8 != NULL) {
                v9 = v8->f0x11e8_64;
                return (void *)(v9 == 0 ? v9 : v9 + 2400);
            }
        }
    }
    return NULL;
}
