#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144330620.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140437800.h"
#include "unsorted/14047ce60.h"
#include "unsorted/1417754e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e55f0.h"

void *class_1465d25d0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;
    uint8_t local_88[44];

    v1 = sub_144e6ea00(a3, 0);
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1450e5730(local_88);
        *(uint64_u *)&local_88[16] = v1;
        *(uint32_u *)&local_88[24] = 0x41c80000;
        v2 = sub_14047ce60(a3, 1);
        *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] | (v2 != 0);
        v3 = (void *)sub_141775ab0(*(uint64_u *)&g_14ab5cdf8, local_88);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (uint32_t)sub_1417758b0(a3, f64_to_i64_trunc(as_f64((uint64_t)VCALL(v3, 17)(v3)) * 1000.0));
            if (v5 > 2) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(g_1465d9980 + ((uint64_t)v5 << 2));
            }
        }
        *(uint32_u *)a2 = v4;
    }
    return a2;
}
