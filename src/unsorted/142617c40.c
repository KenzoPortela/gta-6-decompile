#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142617c40.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c2120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454d3420.h"

uint64_t sub_142617c40(uint32_t a1, uint32_t a2)
{
    void *v1, *v8, *v14;
    uint32_t v2, v3, v4, v9, v10, v11, v12, v16;
    uint64_t v5, v6, v7, v13, v15;
    uint32_t local_34;
    uint8_t local_30[17];

    sub_140004b40(&g_147663cc0);
    v1 = *(ptr_u *)&g_147663c60;
    v2 = *(uint32_u *)&g_147663c58 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 != v5) {
        v7 = v6 + 16;
        for (;;) {
            v8 = v1 + v7;
            if (*(uint32_u *)(v8 + 4) == a1) break;
            if (v3 == v2) {
                v9 = v2;
                goto continue_b17;
            }
            v9 = v3 + 1;
            for (;;) {
                if (v9 >= v2) {
                    if (v9 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_b17;
                v9 = v9 + 1;
            }
            v9 = v2;
        continue_b17:
            v7 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 16;
            if (v7 == v5 + 16) goto L_b22;
            v3 = v9;
        }
        v10 = *(uint32_u *)v8;
        if (v10 != 0) {
            local_34 = v10;
            sub_1454d3420(&g_147663c58, local_30, &local_34);
            v11 = *(uint32_u *)&local_30[12];
            if (*(uint8_t *)&local_30[16] == 0) {
                v12 = v11;
                v13 = v12 >> 4;
                v14 = *(ptr_u *)local_30;
                v15 = v12 & 0xf;
                *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 20) = a2;
                return sub_144d9dab0(&g_147663cc0);
            }
            v14 = *(ptr_u *)local_30;
            v15 = v11 & 0xf;
            v13 = v11 >> 4;
            *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 16) = v10;
            *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 20) = a2;
            return sub_144d9dab0(&g_147663cc0);
        }
    }
L_b22:
    local_34 = a1;
    sub_1454d3420(&g_147663c58, local_30, &local_34);
    v16 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v12 = v16;
        v13 = v12 >> 4;
        v14 = *(ptr_u *)local_30;
        v15 = v12 & 0xf;
        *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 20) = a2;
        return sub_144d9dab0(&g_147663cc0);
    }
    v14 = *(ptr_u *)local_30;
    v15 = v16 & 0xf;
    v13 = v16 >> 4;
    *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 16) = a1;
    *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 20) = a2;
    return sub_144d9dab0(&g_147663cc0);
}
