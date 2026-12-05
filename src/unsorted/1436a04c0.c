#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a04c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140531240.h"
#include "unsorted/141248370.h"
#include "unsorted/141401460.h"
#include "unsorted/14255ca20.h"
#include "unsorted/142565f20.h"
#include "unsorted/1427fb870.h"
#include "unsorted/144ef6800.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145a0ddf0.h"

void sub_1436a04c0(void *a1)
{
    uint8_t local_28[24];

    sub_142565f20(local_28);
    sub_1436a04f0(*(uint64_u *)a1, local_28);
    return;
}

void sub_1436a04f0(struct s_1436a04f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1436a04f0_32 *v4;
    struct s_145a0de80_1 *v5;
    struct s_1436a04f0_33 *v6;
    uint128_t local_68;
    uint8_t local_50[48];

    v1 = a1->f0x9c_32;
    v2 = sub_1451cada0(v1);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6800(v1, 1) != 0) {
        local_68 = *(uint128_u *)sub_14255cd60(a1);
        v3 = sub_1450e1520(a1->f0x9c_32);
        if (v3 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            *(uint64_u *)local_50 = 0x300000001;
            if ((uint8_t)sub_140532b80(v3 + 16, &local_68, 0, local_50) != 0) goto L_b5;
        }
    }
    *(uint64_u *)local_50 = 0x300000002;
    *(uint8_t *)&local_50[12] = 0;
    *(uint32_u *)&local_50[8] = 0;
    *(uint16_u *)&local_50[13] = 257;
    *(uint32_u *)&local_50[15] = 0;
    *(uint16_u *)&local_50[19] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[40] = 0;
    if ((uint8_t)sub_14255d360(v2 + 5136, a2, local_50) == 0) {
        return;
    }
L_b5:
    v4 = (struct s_1436a04f0_32 *)sub_141248370(a1);
    if (v4 != NULL) {
        v5 = (struct s_145a0de80_1 *)v4->f0x78_64;
        v6 = (struct s_1436a04f0_33 *)sub_145a0de80(v4->f0x70_64, v5, 9);
        if (v6 != NULL && (v6->f0xa9_8 & 2) != 0) {
            sub_142803550(v6, ((uint64_t)v5 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
