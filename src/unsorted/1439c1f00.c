#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c1f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140c11710.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451dc370.h"

void sub_1439c1f00(struct s_1439c1f00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439c1f00_33 *v2;
    void *v5;
    struct s_1439c1f00_34 *v6;

    if (sub_1451dc370(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1439c1f00_34 *)sub_1450bcca0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x584_32 = 0x1ffff;
                v6->f0x582_8 = 0;
            }
        }
    }
    return;
}
