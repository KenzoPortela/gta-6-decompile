#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246f9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1406c8b20.h"
#include "unsorted/141b83610.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145352350.h"

int32_t sub_14246f9e0(struct s_1406c8b20_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v6;
    struct s_1451e3ff0_1 *v2;
    uint8_t v4;
    struct s_144dd3390_0 *v5;
    uint8_t local_94[12];
    uint128_t local_88;
    uint8_t local_70[20];

    *(ptr_u *)&local_94[4] = a4;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    v1 = sub_141b83610(local_70, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)local_70;
    v1 = sub_145352f90(v2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v3 = 0;
    v4 = 1;
    for (;;) {
        local_88 = 0;
        v5 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        sub_1451e3fc0(local_94, v2, (uint32_t)v3);
        if ((uint8_t)sub_144dd3360(v5, *(uint32_u *)local_94, &local_88) != 0) {
            v6 = sub_145352f70(v2, (uint32_t)v3);
            sub_1406c8b20(a1, &local_88, a3, (uint32_t)v6, *(uint64_u *)&local_94[4]);
        }
        v3 = v4;
        v1 = sub_145352f90(v2);
        if ((uint32_t)v1 > v4) {
            v4 = v3 + 1;
        } else {
            break;
        }
    }
    return v1;
}
