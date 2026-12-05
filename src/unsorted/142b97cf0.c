#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b97cf0.h"
#include "unsorted/140cba630.h"
#include "unsorted/14147dc30.h"
#include "unsorted/142b93a00.h"

uint64_t sub_142b97cf0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v11, v17, v18;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v19, v20;
    bool v16;

    v1 = a1;
    v2 = v1 * 5;
    v3 = v1 * 20;
    v4 = *(uint64_u *)&g_147be02c8 + v3 + 4;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 != 1) {
        return v2;
    }
    *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v3 + 16) = 1;
    v6 = *(uint32_u *)&g_147be0300;
    if (v6 == 0) {
        return v2;
    }
    v7 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
    if (v7 == v6) {
        return v7;
    }
    v8 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
    if (v8 >= v6) {
        return v8;
    }
    v9 = v6;
    do {
        v10 = v9 - 1;
        v11 = *(uint32_u *)&g_147be0308;
        for (;;) {
            v12 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v11 & v10) << 2));
            if (v12 != (uint32_t)v11) {
                v13 = *(uint32_u *)&g_147be0308;
                if (v12 < (uint32_t)v11) break;
                v11 = v13;
            } else {
                v14 = v11 + 1;
                v15 = *(uint32_u *)&g_147be0308;
                v16 = (uint32_t)v11 == v15;
                *(uint32_u *)&g_147be0308 = v16 ? v14 : v15;
                v17 = v16 ? v11 : (uint64_t)v15;
                if ((uint32_t)v11 == v15) {
                    v2 = (uint32_t)v17 & v10;
                    v18 = v2 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147be0318 + v18) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_147be0310 + v18) = v14;
                    return v2;
                }
                v11 = v17;
            }
        }
        v19 = v13 - *(uint32_u *)&g_147be0304;
        v20 = *(uint32_u *)&g_147be0300;
        v9 = v20;
    } while (v19 < v9);
    return v19;
}
