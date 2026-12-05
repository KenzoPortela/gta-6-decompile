#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c40c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140e28840.h"
#include "unsorted/141025240.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143147120.h"
#include "unsorted/143c40ee0.h"
#include "unsorted/143c41240.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458f3370.h"

void sub_143c40c50(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v16, v18, v20;
    struct s_143c40c50_33 *v2;
    bool v5, v17, v22, v26;
    void *v6, *v9;
    uint64_t v7, v11, v12, v13, v14, v15;
    uint8_t v8;
    int64_t v19, v21, v23, v24, v25;
    uint32_t local_144;
    uint8_t local_140[28];
    uint8_t local_124[20];
    uint8_t local_101[89];
    uint8_t local_99[90];

    local_144 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_1431473e0(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492d7b30;
    v3 = v2->f0x510_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = v2->f0x510_32;
            v5 = v3 == v4;
            v2->f0x510_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            sub_1458f3370(*(uint64_u *)&g_1492d7b30, local_140, &local_144);
            v6 = *(ptr_u *)local_140;
            v7 = *(uint32_u *)&local_140[12];
            v8 = *(uint8_t *)&local_140[16];
            sub_140465670((void *)v2 + 1296);
            if (v8 != 1) break;
            v9 = v6 + v7 * 40;
            *(ptr_u *)(v9 + 24) = a2;
            *(uint64_u *)&local_140[8] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_140[16] = 0;
            }
            *(uint32_u *)&local_140[24] = 0;
            sub_14525fbb0(local_124);
            *(uint64_u *)&local_124[12] = 0;
            *(uint8_t *)&local_99[89] = 0;
            *(uint32_u *)local_140 = *(uint32_u *)a2;
            *(uint32_u *)&local_124[8] = 5;
            *(uint8_t *)&local_140[16] = *(uint8_t *)&local_140[16] | 4;
            v10 = local_144;
            v11 = (uint64_t)local_101 & 0xfffffffffffffff0;
            if (v11 != 0) {
                *(uint32_u *)v11 = v10;
            }
            *(ptr_u *)&local_101[65] = (void *)sub_143c40ee0;
            *(ptr_u *)&local_101[73] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_101[81] = (void *)sub_140004380;
            v12 = (uint64_t)local_99 & 0xfffffffffffffff0;
            if (v12 != 0) {
                *(uint32_u *)v12 = v10;
            }
            *(ptr_u *)&local_99[65] = (void *)sub_143c41240;
            *(ptr_u *)&local_99[73] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_99[81] = (void *)sub_140004380;
            sub_140e3d690(v9 + 8, local_140);
            v13 = *(uint64_u *)&local_99[81];
            if (v13 != 0) {
                ((fn_t)v13)(v12);
            }
            v14 = *(uint64_u *)&local_101[81];
            if (v14 == 0) break;
            ((fn_t)v14)(v11);
            break;
        }
        v15 = v3;
        v16 = v2->f0x510_32;
        v17 = v3 == v16;
        v2->f0x510_32 = v17 ? v3 + 0x10000 : v16;
        if (v3 != v16) {
            v3 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)v2->f0x520_64 >> 7) & 0xffffff;
        v19 = v2->f0x520_64;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = v2->f0x520_64;
            } else {
                v21 = v2->f0x520_64;
                v22 = v19 == v21;
                v2->f0x520_64 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b20;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = v2->f0x520_64;
        do {
            *(uint64_u *)local_140 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_140) {
                if ((uint8_t)sub_140006180((void *)v2 + 1312, 1, local_140) != 0) goto L_b20;
            }
            v25 = v2->f0x520_64;
            v26 = v24 == v25;
            v2->f0x520_64 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_140 != (uint64_t)v24);
    L_b20:
        v3 = v15;
    }
    return;
}
