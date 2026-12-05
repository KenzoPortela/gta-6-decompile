#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145077b50.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140092db0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/144fc23a0.h"

uint64_t sub_145077b50(struct s_14021d5a0_0 *a1, struct s_145077b50_1 *a2)
{
    struct s_145077b50_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_2c;

    v1 = (struct s_145077b50_32 *)a2->f0x48_64;
    if (v1 != NULL) {
        sub_140019da0(v1->f0x28_32, &local_2c);
        v2 = local_2c;
    } else {
        v2 = 0;
    }
    v3 = a2->f0x40_64;
    v4 = sub_144fc2800(a2->f0x50_8);
    return sub_14021d5a0(a1, a2->f0x18_64, a2->f0x20_32, (uint8_t)v4, v2, v1, v3);
}
