#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141702a90.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455db8cc.h"

void *sub_141702a90(void *a1, uint32_t a2)
{
    uint64_t v1, v5, v10;
    uint16_t v2;
    void *v3, *v4;
    float v6, v8;
    struct s_141702a90_34 *v7;
    struct s_141702a90_35 *v9;
    uint8_t local_290[20];
    uint8_t local_278[104];

    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_278[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_278[48] = 0;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[76] = 0x20000;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(ptr_u *)local_290 = (void *)&g_1466630b0;
    *(uint64_u *)&local_278[96] = v1;
    sub_145024b40(local_278, local_290);
    v2 = *(uint16_u *)&local_290[16];
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&local_290[8];
        v5 = 0;
        v6 = 3.4028235e38f;
        v3 = NULL;
        do {
            v7 = *(ptr_u *)(v4 + v5);
            v8 = v7->f0x84_f32;
            if (!(v6 > v8)) goto continue_b6;
            v9 = (struct s_141702a90_35 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 145);
            if (v9 != NULL && v9->f0x20_32 == a2) {
                v6 = v8;
                v3 = (void *)v7;
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint32_t)v2 << 3 != v5);
    }
    if (*(uint16_u *)&local_290[18] != 0) {
        v10 = *(uint64_u *)&local_290[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return v3;
}
