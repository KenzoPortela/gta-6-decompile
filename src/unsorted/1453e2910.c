#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e2910.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1407e8cd0.h"
#include "unsorted/1407e8f20.h"
#include "unsorted/14092ecb0.h"

void sub_1453e2910(void)
{
    uint64_t v1, v4, v5, v7, v11, v17, v18, v20, v21, v24, v25, v26, v27, v33;
    uint32_t v2, v6, v8, v9, v10, v12, v13, v14, v15, v19, v22, v28, v29, v30, v31, v32;
    bool v3, v16, v23;

    v1 = *(uint32_u *)&g_149a9be64;
    for (;;) {
        v2 = *(uint32_u *)&g_149a9be64;
        v3 = (uint32_t)v1 == v2;
        *(uint32_u *)&g_149a9be64 = v3 ? 0 : v2;
        v4 = v3 ? v1 : (uint64_t)v2;
        if ((uint32_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((uint32_t)v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(g_149a9b0a4 + (v5 << 2));
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)&g_149a63220;
                if (*(uint32_u *)&g_149a63228 - *(uint32_u *)&g_149a63224 < v8) {
                    v9 = v8;
                    do {
                        v10 = v9 - 1;
                        v11 = *(uint32_u *)&g_149a63228;
                        for (;;) {
                            v12 = *(uint32_u *)(*(uint64_u *)&g_149a63230 + ((uint64_t)((uint32_t)v11 & v10) << 2));
                            if (v12 != (uint32_t)v11) {
                                v13 = *(uint32_u *)&g_149a63228;
                                if (v12 < (uint32_t)v11) break;
                                v11 = v13;
                            } else {
                                v14 = v11 + 1;
                                v15 = *(uint32_u *)&g_149a63228;
                                v16 = (uint32_t)v11 == v15;
                                *(uint32_u *)&g_149a63228 = v16 ? v14 : v15;
                                v17 = v16 ? v11 : (uint64_t)v15;
                                if ((uint32_t)v11 == v15) {
                                    v18 = (uint64_t)((uint32_t)v17 & v10) << 2;
                                    *(uint32_u *)(*(uint64_u *)&g_149a63238 + v18) = v6;
                                    *(uint32_u *)(*(uint64_u *)&g_149a63230 + v18) = v14;
                                    goto L_b16;
                                }
                                v11 = v17;
                            }
                        }
                        v19 = *(uint32_u *)&g_149a63220;
                        v9 = v19;
                    } while (v13 - *(uint32_u *)&g_149a63224 < v9);
                }
            L_b16:
                v7 = (uint16_t)v6;
                *(uint32_u *)(g_149a63248 + (v7 << 2)) = 0;
            }
            v20 = (uint32_t)(v7 << 2);
            *(uint32_u *)(*(uint64_u *)&g_149a64010 + v20) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64028 + v20) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64040 + v20) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64058 + v20) = 0xff7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64070 + v20) = 0xff7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64088 + v20) = 0xff7fffff;
            sub_1407e8f20((void *)&g_149a640a0 + v7 * 208);
            v5 = v5 + 1;
            if (v5 == (uint32_t)v4) break;
        }
    }
    v21 = *(uint32_u *)&g_149a9b0a0;
    for (;;) {
        v22 = *(uint32_u *)&g_149a9b0a0;
        v23 = (uint32_t)v21 == v22;
        *(uint32_u *)&g_149a9b0a0 = v23 ? 0 : v22;
        v24 = v23 ? v21 : (uint64_t)v22;
        if ((uint32_t)v21 != v22) {
            v21 = v24;
        } else {
            break;
        }
    }
    if ((uint32_t)v24 != 0) {
        v25 = (uint32_t)v24;
        v26 = 0;
        do {
            v27 = v26 + (uint64_t)g_149a90bc0;
            v28 = *(uint32_u *)(g_149a90ba4 + v26);
            v29 = *(uint32_u *)(g_149a90bb4 + v26);
            v30 = *(uint32_u *)(g_149a90bb0 + v26);
            v31 = *(uint32_u *)(g_149a90ba8 + v26);
            v32 = *(uint32_u *)(g_149a90bb8 + v26);
            v33 = (uint64_t)*(uint32_u *)v27 << 2;
            *(uint32_u *)(*(uint64_u *)&g_149a64010 + v33) = *(uint32_u *)(g_149a90ba0 + v26);
            *(uint32_u *)(*(uint64_u *)&g_149a64028 + v33) = v28;
            *(uint32_u *)(*(uint64_u *)&g_149a64040 + v33) = v31;
            *(uint32_u *)(*(uint64_u *)&g_149a64058 + v33) = v30;
            *(uint32_u *)(*(uint64_u *)&g_149a64070 + v33) = v29;
            *(uint32_u *)(*(uint64_u *)&g_149a64088 + v33) = v32;
            sub_1407e8cd0((void *)&g_149a640a0 + (uint64_t)*(uint32_u *)v27 * 208);
            v26 = v26 + 48;
        } while ((v25 << 4) + (v25 << 5) != v26);
    }
    return;
}
