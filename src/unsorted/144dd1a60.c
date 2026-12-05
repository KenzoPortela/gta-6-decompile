#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd1a60.h"
#include "unsorted/140007b80.h"
#include "unsorted/140314900.h"

uint64_t sub_144dd1a60(struct s_144dd1a60_0 *a1, struct s_144dd1a60_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_38[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        v3 = ((fn_t)v2)();
    } else {
        v3 = ((fn_t)v2)(v1, a1);
    }
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            v4 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v4 = sub_144dd1a60(v5, local_38);
        }
    }
    return v4;
}
