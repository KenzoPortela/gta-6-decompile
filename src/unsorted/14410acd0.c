#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14410acd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140447750.h"
#include "unsorted/142da2470.h"

uint64_t sub_14410acd0(struct s_14410acf0_0 *a1)
{
    return sub_14410acf0(a1);
}

uint64_t sub_14410ace0(struct s_14410ace0_0 *a1)
{
    return sub_142da6440(a1->f0x9c_32);
}

struct s_14410acf0_16 *sub_14410acf0(struct s_14410acf0_0 *a1)
{
    uint32_t v1;
    struct s_14410acf0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 67) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x430_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 536);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
