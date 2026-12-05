#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d17140.h"
#include "unsorted/140113370.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407b6e50.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140cba630.h"
#include "unsorted/1415069b0.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/145a99bd0.h"

void sub_141d17140(struct s_141d17140_0 *a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v8, v14, v17, v20, v26, v27;
    uint8_t v3, v9, v10, v12, v15, v18, v23;
    struct s_141d17140_32 *v6, *v24, *v29;
    uint16_t v7, v11, v13, v16, v19, v22, v25, v30;
    uint32_t v21;
    uint128_t v28;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_68[40];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_98 = 0x90d09ff0cf80205;
    *(uint64_u *)&local_98[8] = 0x160806020812cdd7;
    *(uint64_u *)&local_98[13] = 0xa9da1dd518160806;
    *(uint8_t *)&local_98[21] = 1;
    v2 = 0;
    v3 = 107;
    do {
        v4 = (uint64_t)local_b8 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_98[22]);
    if (*(uint8_t *)&local_98[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_b8 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    a1->f0x118_64 = sub_141adcc20("FreezeFrame", 0);
    sub_140704900(sub_140643cd0());
    v6 = (struct s_141d17140_32 *)a1->f0x118_64;
    v7 = v6->f0xcf8_16;
    a1->f0x120_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x5829a145);
    a1->f0x121_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xd8e03d79);
    a1->f0x122_16 = (uint16_t)sub_1408e8930(0xca9160ac, 0);
    a1->f0x124_16 = (uint16_t)sub_1408e8930(0x9d51b18c, 3);
    sub_145a99fa0(a1);
    v8 = sub_145a99f50(0);
    v9 = (uint8_t)sub_145a99f50(1);
    v10 = ((uint8_t)v8 != v9) << 7;
    sub_145a99f60(local_98);
    v11 = *(uint16_u *)&g_149dd6f40;
    v12 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_98[8] = 0;
    *(uint16_u *)&local_98[18] = v11;
    *(uint8_t *)&local_98[20] = v12;
    *(uint8_t *)&local_98[22] = 4;
    *(uint16_u *)&local_98[23] = (uint8_t)v8 | ((uint32_t)v9 << 8);
    *(uint64_u *)&local_98[25] = 0;
    *(uint64_u *)&local_98[31] = 0;
    *(uint8_t *)&local_98[39] = v10;
    v13 = *(uint16_u *)&local_98[16];
    v14 = *(uint64_u *)&local_98[32];
    v15 = *(uint8_t *)&local_98[20];
    v16 = *(uint16_u *)&local_98[18];
    v17 = *(uint64_u *)&local_98[8];
    v18 = *(uint8_t *)&local_98[22];
    *(uint8_t *)&local_68[21] = *(uint8_t *)&local_98[21];
    v19 = *(uint16_u *)&local_98[29];
    *(uint64_u *)&local_68[32] = v14;
    v20 = *(uint64_u *)local_98;
    *(uint8_t *)&local_68[20] = v15;
    v21 = *(uint32_u *)&local_98[25];
    *(uint64_u *)&local_68[8] = v17;
    *(uint8_t *)&local_68[22] = v18;
    *(uint16_u *)&local_68[16] = v13;
    v22 = *(uint16_u *)&local_98[23];
    *(uint16_u *)&local_68[18] = v16;
    *(uint64_u *)local_68 = v20;
    *(uint32_u *)&local_68[25] = v21;
    *(uint16_u *)&local_68[29] = v19;
    v23 = *(uint8_t *)&local_98[31];
    *(uint16_u *)&local_68[23] = v22;
    *(uint8_t *)&local_68[31] = v23;
    v24 = (struct s_141d17140_32 *)a1->f0x118_64;
    v25 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_68 = *(uint64_u *)(v24->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)a1->f0x120_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_68[16] = v25;
    a1->f0x130_64 = sub_141506d90(local_68);
    v26 = sub_14175c750(0);
    v27 = sub_14175c750(1);
    v28 = *(uint128_u *)local_98;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_98[16];
    *(uint128_t *)local_68 = v28;
    v29 = (struct s_141d17140_32 *)a1->f0x118_64;
    *(uint64_u *)local_68 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)a1->f0x121_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_68[23] = (uint8_t)v26 | ((uint32_t)(uint8_t)v27 << 8);
    v30 = *(uint16_u *)&g_149dd6f42;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&local_68[25] = 0;
    *(uint8_t *)&local_68[39] = (uint8_t)v26 == (uint8_t)v27 ? (uint32_t)v10 : 128;
    *(uint16_u *)&local_68[16] = v30;
    a1->f0x138_64 = sub_141506d90(local_68);
    return;
}
