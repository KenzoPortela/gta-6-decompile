#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f5380.h"
#include "unsorted/140392950.h"
#include "unsorted/1406525e0.h"
#include "unsorted/140d2a5d0.h"

int8_t sub_1420f5380(struct s_1420f5380_0 *a1)
{
    void *v1;
    uint128_t v2, v5, v6;
    double v3;
    int32_t v4;
    struct s_140652670_0 *v7;
    uint64_t v8;

    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 37)(v1);
    v3 = a1->f0x490_f64;
    if (v3 >= 0.0) {
        if (as_f64((uint64_t)v2) >= v3 + a1->f0x468_f64) {
            return 1;
        }
    }
    v4 = a1->f0x498_32;
    if (v4 > -1) {
        v5 = sub_140d2a5d0(a1, (uint32_t)v4);
        if (as_f64((uint64_t)v2) >= as_f64((uint64_t)v5) + a1->f0x468_f64) {
            return 1;
        }
        v6 = __clobbered_xmm2;
    } else {
        v6 = 0;
    }
    v7 = (struct s_140652670_0 *)a1->f0x4a0_64;
    if (v7 != NULL) {
        v8 = sub_140652670(v7, __noarg, v6);
        if ((uint8_t)v8 == 0) {
            return 1;
        }
    }
    return 0;
}
