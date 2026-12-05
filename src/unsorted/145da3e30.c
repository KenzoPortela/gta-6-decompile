#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da3e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14012d480.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/141b94670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145024b40.h"
#include "unsorted/145311e80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_145da3e30(struct s_145da3e30_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v9;
    uint16_t v4;
    struct s_145da3e30_34 *v7;
    struct s_145da3e30_35 *v8;
    uint8_t local_260[20];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (void *)a1 + 3904;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        v2 = 0;
    } else {
        sub_144fa06a0(v1, local_228);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[16] = 0;
        *(uint8_t *)&local_228[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)&g_14ab76f5c;
        *(uint32_u *)&local_228[56] = 109;
        *(uint128_u *)&local_228[40] = 0;
        *(uint128_u *)&local_228[28] = 0;
        *(uint32_u *)&local_228[32] = 8192;
        *(uint32_u *)&local_228[60] = 2;
        *(uint64_u *)&local_260[8] = 0;
        *(uint32_u *)&local_260[16] = 0;
        *(ptr_u *)local_260 = (void *)&g_1466630b0;
        *(uint64_u *)&local_228[64] = v3;
        sub_145024b40(local_248, local_260);
        v4 = *(uint16_u *)&local_260[16];
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&local_260[8];
            v6 = 0;
            v2 = (uint64_t)local_260;
            for (;;) {
                v7 = *(ptr_u *)(v5 + v6);
                v8 = (struct s_145da3e30_35 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 45);
                if (v8 != NULL) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (a1->f0xfe0_32 == v8->f0x18_32) break;
                }
                v6 = v6 + 8;
                if ((uint32_t)v4 << 3 == v6) {
                    v2 = 0;
                    break;
                }
            }
        }
        if (*(uint16_u *)&local_260[18] != 0) {
            v9 = *(uint64_u *)&local_260[8];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return v2;
}
