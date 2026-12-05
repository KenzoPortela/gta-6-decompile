#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a5ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140397460.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144fd3880.h"
#include "unsorted/1455db8cc.h"

void sub_1455a5ba0(void *a1)
{
    void *v1;
    int32_t v2;
    uint32_t v3;
    v256_t v4, v5, v8, v9;
    uint16_t v6, v10;
    uint64_t v7;
    uint8_t local_d8[174];

    v1 = a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
    v2 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)&g_146dcc3a0 << 2) + 8) + *(uint32_u *)(a1 + 24) - (*(uint32_u *)(v1 + 16) + *(uint32_u *)(v1 + 8));
    if (v2 <= 0) {
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = *(v256_u *)&g_14a924b20;
        v5 = *(v256_u *)&g_14a924ae0;
        v6 = *(uint16_u *)&g_14a924b48;
        v7 = *(uint64_u *)&g_14a924b40;
        *(v256_u *)&local_d8[64] = *(v256_u *)&g_14a924b00;
        v8 = *(v256_u *)&g_14a924ac0;
        *(v256_u *)&local_d8[96] = v4;
        *(v256_u *)&local_d8[32] = v5;
        *(v256_u *)local_d8 = v8;
        *(uint16_u *)&local_d8[136] = v6;
        *(uint64_u *)&local_d8[128] = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(v256_u *)&g_14a924b4c;
        v10 = *(uint16_u *)&g_14a924b6c;
        *(uint16_u *)&local_d8[138] = *(uint16_u *)&g_14a924b4a;
        *(uint16_u *)&local_d8[172] = v10;
        *(v256_u *)&local_d8[140] = v9;
        sub_144fd3880(a1, local_d8);
        if (v3 == 1) break;
        v3 = v3 - 1;
    }
    return;
}
