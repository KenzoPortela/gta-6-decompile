#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c77460.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/143d457e0.h"
#include "unsorted/144e68150.h"

void sub_144c77460(struct s_144c77460_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c77460_32 *v2;
    void *v5;
    struct s_143d457e0_0 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143d457e0_0 *)sub_144e68150(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_143d457e0(v6, a1->f0x4_8, 1); return;
            }
        }
    }
    return;
}
