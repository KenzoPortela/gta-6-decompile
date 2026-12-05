#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143162f90.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/1431461c0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/14512af20.h"
#include "unsorted/145171f20.h"

void sub_143162f90(struct class_1463cdd30 *a1, struct s_14512af20_0 *a2)
{
    uint32_t v1;
    struct s_143162f90_32 *v2;
    uint64_t local_20;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    if ((uint8_t)sub_145171f20(v1) == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v2 = (struct s_143162f90_32 *)local_20;
    if (v2 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        if ((v2->f0x49_8 & 0x18) == 0) {
            sub_1431461c0(v2, a2);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
        }
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    }
    *(uint128_u *)a2 = 0;
    return;
}
