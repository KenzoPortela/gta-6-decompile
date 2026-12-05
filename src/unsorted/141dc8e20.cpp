#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc8e20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140bbf5f0.h"
#include "unsorted/1425e38f0.h"
#include "unsorted/1451a7ac0.h"

void sub_141dc8e20(struct class_146520fd0 *a1)
{
    uint128_t v1;
    struct s_141dc8e20_32 *v2;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_1425e3950_1 *v5;
    void *v6;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = sub_1451a8ea0(((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 552)));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff0000010f;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        if (v3 == 1) {
            v5 = ((struct s_1400f9670_36 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v6 = (void *)v2->f0x8_64;
        v7 = v4 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v4 + 336) == 271) {
            v5 = ((struct s_1400f9670_36 *)(((char *)(v6)) + v7));
            break;
        }
        v3 = v3 - 1;
        v4 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    ((struct class_146520fd0 *)(a1))->vf2(v5, 0xff7abce4, (__clobbered_r9 & 0xffffffffffff0000) | 38, (uint32_t)v1);
    return;
}
