#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142912710.h"
#include "unsorted/140006180.h"
#include "unsorted/1400fb430.h"
#include "unsorted/1428df390.h"

uint64_t sub_142912710(uint32_t a1)
{
    uint32_t v1, v3;
    int64_t v2, v4, v6, v7, v8, v13, v14;
    bool v5, v9, v15;
    uint16_t v10;
    void *v11;
    uint64_t v12;
    uint64_t local_40;

    (void)(sub_1428e0010(a1) == 0);
    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    v2 = *(uint64_u *)&g_14ab76158;
    v3 = v1;
    while (v3 != 0) {
        if (v2 < 4294967296) {
            pause();
            v2 = *(uint64_u *)&g_14ab76158;
        } else {
            v4 = *(uint64_u *)&g_14ab76158;
            v5 = v2 == v4;
            *(uint64_u *)&g_14ab76158 = v5 ? v2 + -4294967296 : v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) goto L_1429127e4;
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = *(uint64_u *)&g_14ab76158;
    local_40 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = *(uint64_u *)&g_14ab76158;
            v9 = v7 == v8;
            *(uint64_u *)&g_14ab76158 = v9 ? v7 + -4294967296 : v8;
            v7 = v9 ? v7 : v8;
            if (local_40 == (uint64_t)v7) break;
            local_40 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, &local_40) != 0) break;
            v7 = local_40;
        }
    }
L_1429127e4:
    v10 = *(uint16_u *)&g_14ab76150;
    if (v10 != 0) {
        v11 = (void *)(((uint32_t)((uint64_t)v10 * 5) << 4) + *(uint64_u *)&g_14ab76148 - 80);
        v12 = (uint64_t)v10 + 1;
        do {
            if (*(uint32_u *)(v11 + 64) == 10 && *(uint32_u *)v11 == a1) goto L_b21;
            v12 = v12 - 1;
            v11 = v11 - 80;
        } while (v12 > 1);
    }
L_b21:
    v13 = *(uint64_u *)&g_14ab76158;
    local_40 = v13;
    for (;;) {
        if (v13 < 0) {
            v13 = sub_1400062d0(&g_14ab76158, 1, &local_40);
            if ((uint8_t)v13 != 0) break;
            v13 = local_40;
        } else {
            v14 = *(uint64_u *)&g_14ab76158;
            v15 = v13 == v14;
            *(uint64_u *)&g_14ab76158 = v15 ? v13 + 4294967296 : v14;
            v13 = v15 ? v13 : v14;
            if (local_40 == (uint64_t)v13) break;
            local_40 = v13;
        }
    }
    return v13;
}
