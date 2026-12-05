#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc9d60.h"
#include "unsorted/140006180.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140323580.h"
#include "unsorted/1406260a0.h"

void *sub_141dc9d60(void *a1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    struct s_141dc9d60_32 *v4;
    uint64_t v6, v15, v19;
    void *v7, *v10, *v11;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492db3c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492db3c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492db3c0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_1492db3b8;
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)v4->f0x28_64;
                v8 = v4->f0x30_32;
                v6 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                    v9 = (uint32_t)v6 + 1;
                    if (v5 == v9) {
                        v10 = NULL;
                        sub_140323580(&g_1492db3c0);
                        return v10;
                    }
                    v6 = v9;
                }
            }
            if ((uint32_t)v6 == v5) {
                v10 = NULL;
                sub_140323580(&g_1492db3c0);
                return v10;
            }
            v11 = (void *)v4->f0x0_64;
            v12 = v4->f0x8_32;
            do {
                v10 = v11 + v12 * (uint32_t)v6;
                v13 = *(uint32_u *)(v10 + 7036);
                if (v13 != 0) {
                    v14 = *(uint32_u *)a1;
                    v15 = 0;
                    do {
                        if (*(uint32_u *)(v10 + v15 + 7040) == v14) {
                            sub_140323580(&g_1492db3c0);
                            return v10;
                        }
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                }
                v16 = v6 + 1;
                v17 = v5 > v16 ? v5 : v16;
                for (;;) {
                    if (v17 - 1 == (uint32_t)v6) {
                        v6 = v17;
                        break;
                    }
                    v18 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v18;
                        break;
                    }
                    v6 = v18;
                }
            } while ((uint32_t)v6 != v5);
            v10 = NULL;
            sub_140323580(&g_1492db3c0);
            return v10;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_1492db3c0;
        v21 = v1 == v20;
        *(uint32_u *)&g_1492db3c0 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1492db3c8 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_1492db3c8;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_1492db3c8;
            } else {
                v25 = *(uint64_u *)&g_1492db3c8;
                v26 = v23 == v25;
                *(uint64_u *)&g_1492db3c8 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b17;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_1492db3c8;
        do {
            local_38 = v28;
            for (; v28 <= 4294967295; v28 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492db3c8, 1, &local_38) != 0) goto L_b17;
            }
            v29 = *(uint64_u *)&g_1492db3c8;
            v30 = v28 == v29;
            *(uint64_u *)&g_1492db3c8 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (local_38 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}
