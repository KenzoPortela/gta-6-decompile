#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ae4b0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140b838d0.h"
#include "unsorted/141d5a5b0.h"
#include "unsorted/145003180.h"

int16_t sub_1455ae4b0(uint64_t a1)
{
    uint16_t v1, v2, v5, v7, v11, v14, v16, v18;
    uint64_t v3, v4, v8, v12, v15, v19;
    bool v6, v17;
    uint8_t v9, v13, v20;
    uint32_t v10;

    v1 = *(uint16_u *)&g_147649c20;
    v2 = *(uint16_u *)&g_147649c32;
    for (;;) {
        v3 = v2;
        v4 = (v3 + 1) % v1;
        v5 = *(uint16_u *)&g_147649c32;
        v6 = v2 == v5;
        *(uint16_u *)&g_147649c32 = v6 ? (uint16_t)v4 : v5;
        v7 = v6 ? v3 : (uint64_t)v5;
        if (v2 != v7) {
            v2 = v7;
        } else {
            break;
        }
    }
    v8 = *(uint64_u *)&g_147649c28 + v4 * 6 + 4;
    v9 = *(uint8_t *)v8;
    *(uint8_t *)v8 = v9 == 0 ? (uint8_t)a1 : v9;
    if ((uint8_t)-v9 != 0) {
        v10 = 1;
        for (;;) {
            v11 = *(uint16_u *)&g_147649c30;
            for (; v1 <= v11; ) {
                v12 = sub_140b839c0();
                v11 = *(uint16_u *)&g_147649c30;
                v13 = (uint8_t)v12 ^ 1;
                if (((v1 > v11) | v13) == 0) {
                    __trap("bp");
                }
            }
            if (v10 >= v1) {
                __trap("bp");
            }
            v14 = *(uint16_u *)&g_147649c32;
            for (;;) {
                v15 = v14;
                v4 = (v15 + 1) % v1;
                v16 = *(uint16_u *)&g_147649c32;
                v17 = v14 == v16;
                *(uint16_u *)&g_147649c32 = v17 ? (uint16_t)v4 : v16;
                v18 = v17 ? v15 : (uint64_t)v16;
                if (v14 != v18) {
                    v14 = v18;
                } else {
                    break;
                }
            }
            v19 = *(uint64_u *)&g_147649c28 + v4 * 6 + 4;
            v20 = *(uint8_t *)v19;
            *(uint8_t *)v19 = v20 == 0 ? (uint8_t)a1 : v20;
            if ((uint8_t)-v20 == 0) break;
            a1 = (uint32_t)a1;
            v10 = v10 + 1;
        }
    }
    *(uint16_u *)&g_147649c30 = *(uint16_u *)&g_147649c30 + 1;
    *(uint16_u *)(*(uint64_u *)&g_147649c28 + (uint64_t)(uint16_t)v4 * 6) = 0xfffe;
    return v4;
}
