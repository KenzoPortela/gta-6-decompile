#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448db010.h"
#include "unsorted/140001000.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/144e523e0.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1448db010(void)
{
    struct class_1466978b0 *v1;
    uint64_t v2, v3;

    v1 = (struct class_1466978b0 *)sub_1407f2880(1072);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146695010;
        v1->f0x8_64 = 0x10000007f;
        sub_14055fef0((void *)v1 + 16);
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_1466978b0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            v1->f0x88_32 = 0;
        }
        sub_14536c310((void *)v1 + 384);
        sub_14536c310((void *)v1 + 736);
        sub_144e523e0((void *)v1 + 864, 1);
        *(v256_u *)((void *)v1 + 1000) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 1016) = v256(0, 0, 0, 0);
    }
    return (uint64_t)v1;
}
