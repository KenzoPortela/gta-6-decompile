#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2ed10.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140de50d0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1419a1e20.h"
#include "unsorted/1455db8cc.h"

void sub_142d2ed10(uint64_t a1, struct s_142d2ed10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint32_t local_7c;
    uint8_t local_78[84];

    if (sub_140de5ee0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = *(uint32_u *)v1;
    if (v2 != 0x1ffff) {
        sub_140e95450(v2);
        *(uint32_u *)v1 = 0x1ffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint32_u *)&g_14a15e2c0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[64] = 0;
    *(uint128_t *)local_78 = *(uint128_t *)a3;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a4;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = v3;
    *(uint32_u *)&local_78[80] = 1;
    sub_1419a1e20(&local_7c, local_78);
    *(uint32_u *)v1 = local_7c;
    return;
}
