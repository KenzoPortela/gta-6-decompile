#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142097c50.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/14041fe20.h"
#include "unsorted/140746c80.h"
#include "unsorted/144fb0f10.h"

int8_t sub_142097c50(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t local_18;

    if ((uint8_t)sub_144fb0f10() == 0) {
        return 0;
    }
    if (a1 > 3) {
        local_18 = a1;
        sub_1402675a0(((uint64_t)(&g_146c31b38)), 1, __noarg, 564, 0xe9c0d73e, 2);
    } else {
        v1 = (uint64_t)a1 * 336;
        if ((*(uint8_t *)(g_1498483fc + v1) & 2) != 0) {
            v2 = ((uint64_t)(((struct class_14640af60 *)((struct class_14640af60 *)(v1 + (uint64_t)g_1498482b8)))->vf6()));
            *(uint128_u *)a2 = *(uint128_u *)v2;
            return 1;
        }
    }
    return 0;
}
