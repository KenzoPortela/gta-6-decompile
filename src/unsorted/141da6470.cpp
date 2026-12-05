#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da6470.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140137c80.h"
#include "unsorted/1403d3b80.h"
#include "unsorted/1409379e0.h"
#include "unsorted/141197440.h"
#include "unsorted/1416569d0.h"
#include "unsorted/141b564a0.h"
#include "unsorted/145bee9c0.h"

void class_146696ce0::sub_141da6470()
{
    uint16_t v1;
    uint32_t v2, v6, v11, v16;
    void *v3, *v8, *v13;
    uint64_t v4, v9, v14;
    struct s_141da6470_32 *v5;
    bool v7, v12;
    struct s_141da6470_33 *v10;
    struct s_141da6470_34 *v15;
    v256_t v17;
    uint8_t local_38[36];

    v1 = *(uint16_u *)&g_149febad0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149febac8;
        v4 = 0;
        v2 = 0;
        do {
            v5 = ((struct s_1400bf940_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 != NULL) {
                v6 = v5->f0x58_32;
                v2 = v2 <= v6 ? v6 : v2;
            }
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    v7 = *(uint8_t *)&g_149fee530 == 0;
    if (!v7) {
        v8 = *(ptr_u *)&g_149fee528;
        v9 = 0;
        do {
            v10 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
            if (v10 != NULL) {
                v11 = v10->f0xc_32;
                v2 = v2 <= v11 ? v11 : v2;
            }
            v9 = v9 + 8;
        } while ((uint32_t)(v7 ? (uint64_t)0 : 13) << 3 != v9);
    }
    v12 = *(uint8_t *)&g_149fee548 == 0;
    if (!v12) {
        v13 = *(ptr_u *)&g_149fee540;
        v14 = 0;
        do {
            v15 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 != NULL) {
                v16 = v15->f0x4_32;
                v2 = v2 <= v16 ? v16 : v2;
            }
            v14 = v14 + 8;
        } while ((uint32_t)(v12 ? (uint64_t)0 : 28) << 3 != v14);
    }
    v17 = zext256_32(v2 > 624 ? v2 : 624);
    *(v256_u *)local_38 = v_lshrv32x8(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_1461822e0);
    *(uint32_u *)&local_38[32] = v2 > 0x3b40 ? v2 : 0x3b40;
    sub_141b564a0(((struct s_141b564a0_0 *)(((char *)((void *)this)) + 56)), ((struct s_14003aff0_32 *)(local_38)), 0x8000, 64);
    sub_145beebf0(((struct s_145beebf0_0 *)(((char *)((void *)this)) + 112)), 0x28000, 1024); return;
}
