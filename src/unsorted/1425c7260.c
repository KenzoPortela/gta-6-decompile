#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7260.h"
#include "unsorted/1401cda80.h"
#include "unsorted/140423c20.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

void sub_1425c7260(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147661208;
    if (v1 == 0) {
        *(uint32_u *)&g_14766120c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147661210;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_144e3af50(v4 + 52);
            sub_144fefc30(v4 + 48);
        }
        v5 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_144e3af50(v4 + 188);
            sub_144fefc30(v4 + 184);
        }
        v6 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_144e3af50(v4 + 324);
            sub_144fefc30(v4 + 320);
        }
        v7 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_144e3af50(v4 + 460);
            sub_144fefc30(v4 + 456);
        }
        v8 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_144e3af50(v4 + 596);
            sub_144fefc30(v4 + 592);
        }
        v9 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_144e3af50(v4 + 732);
            sub_144fefc30(v4 + 728);
        }
        v10 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_144e3af50(v4 + 868);
            sub_144fefc30(v4 + 864);
        }
        v11 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_144e3af50(v4 + 1004);
            sub_144fefc30(v4 + 1000);
        }
        v12 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_144e3af50(v4 + 1140);
            sub_144fefc30(v4 + 1136);
        }
        v13 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_144e3af50(v4 + 1276);
            sub_144fefc30(v4 + 1272);
        }
        v14 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_144e3af50(v4 + 1412);
            sub_144fefc30(v4 + 1408);
        }
        v15 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_144e3af50(v4 + 1548);
            sub_144fefc30(v4 + 1544);
        }
        v16 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_144e3af50(v4 + 1684);
            sub_144fefc30(v4 + 1680);
        }
        v17 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_144e3af50(v4 + 1820);
            sub_144fefc30(v4 + 1816);
        }
        v18 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_144e3af50(v4 + 1956);
            sub_144fefc30(v4 + 1952);
        }
        v19 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144e3af50(v4 + 2092);
            sub_144fefc30(v4 + 2088);
        }
        v3 = v3 + 2192;
    } while ((uint64_t)v1 * 2192 != v3);
    *(uint32_u *)&g_14766120c = 0;
    return;
}
