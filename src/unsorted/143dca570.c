#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dca570.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/140e79510.h"
#include "unsorted/144fb0f10.h"

int32_t sub_143dca570(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144fb0f10() == 0) {
        return 0;
    }
    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 678, 0xe9c0d73e, 2, a1);
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 336;
        if ((*(uint8_t *)(g_1498483fc + v2) & 4) == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(g_1498483a8 + v2);
        }
    }
    return v1;
}
