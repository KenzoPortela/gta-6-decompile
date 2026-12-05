#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23d60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14138dc30.h"
#include "unsorted/1430524f0.h"
#include "unsorted/143648130.h"
#include "unsorted/144f97130.h"

void sub_145d23d60(struct s_145d23d60_0 *a1, struct s_145d23d60_1 *a2)
{
    struct s_145d23d60_32 *v1;
    uint64_t v2;
    struct s_145d23d60_33 *v3;
    uint16_t v4;
    struct class_14647d620 *v5;

    a2->f0x0_32 = a1->f0x690_32;
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a1)) - 248)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = ((uint64_t)(sub_14138dc30(a1->f0x50_64, a1->f0x29c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_145d23d60_33 *)(*(ptr_u *)(v2 + ((uint64_t)((a1->f0x30_8 & 8) == 0) << 3) + 752)));
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x51_8 & 2) != 0) {
        a2->f0x1c_32 = 0x9ca5faa3;
        a2->f0x20_16 = 257;
    }
    if ((a1->f0x4c_8 & 0x40) != 0) {
        return;
    }
    v4 = v3->f0x50_32;
    if (((uint8_t)v4 & 1) == 0) {
        return;
    }
    v5 = (struct class_14647d620 *)sub_144f97130(24);
    if (v5 != NULL) {
        ((struct class_14647d620 *)(v5))->ctor();
    }
    a2->f0x28_64 = (uint64_t)v5;
    v5->f0xc_32 = 0xae170c1e;
    if ((v4 >> 9) & 1) {
        v5->f0x10_32 = 0x9ca5faa3;
        v5->f0x14_8 = 1;
    }
    return;
}
