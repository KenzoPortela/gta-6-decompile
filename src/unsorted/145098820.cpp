#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145098820.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14081c810.h"
#include "unsorted/144f37e40.h"
#include "unsorted/1451311b0.h"

void class_1466d1df0::vf11(struct s_145098860_1 *a2, struct s_145131240_3 *a3)
{
    sub_145098860(this, a2, a3); return;
}

void class_1466d2390::vf11(struct s_144f37e40_1 *a2, struct s_144f37eb0_3 *a3)
{
    sub_144f37eb0(this, a2->f0x0_64, ((struct s_144f37eb0_2 *)(a2->f0x8_64)), a3, a2->f0x10_64 + 0xd8f0);
    return;
}

void sub_145098860(struct class_1466d1df0 *a1, struct s_145098860_1 *a2, struct s_145131240_3 *a3)
{
    uint8_t local_158[152];

    *(uint64_u *)&local_158[96] = 8;
    *(uint64_u *)&local_158[144] = 8;
    sub_145132010(a1, a2, ((struct s_145132010_2 *)(local_158)), 0);
    sub_145131240(a1, ((struct s_145131240_1 *)(a2->f0x0_64)), ((struct s_145131240_2 *)(a2->f0x8_64)), a3, ((uint64_t)(local_158)));
    return;
}
