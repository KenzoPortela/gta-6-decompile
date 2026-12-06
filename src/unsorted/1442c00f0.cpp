#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c00f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141de2e50.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed6c0.h"

uint64_t sub_1442c00f0(struct s_1442c00f0_0 *a1)
{
    struct s_1442c00f0_32 *v1;
    uint32_t v2, v4;
    struct s_1442c00f0_33 *v3;
    uint64_t v5;
    struct s_1401e3b80_0 *v6;
    uint128_t local_28;

    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x0_64))->vf40(0, 0, 0);
    v1 = (struct s_1442c00f0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442c00f0_33 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x10_64;
        if (v5 == 0 || a1->f0x8_64 != v5) {
            v4 = v2;
        } else {
            sub_14031ebd0(v1, 0);
            v6 = (struct s_1401e3b80_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
            local_28 = *(uint128_t *)((void *)a1 + 16);
            sub_1401e3b80(v6, &local_28);
            v4 = *(uint32_u *)(a1->f0x0_64 + 156);
        }
    }
    return sub_141de2e50(v4);
}
