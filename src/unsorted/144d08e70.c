#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d08e70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144548320.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"

void sub_144d08e70(uint64_t a1, struct s_144d08e70_1 *a2, struct s_144d08e70_2 *a3, struct s_144d08e70_3 *a4)
{
    struct s_144d08e70_33 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1e) != 2) {
        sub_1417f52e0(local_20, 1004, *(uint64_u *)(a2->f0x10_64 + 536));
        sub_1445df7b0(a2, local_20);
        v1 = *(ptr_u *)&local_20[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a4->f0x0_32;
        v4 = a3->f0x10_32;
        if ((v3 & 0x1e) >= 10) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
        a4->f0x10_32 = v4;
    }
    return;
}
