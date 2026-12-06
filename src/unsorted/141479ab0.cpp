#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141479ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141479b50.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1463093a0__vf10(uint64_t a1, struct s_141479b90_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[33];

    if (*(int32_u *)&g_147bc4fe8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc4fe8);
        if (*(uint32_u *)&g_147bc4fe8 == -1) {
            sub_1455db934(&g_147bc4fe8);
        }
    }
    ((struct class_1466fe130 *)((struct class_1466fe130 *)local_38))->ctor(a2);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146963c20 + 48))(&g_146963c20, local_38);
    v1 = *(uint128_u *)&local_38[8];
    *(uint128_u *)&g_146963c31 = *(uint128_u *)&local_38[17];
    *(uint128_u *)&g_146963c28 = v1;
    return (uint64_t)&g_146963c20;
}
