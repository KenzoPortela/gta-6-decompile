#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1970.h"
#include "unsorted/14005c700.h"
#include "unsorted/142966e50.h"
#include "unsorted/144f66340.h"

void sub_144ca1970(struct s_144ca1970_0 *a1)
{
    struct s_142966ed0_0 *v1;
    uint64_t v2;

    v1 = (struct s_142966ed0_0 *)sub_144f664d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_142966ed0(v1);
        *(uint32_u *)(a1->f0x0_64 + 4) = 0x1ffff;
        v2 = a1->f0x0_64 + 32;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 0x40;
    }
    return;
}
