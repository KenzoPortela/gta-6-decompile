#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e6a20.h"
#include "unsorted/14131c000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422e6a20(void)
{
    uint64_t v1;
    uint64_t local_18;

    sub_1422e6a90();
    sub_1422e6ba0();
    v1 = *(uint64_u *)&g_1474f92b8;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_1474f92b8 = 0;
    *(uint32_u *)&g_1474f92b0 = 0;
    sub_144fc9930(&local_18, 0);
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_1474f92b8 = 0;
    return;
}

void sub_1422e6a90(void)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_1474f92b0;
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 336;
    v7 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v7 == v6) {
        sub_1422e6ba0(); return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + 4 + v8;
        sub_14131d9b0(v9);
        sub_14131d9b0(v9 + 8);
        if (v4 == v3) {
            v10 = v3;
            goto continue_b16;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 336 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b16:
        v8 = (uint64_t)(v10 >> 4) * 336 + (v10 & 0xf) * 20 + 16;
        v4 = v10;
    } while (v8 != v6 + 16);
    sub_1422e6ba0(); return;
}

void sub_1422e6ba0(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1474f92b0;
    if (v1 == 0) {
        *(uint32_u *)&g_1474f92b4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            v5 = v4 + 20;
            *(uint8_t *)v4 = 128;
            sub_14131d9b0(v5);
            v6 = v4 + 28;
            sub_14131d9b0(v6);
            sub_14131d9b0(v6);
            sub_14131d9b0(v5);
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = v4 + 40;
            *(uint8_t *)v7 = 128;
            sub_14131d9b0(v8);
            v9 = v4 + 48;
            sub_14131d9b0(v9);
            sub_14131d9b0(v9);
            sub_14131d9b0(v8);
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            v11 = v4 + 60;
            *(uint8_t *)v10 = 128;
            sub_14131d9b0(v11);
            v12 = v4 + 68;
            sub_14131d9b0(v12);
            sub_14131d9b0(v12);
            sub_14131d9b0(v11);
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = v4 + 80;
            *(uint8_t *)v13 = 128;
            sub_14131d9b0(v14);
            v15 = v4 + 88;
            sub_14131d9b0(v15);
            sub_14131d9b0(v15);
            sub_14131d9b0(v14);
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            v17 = v4 + 100;
            *(uint8_t *)v16 = 128;
            sub_14131d9b0(v17);
            v18 = v4 + 108;
            sub_14131d9b0(v18);
            sub_14131d9b0(v18);
            sub_14131d9b0(v17);
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = v4 + 120;
            *(uint8_t *)v19 = 128;
            sub_14131d9b0(v20);
            v21 = v4 + 128;
            sub_14131d9b0(v21);
            sub_14131d9b0(v21);
            sub_14131d9b0(v20);
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            v23 = v4 + 140;
            *(uint8_t *)v22 = 128;
            sub_14131d9b0(v23);
            v24 = v4 + 148;
            sub_14131d9b0(v24);
            sub_14131d9b0(v24);
            sub_14131d9b0(v23);
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = v4 + 160;
            *(uint8_t *)v25 = 128;
            sub_14131d9b0(v26);
            v27 = v4 + 168;
            sub_14131d9b0(v27);
            sub_14131d9b0(v27);
            sub_14131d9b0(v26);
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            v29 = v4 + 180;
            *(uint8_t *)v28 = 128;
            sub_14131d9b0(v29);
            v30 = v4 + 188;
            sub_14131d9b0(v30);
            sub_14131d9b0(v30);
            sub_14131d9b0(v29);
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = v4 + 200;
            *(uint8_t *)v31 = 128;
            sub_14131d9b0(v32);
            v33 = v4 + 208;
            sub_14131d9b0(v33);
            sub_14131d9b0(v33);
            sub_14131d9b0(v32);
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            v35 = v4 + 220;
            *(uint8_t *)v34 = 128;
            sub_14131d9b0(v35);
            v36 = v4 + 228;
            sub_14131d9b0(v36);
            sub_14131d9b0(v36);
            sub_14131d9b0(v35);
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            v38 = v4 + 240;
            *(uint8_t *)v37 = 128;
            sub_14131d9b0(v38);
            v39 = v4 + 248;
            sub_14131d9b0(v39);
            sub_14131d9b0(v39);
            sub_14131d9b0(v38);
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            v41 = v4 + 260;
            *(uint8_t *)v40 = 128;
            sub_14131d9b0(v41);
            v42 = v4 + 268;
            sub_14131d9b0(v42);
            sub_14131d9b0(v42);
            sub_14131d9b0(v41);
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            v44 = v4 + 280;
            *(uint8_t *)v43 = 128;
            sub_14131d9b0(v44);
            v45 = v4 + 288;
            sub_14131d9b0(v45);
            sub_14131d9b0(v45);
            sub_14131d9b0(v44);
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            v47 = v4 + 300;
            *(uint8_t *)v46 = 128;
            sub_14131d9b0(v47);
            v48 = v4 + 308;
            sub_14131d9b0(v48);
            sub_14131d9b0(v48);
            sub_14131d9b0(v47);
        }
        v49 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            v50 = v4 + 320;
            *(uint8_t *)v49 = 128;
            sub_14131d9b0(v50);
            v51 = v4 + 328;
            sub_14131d9b0(v51);
            sub_14131d9b0(v51);
            sub_14131d9b0(v50);
        }
        v3 = v3 + 336;
    } while ((uint64_t)v1 * 336 != v3);
    *(uint32_u *)&g_1474f92b4 = 0;
    return;
}
