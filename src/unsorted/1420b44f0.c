#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b44f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006b080.h"
#include "unsorted/14038d440.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141218c40.h"
#include "unsorted/144e98dd0.h"

void sub_1420b44f0(struct s_1420b44f0_0 *a1)
{
    struct s_1420b44f0_32 *v1;
    struct s_1420b44f0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    int32_t v5;

    a1->f0x12e8_8 = a1->f0x12e8_8 | 1;
    v1 = (struct s_1420b44f0_32 *)sub_141218ce0();
    v2 = *(ptr_u *)&g_1499fcb70;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x10_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
    if (!((*(uint32_u *)v4 >> (v3 & 0x1f)) & 1)) {
        v5 = v1->f0x20_32 + 1;
        v1->f0x20_32 = v5;
        if (v5 <= (int32_t)v1->f0x24_32) {
            *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
            sub_144e98dd0(v1, v3, 0); return;
        }
        v1->f0x20_32 = v1->f0x20_32 - 1;
    }
    return;
}
