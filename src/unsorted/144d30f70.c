#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d30f70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140f6b640.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445df7b0.h"

void sub_144d30f70(uint64_t a1, struct s_144d30f70_1 *a2, struct s_144d30f70_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d30f70_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1f) == 1) {
        sub_1412c7770(a4, (((uint32_t)a3->f0x10_8 ^ 5) << 3) + a2->f0x10_64); return;
    }
    sub_1417f52e0(local_20, 1004, *(uint64_u *)(a2->f0x10_64 + 536));
    sub_1445df7b0(a2, local_20);
    v1 = *(ptr_u *)&local_20[8];
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}
