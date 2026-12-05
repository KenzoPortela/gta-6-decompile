#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7530.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cda80.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

void sub_1425c7530(void)
{
    uint32_t v1;
    void *v2, *v12, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = *(uint32_u *)&g_147661198;
    if (v1 == 0) {
        *(uint32_u *)&g_14766119c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1476611a0;
    v3 = 0;
    v4 = 436;
    v5 = 432;
    v6 = 308;
    v7 = 304;
    v8 = 180;
    v9 = 176;
    v10 = 52;
    v11 = 48;
    v12 = v2;
    do {
        v13 = v3;
        v14 = v4;
        v15 = 16;
        v16 = v5;
        v17 = v6;
        v18 = v7;
        v19 = v8;
        v20 = v9;
        v21 = v10;
        v22 = v11;
        do {
            v23 = v2 + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_144e3af50(v2 + v14);
                sub_144fefc30(v2 + v16);
                sub_144e3af50(v2 + v17);
                sub_144fefc30(v2 + v18);
                sub_144e3af50(v2 + v19);
                sub_144fefc30(v2 + v20);
                sub_144e3af50(v2 + v21);
                sub_144fefc30(v2 + v22);
            }
            v13 = v13 + 1;
            v14 = v14 + 528;
            v15 = v15 - 1;
            v16 = v16 + 528;
            v17 = v17 + 528;
            v18 = v18 + 528;
            v19 = v19 + 528;
            v20 = v20 + 528;
            v21 = v21 + 528;
            v22 = v22 + 528;
        } while (v15 != 0);
        v12 = v12 + 8464;
        v3 = v3 + 8464;
        v4 = v4 + 8464;
        v5 = v5 + 8464;
        v6 = v6 + 8464;
        v7 = v7 + 8464;
        v8 = v8 + 8464;
        v9 = v9 + 8464;
        v10 = v10 + 8464;
        v11 = v11 + 8464;
    } while ((uint64_t)v12 != (uint64_t)v1 * 8464 + (uint64_t)v2);
    *(uint32_u *)&g_14766119c = 0;
    return;
}
