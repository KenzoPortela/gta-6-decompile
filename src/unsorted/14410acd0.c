#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14410acd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/142da2470.h"

void sub_14410acd0(struct s_14410acf0_0 *a1)
{
    sub_14410acf0(a1); return;
}

void sub_14410ace0(struct s_14410ace0_0 *a1)
{
    sub_142da6440(a1->f0x9c_32); return;
}

void sub_14410acf0(struct s_14410acf0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 67) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1072) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 536);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
