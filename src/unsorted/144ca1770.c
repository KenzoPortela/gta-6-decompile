#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1770.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14399a510.h"
#include "unsorted/144dd30d0.h"

void sub_144ca1770(struct s_144ca1770_0 *a1)
{
    struct s_14399a510_0 *v1;
    uint64_t v2;

    v1 = (struct s_14399a510_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_14399a510(v1);
        *(uint32_u *)(a1->f0x0_64 + 4) = 0x1ffff;
        v2 = a1->f0x0_64 + 32;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 0x200;
    }
    return;
}
