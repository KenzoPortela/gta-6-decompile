#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc7d80.h"
#include "unsorted/140006180.h"
#include "unsorted/14034c750.h"
#include "unsorted/140465670.h"
#include "unsorted/143d9ad70.h"
#include "unsorted/145206a00.h"

void sub_143dc7d80(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149844970;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149844970;
            v3 = v1 == v2;
            *(uint32_u *)&g_149844970 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)&g_149845628;
            if (v4 > a1) {
                *(uint64_u *)&g_149845628 = v4 - a1;
            }
            sub_140465670(&g_149844970);
            sub_145206a00(&local_38, 0);
            return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_149844970;
        v7 = v1 == v6;
        *(uint32_u *)&g_149844970 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149844980 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_149844980;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_149844980;
            } else {
                v11 = *(uint64_u *)&g_149844980;
                v12 = v9 == v11;
                *(uint64_u *)&g_149844980 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_149844980;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_149844980, 1, &local_38) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_149844980;
            v16 = v14 == v15;
            *(uint64_u *)&g_149844980 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}
