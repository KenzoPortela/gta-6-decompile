#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cf0d0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/140394aa0.h"
#include "unsorted/141130590.h"
#include "unsorted/141ad1b30.h"
#include "unsorted/1455b1e30.h"

int32_t sub_1426cf0d0(void *a1)
{
    uint32_t v1, v2, v4, v5, v7, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint128_t v6, v8, v11;
    uint64_t v9, v13, v14;
    void *v10;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1477b15a0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1477b15a0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1477b15a0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1477b1590;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint128_t *)&g_1477b1190;
                v7 = *(uint32_u *)&g_1477b11a4;
                v8 = *(uint128_t *)a1;
                local_68 = v8;
                local_58 = v6;
                if ((uint8_t)sub_1455b1e30(&local_58, v7, &local_68) != 0) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_140323580(&g_1477b15a0);
                    return v5;
                }
                v9 = 0;
                v10 = (void *)&g_1477b11b0;
                for (;;) {
                    if ((uint64_t)v4 - 1 == v9) {
                        v9 = v4;
                        break;
                    }
                    v11 = *(uint128_t *)v10;
                    v12 = *(uint32_u *)(v10 + 20);
                    local_88 = v8;
                    local_78 = v11;
                    v13 = sub_1455b1e30(&local_78, v12, &local_88);
                    v9 = v9 + 1;
                    if ((uint8_t)v13 != 0) break;
                    v10 = v10 + 32;
                }
                v5 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)(v9 < v4);
            }
            sub_140323580(&g_1477b15a0);
            return v5;
        }
        v14 = v1;
        v15 = *(uint32_u *)&g_1477b15a0;
        v16 = v1 == v15;
        *(uint32_u *)&g_1477b15a0 = v16 ? v1 + 256 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_1477b15a8 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_1477b15a8;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_1477b15a8;
            } else {
                v20 = *(uint64_u *)&g_1477b15a8;
                v21 = v18 == v20;
                *(uint64_u *)&g_1477b15a8 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_1477b15a8;
        do {
            local_90 = v23;
            for (; v23 <= 4294967295; v23 = local_90) {
                if ((uint8_t)sub_140006180(&g_1477b15a8, 1, &local_90) != 0) goto L_b16;
            }
            v24 = *(uint64_u *)&g_1477b15a8;
            v25 = v23 == v24;
            *(uint64_u *)&g_1477b15a8 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_90 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}
