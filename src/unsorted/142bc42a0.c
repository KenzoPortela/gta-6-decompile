#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc42a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402a8610.h"
#include "unsorted/140646b00.h"
#include "unsorted/14118f8d0.h"
#include "unsorted/1411901e0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1455db8cc.h"

void sub_142bc42a0(void)
{
    uint32_t v1, v3, v4, v5, v8, v11, v14;
    void *v2, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint64_t v6, v7, v9, v10, v13, v15;
    struct s_1411901e0_0 *v12;

    v1 = *(uint32_u *)&g_147bdef28;
    v2 = *(ptr_u *)&g_147bdef30;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v7 + 16;
        do {
            v10 = *(uint64_u *)(v2 + v9 + 24);
            if (*(int32_u *)&g_149930794 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149930794);
                if (*(uint32_u *)&g_149930794 == -1) {
                    v11 = *(uint32_u *)&g_14993078c;
                    *(uint32_u *)&g_149930790 = v11;
                    *(uint32_u *)&g_14993078c = v11 + 1;
                    sub_1455db934(&g_149930794);
                }
            }
            if (v10 != 0) {
                v12 = *(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930790 << 3));
                v13 = sub_140646cf0();
                sub_1411901e0(v12, (uint32_t)v13, v10);
            }
            if (v4 == v3) {
                v14 = v3;
                goto continue_b19;
            }
            v14 = v4 + 1;
            for (;;) {
                if (v14 >= v3) {
                    if (v14 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) goto continue_b19;
                v14 = v14 + 1;
            }
            v14 = v3;
        continue_b19:
            v9 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5) + 16;
            v4 = v14;
        } while (v9 != v6 + 16);
        v8 = *(uint32_u *)&g_147bdef28;
        v2 = *(ptr_u *)&g_147bdef30;
    }
    if (v8 == 0) {
        *(uint32_u *)&g_147bdef2c = 0;
        return;
    }
    v15 = 0;
    do {
        v16 = v2 + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_144fefc30(v16 + 24);
        }
        v17 = v16 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_144fefc30(v16 + 56);
        }
        v18 = v16 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_144fefc30(v16 + 88);
        }
        v19 = v16 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144fefc30(v16 + 120);
        }
        v20 = v16 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_144fefc30(v16 + 152);
        }
        v21 = v16 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            sub_144fefc30(v16 + 184);
        }
        v22 = v16 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_144fefc30(v16 + 216);
        }
        v23 = v16 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_144fefc30(v16 + 248);
        }
        v24 = v16 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            sub_144fefc30(v16 + 280);
        }
        v25 = v16 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_144fefc30(v16 + 312);
        }
        v26 = v16 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_144fefc30(v16 + 344);
        }
        v27 = v16 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_144fefc30(v16 + 376);
        }
        v28 = v16 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_144fefc30(v16 + 408);
        }
        v29 = v16 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_144fefc30(v16 + 440);
        }
        v30 = v16 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_144fefc30(v16 + 472);
        }
        v31 = v16 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_144fefc30(v16 + 504);
        }
        v15 = v15 + 528;
    } while ((uint64_t)v8 * 528 != v15);
    *(uint32_u *)&g_147bdef2c = 0;
    return;
}
