#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1409df920.h"
#include "unsorted/141d9a190.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b52960.h"

void sub_141d6c3b0(void)
{
    struct s_141d6c3b0_33 *v1;
    int32_t v2;
    uint64_t v3, v5, v7, v8, v9;
    int64_t v4;
    struct s_141d6c3b0_34 *v6;
    uint8_t local_d8[128];
    uint8_t local_58[64];

    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_58[20] = v2;
    *(uint32_u *)&local_58[16] = 319;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        if (v4 < 2) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v7 = v1->f0x8_64;
        v8 = v5 - 192;
        if (*(uint32_u *)(v7 + v5 - 48) == 319) {
            v6 = (struct s_141d6c3b0_34 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v6->f0x94_32 != -1) {
        ((struct class_14667d140 *)((struct class_14667d140 *)local_d8))->ctor();
        *(uint8_t *)&local_d8[17] = *(uint8_t *)&local_d8[17] | 0x10;
        sub_145b52960(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v6);
        *(ptr_u *)local_d8 = (void *)&g_14667d140;
        v9 = *(uint64_u *)&local_d8[24];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v9;
    }
    return;
}
