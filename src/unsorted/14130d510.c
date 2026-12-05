#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130d510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"

void *sub_14130d510(uint32_t a1, void *a2, void *a3)
{
    struct s_14130d510_32 *v1;
    uint64_t v2;
    struct s_14130d510_33 *v3;
    uint32_t v4, v5, v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) goto continue_14130d56e;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a3) {
            return (void *)v3;
        }
    continue_14130d56e:
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return NULL;
}
