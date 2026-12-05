#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404d030.h"
#include "unsorted/140006180.h"
#include "unsorted/14066d670.h"

void sub_14404d030(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    if (*(uint8_t *)&g_146c72cd8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14999e568;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14999e568;
            v3 = v1 == v2;
            *(uint32_u *)&g_14999e568 = v3 ? v1 + 1 : v2;
            if (v1 == v2) break;
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_14999e568;
            v6 = v1 == v5;
            *(uint32_u *)&g_14999e568 = v6 ? v1 + 256 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14999e570 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_14999e570;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_14999e570;
                } else {
                    v10 = *(uint64_u *)&g_14999e570;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_14999e570 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_14999e570;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14999e570, 1, &local_30) != 0) goto L_b17;
                }
                v14 = *(uint64_u *)&g_14999e570;
                v15 = v13 == v14;
                *(uint64_u *)&g_14999e570 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
    return;
}
