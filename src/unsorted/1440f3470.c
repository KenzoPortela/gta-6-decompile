#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f3470.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_1440f3470(void *a1, void *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1 + 8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint128_u *)v1 = 0;
    }
    *(uint128_u *)v1 = *(uint128_u *)(a2 + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    v4 = a1 + 24;
    if (v3 == 0) {
        *(uint128_u *)v4 = 0;
    }
    *(uint128_u *)v4 = *(uint128_u *)(a2 + 24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    v5 = a1 + 40;
    if (v3 == 0) {
        *(uint128_u *)v5 = 0;
    }
    *(uint128_u *)v5 = *(uint128_u *)(a2 + 40);
    return;
}
