#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d18da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445e0dd0.h"

void sub_144d18da0(struct s_144d18da0_0 *a1)
{
    struct s_144d18da0_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    sub_1417f52e0(local_20, 2088, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445e1130(a1, local_20);
    v1 = *(ptr_u *)&local_20[8];
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}
