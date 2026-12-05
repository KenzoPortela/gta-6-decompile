#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213e230.h"
#include "unsorted/140001000.h"
#include "unsorted/144de5260.h"
#include "unsorted/144fd37c0.h"
#include "unsorted/144fd3880.h"
#include "unsorted/1455db8cc.h"

void sub_14213e230(void *a1)
{
    int32_t v1;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;
    uint16_t v8, v12, v16;
    v256_t v9, v10, v11, v13, v14, v15;
    uint8_t local_1a8[12];
    uint8_t local_198[174];
    uint8_t local_e8[174];

    sub_144de5390(a1, local_1a8);
    v1 = *(uint32_u *)&local_1a8[8];
    if (v1 == 0) {
        return;
    }
    v2 = a1 + 912;
    v3 = *(uint64_u *)local_1a8 + 140;
    v4 = 0;
    for (;;) {
        v5 = (void *)(v3 + v4);
        v6 = v5 - 140;
        v7 = v5 - 2;
        v8 = *(uint16_u *)v7;
        if ((v8 >> 13) & 1) {
            v9 = *(v256_u *)v6;
            v10 = *(v256_u *)(v5 - 108);
            v11 = *(v256_u *)(v5 - 76);
            *(v256_u *)&local_e8[96] = *(v256_u *)(v5 - 44);
            *(v256_u *)&local_e8[64] = v11;
            *(v256_u *)&local_e8[32] = v10;
            *(v256_u *)local_e8 = v9;
            *(uint64_u *)&local_e8[128] = *(uint64_u *)(v5 - 12);
            *(uint16_u *)&local_e8[136] = *(uint16_u *)(v5 - 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v12 = v8;
            } else {
                sub_1455db994();
                v12 = *(uint16_u *)v7;
            }
            *(uint16_u *)&local_e8[138] = v12;
            *(v256_u *)&local_e8[140] = *(v256_u *)v5;
            *(uint16_u *)&local_e8[172] = *(uint16_u *)(v5 + 32);
            sub_144fd3880(v2, local_e8);
        } else {
            v13 = *(v256_u *)v6;
            v14 = *(v256_u *)(v5 - 108);
            v15 = *(v256_u *)(v5 - 76);
            *(v256_u *)&local_198[96] = *(v256_u *)(v5 - 44);
            *(v256_u *)&local_198[64] = v15;
            *(v256_u *)&local_198[32] = v14;
            *(v256_u *)local_198 = v13;
            *(uint64_u *)&local_198[128] = *(uint64_u *)(v5 - 12);
            *(uint16_u *)&local_198[136] = *(uint16_u *)(v5 - 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v16 = v8;
            } else {
                sub_1455db994();
                v16 = *(uint16_u *)v7;
            }
            *(uint16_u *)&local_198[138] = v16;
            *(v256_u *)&local_198[140] = *(v256_u *)v5;
            *(uint16_u *)&local_198[172] = *(uint16_u *)(v5 + 32);
            sub_144fd37c0(v2, local_198);
        }
        v4 = v4 + 176;
        if ((uint64_t)((int64_t)v1 * 176) == v4) break;
    }
    return;
}
