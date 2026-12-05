#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f69990.h"
#include "unsorted/140001000.h"
#include "unsorted/14031f560.h"
#include "unsorted/1404bd630.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/144de8380.h"
#include "unsorted/1450f2820.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141f69990(void)
{
    void *v1;
    struct s_144de8380_0 *v2;
    uint8_t v3, v6;
    bool v4, v7;
    uint64_t v5;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v2);
    v3 = *(uint8_t *)&g_1498c1938;
    v4 = v3 == 0;
    *(uint8_t *)&g_1498c1938 = v4 ? 1 : v3;
    if (((uint8_t)(v4 ? 0 : (uint64_t)v3) & 1) == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((void (*)(FD_ANYARGS))sub_1404bd680)(4,   &v5);
    v6 = *(uint8_t *)&g_1498c1938;
    v7 = v6 == 1;
    *(uint8_t *)&g_1498c1938 = v7 ? 0 : v6;
    if (((uint8_t)(v7 ? (v5 & 0xffffffffffffff00) | 1 : (v5 & 0xffffffffffffff00) | v6) & 1) != 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450f2820(v2);
    VCALL(v1, 2)(v1);
    return 1;
}
