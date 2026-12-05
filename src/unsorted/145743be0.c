#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145743be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140369600.h"
#include "unsorted/141215d60.h"
#include "unsorted/1456c6d50.h"

void sub_145743be0(struct s_145743be0_0 *a1, uint32_t a2, struct s_1456c6d50_0 *a3)
{
    struct s_145743be0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_141216620(a3, v4 + v2 * v1->f0x8_32, a1->f0x10_32); return;
        }
    }
    return;
}
