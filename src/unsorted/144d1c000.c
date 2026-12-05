#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d1c000.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412c7770.h"

void sub_144d1c000(uint64_t a1, struct s_144d1c000_1 *a2, uint64_t a3, struct s_1412c7770_0 *a4)
{
    struct s_144d1c000_33 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_144d1c000_33 *)sub_140d3da50(*(uint64_u *)(a2->f0x10_64 + 536), "/(\?:)/", 6, 0);
    local_18 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_1412c7770(a4, &local_18);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}
