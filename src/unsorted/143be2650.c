#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2650.h"
#include "unsorted/140004380.h"
#include "unsorted/140049600.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/143be2770.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/145a40de0.h"

uint64_t sub_143be2650(void *a1, struct s_140acc3f0_0 *a2, uint128_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2, v7;
    uint8_t v3;
    uint128_t local_1e8;
    uint8_t local_1d8[24];
    uint8_t local_1b8[16];
    uint8_t local_1a8[20];
    uint8_t local_188[32];
    uint8_t local_168[296];

    ((void (*)(FD_ANYARGS))sub_140acc3f0)(a2, local_168, 0,   &v1);
    v2 = *(uint32_u *)&local_168[276];
    v3 = *(uint32_u *)&local_168[272] != 0;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    if (((v2 != 0) & v3) == 1) {
        v5 = *(uint64_u *)&g_14ab7f658;
        if (v5 != 0) {
            if (!(0.01f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)))) {
                v6 = sub_1451f53e0(v2);
                sub_145a40de0(local_168, local_1b8);
                v7 = *(uint32_u *)&local_168[292];
                local_1e8 = *(uint128_t *)&local_168[64];
                sub_140aa8120(&local_1e8, v7, local_1a8);
                *(uint64_u *)local_1d8 = v5;
                *(ptr_u *)&local_1d8[8] = a1;
                *(uint64_u *)&local_1d8[16] = v6;
                *(uint32_u *)&local_1a8[16] = a3;
                *(ptr_u *)local_188 = local_1d8;
                *(ptr_u *)&local_188[8] = (void *)sub_143be2770;
                *(ptr_u *)&local_188[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                v4 = sub_1402e5b80(4, local_188);
            }
        }
    }
    return v4;
}
