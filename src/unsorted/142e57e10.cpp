#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e57e10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140bbed00.h"
#include "unsorted/142e57de0.h"
#include "unsorted/14513b900.h"

void class_14638b5c0::vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_98[116];

    v1 = (void *)a5;
    sub_140bbed00(((struct s_140bbed00_0 *)(local_98)));
    v2 = ((char *)(v1)) + 48;
    *(uint128_t *)local_98 = *(uint128_t *)v2;
    *(uint32_u *)&local_98[16] = this->f0x8_32;
    *(uint32_u *)&local_98[88] = *(uint32_u *)&local_98[88] | *(uint32_u *)&g_14a15e2c0 | 0x20;
    *(uint8_t *)&local_98[92] = 1;
    *(uint32_u *)&local_98[96] = 0x40400000;
    *(uint8_t *)&local_98[56] = *(uint8_t *)&local_98[56] & 0xf7;
    *(uint8_t *)&local_98[64] = *(uint8_t *)&local_98[64] | 8;
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_98))) != 0) {
        v3 = *(uint32_u *)&local_98[112];
        v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v3 << 3) + 3120) + (uint64_t)(v3 >> 16) * 52;
        *(uint128_t *)v2 = v_shuffle32x4(*(uint128_u *)v4, (uint128_t)as_u32(*(float_u *)(v4 + 8) + 1.0f), 0, 1, 4, 3);
    }
    return;
}
