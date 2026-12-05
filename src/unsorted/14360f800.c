#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360f800.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1414455f0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1457c1ae0.h"

void class_146479440__vf1(uint64_t a1, struct s_14360f800_1 *a2)
{
    struct s_14360f800_32 *v1;
    struct s_14360f800_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_14360f800_34 *v6;

    v1 = (struct s_14360f800_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360f800_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + v5);
        if ((uint8_t)VCALL(v6, 0)(v6, 0x974d2537)   != 0) break;
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            return;
        }
    }
    if ((uint8_t)sub_141445a90(v6->f0xc0_32, v6->f0xc4_32) != 0) {
        sub_1457c1ae0((void *)v6 + 144); return;
    }
    return;
}
