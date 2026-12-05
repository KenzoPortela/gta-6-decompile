#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af0590.h"
#include "unsorted/140006180.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140465670.h"
#include "unsorted/141231740.h"
#include "unsorted/14183deb0.h"
#include "unsorted/145024890.h"
#include "unsorted/145d2d7a0.h"

void sub_141af0590(uint32_t a1, uint32_t a2)
{
    sub_141af05a0(a1, a2); return;
}

void sub_141af05a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v4, *v7;
    uint64_t v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1e9dac, *(uint64_u *)&g_14a1e9db0, a1) != -1) {
        return;
    }
    v1 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a210be8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a210be8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14a210be0;
            v5 = *(uint32_u *)&g_14a210bdc;
            if (v5 != 0) {
                v6 = a1 & 0x3fffff;
                v7 = v4;
                do {
                    v8 = *(uint32_u *)v7 & 0x3fffff;
                    if ((uint8_t)(v8 == 0x3fffff ? (uint32_t)(v6 == 0x3fffff) : (uint32_t)((v6 == v8) & (v6 != 0x3fffff))) == 1 && *(uint32_u *)(v7 + 4) == a2) {
                        sub_140465670(&g_14a210be8); return;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v7 != (uint64_t)v4 + ((uint64_t)v5 << 3));
            }
            if (v5 == *(uint32_u *)&g_14a210bd8) {
                sub_145d2d7a0((v5 > 1 ? v5 >> 1 : 1) + v5);
                v9 = *(uint32_u *)&g_14a210bdc;
                v4 = *(ptr_u *)&g_14a210be0;
            } else {
                v9 = v5;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v9 + 1;
            *(uint32_u *)(v4 + (v9 << 3)) = a1;
            *(uint32_u *)(v4 + (v9 << 3) + 4) = a2;
            sub_140465670(&g_14a210be8); return;
        }
        v10 = v1;
        v11 = *(uint32_u *)&g_14a210be8;
        v12 = v1 == v11;
        *(uint32_u *)&g_14a210be8 = v12 ? v1 + 0x10000 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        v14 = *(uint64_u *)&g_14a210bf8;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = *(uint64_u *)&g_14a210bf8;
            } else {
                v16 = *(uint64_u *)&g_14a210bf8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a210bf8 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b18;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = *(uint64_u *)&g_14a210bf8;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b18;
            }
            v20 = *(uint64_u *)&g_14a210bf8;
            v21 = v19 == v20;
            *(uint64_u *)&g_14a210bf8 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b18:
        v1 = v10;
    }
}
