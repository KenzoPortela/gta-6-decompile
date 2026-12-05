#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143652ca0.h"
#include "unsorted/140178200.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1409d5140.h"
#include "unsorted/141135680.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145647140.h"

void sub_143652ca0(struct s_143652ca0_0 *a1, struct s_143652ca0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143652ca0_32 *v4, *v5;
    uint8_t local_7708[30448];

    __chkstk();
    a1->f0x38_32 = a2->f0x0_32;
    v1 = a2->f0x8_64;
    a1->f0x28_64 = v1;
    v2 = (void *)a2->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)VCALL(v2, 1)(v2, 0x1cf66632, v1)   != 0 ? (uint64_t)v2 : 0;
        v1 = a1->f0x28_64;
    }
    a1->f0x40_64 = v3;
    sub_141135680(*(uint64_u *)a1->f0x18_64, a1->f0x8_64 + 24, v1);
    sub_144ecfad0(local_7708, (void *)a1 + 16);
    v4 = (struct s_143652ca0_32 *)a1->f0x48_64;
    if (v4 != NULL) {
        v4->f0xa9_8 = 1;
        VCALL(v4, 5)(v4, a2);
        v5 = (struct s_143652ca0_32 *)a1->f0x48_64;
        VCALL(v5, 33)(v5);
    }
    sub_144ecfa30(local_7708);
    return;
}
