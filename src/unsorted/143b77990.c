#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b77990.h"
#include "unsorted/140006180.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/140323580.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/140f68e60.h"
#include "unsorted/143b4bcc0.h"

void sub_143b77990(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v10, v12, v14;
    bool v3, v7, v11, v16, v20;
    uint64_t v5, v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492823e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492823e8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492823e8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149282400;
            if (*(uint32_u *)&g_149282404 == v4) {
                sub_140323580(&g_1492823e8); return;
            }
            v5 = *(uint32_u *)&g_149282404;
            for (;;) {
                if ((uint32_t)v5 == v4) {
                    sub_140323580(&g_1492823e8); return;
                }
                v6 = *(uint32_u *)&g_149282404;
                v7 = (uint32_t)v5 == v6;
                *(uint32_u *)&g_149282404 = v7 ? (uint32_t)(v5 + 1) : v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            *(uint32_u *)(g_149282408 + ((uint64_t)(uint32_t)v8 << 2)) = a1;
            sub_140323580(&g_1492823e8); return;
        }
        v9 = v1;
        v10 = *(uint32_u *)&g_1492823e8;
        v11 = v1 == v10;
        *(uint32_u *)&g_1492823e8 = v11 ? v1 + 256 : v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1492823f0 >> 7) & 0xffffff;
        v13 = *(uint64_u *)&g_1492823f0;
        v14 = v12;
        while (v14 != 0) {
            if (v13 < 4294967296) {
                pause();
                v13 = *(uint64_u *)&g_1492823f0;
            } else {
                v15 = *(uint64_u *)&g_1492823f0;
                v16 = v13 == v15;
                *(uint64_u *)&g_1492823f0 = v16 ? v13 + -4294967296 : v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b16;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = *(uint64_u *)&g_1492823f0;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492823f0, 1, &local_38) != 0) goto L_b16;
            }
            v19 = *(uint64_u *)&g_1492823f0;
            v20 = v18 == v19;
            *(uint64_u *)&g_1492823f0 = v20 ? v18 + -4294967296 : v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b16:
        v1 = v9;
    }
}

void sub_143b77ae0(uint32_t a1)
{
    if (*(uint32_u *)&g_149276e84 != 0) {
        sub_143b77990(a1); return;
    }
    return;
}
