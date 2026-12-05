#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427cbfe0.h"
#include "unsorted/141143180.h"
#include "unsorted/1427cb890.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145449de0.h"
#include "unsorted/1455682b0.h"

void sub_1427cbfe0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v8, v14, v20, v26, v32;
    void *v2, *v4, *v7, *v9, *v11, *v12, *v15, *v17, *v18, *v21, *v23, *v24, *v27, *v29, *v30, *v33, *v35,
        *v36;
    uint64_t v3, v6, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37;
    int64_t v5;
    uint8_t local_138[84];
    uint8_t local_d8[84];
    uint8_t local_80[88];

    if (a1 == 0) {
        return;
    }
    if (a2 > 22) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || *(uint32_u *)v4 != a1) {
        return;
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[32] = 0xfffffff;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint32_u *)&local_d8[56] = 0;
    *(uint8_t *)&local_d8[40] = 1;
    *(uint64_u *)&local_d8[72] = 0;
    *(uint32_u *)&local_d8[80] = 0;
    *(uint8_t *)&local_d8[64] = 1;
    if ((uint8_t)sub_1427cb890(a1, a2, local_d8) != 0 && *(uint32_u *)local_d8 != 0) {
        sub_145449de0(local_80, local_d8);
        sub_143e4af40(local_80);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[32] = 0xfffffff;
        *(uint64_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[56] = 0;
        *(uint8_t *)&local_138[40] = 1;
        *(uint64_u *)&local_138[72] = 0;
        *(uint32_u *)&local_138[80] = 0;
        *(uint8_t *)&local_138[64] = 1;
        v7 = v4 + (uint64_t)a2 * 88;
        *(uint64_u *)(v7 + 104) = 0;
        sub_1455682b0(v7 + 112, &local_138[8]);
        *(uint128_u *)(v7 + 128) = *(uint128_u *)&local_138[24];
        *(uint8_t *)(v7 + 144) = *(uint8_t *)&local_138[40];
        v8 = *(uint16_u *)(v7 + 162);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 152);
            v10 = 0;
            do {
                v11 = v9 + v10;
                *(uint32_u *)(v11 + 12) = 0;
                v12 = v11 + 16;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v11 + 8) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 24;
            } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        *(uint64_u *)(v7 + 152) = *(uint64_u *)&local_138[48];
        *(uint32_u *)(v7 + 160) = *(uint32_u *)&local_138[56];
        *(uint64_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[56] = 0;
        *(uint8_t *)&local_138[40] = 1;
        *(uint8_t *)(v7 + 168) = *(uint8_t *)&local_138[64];
        v14 = *(uint16_u *)(v7 + 186);
        if (v14 != 0) {
            v15 = *(ptr_u *)(v7 + 176);
            v16 = 0;
            do {
                v17 = v15 + v16;
                *(uint32_u *)(v17 + 12) = 0;
                v18 = v17 + 16;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 8) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 24;
            } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v16);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        }
        *(uint64_u *)(v7 + 176) = *(uint64_u *)&local_138[72];
        *(uint32_u *)(v7 + 184) = *(uint32_u *)&local_138[80];
        *(uint64_u *)&local_138[72] = 0;
        *(uint32_u *)&local_138[80] = 0;
        *(uint8_t *)&local_138[64] = 1;
        v20 = *(uint16_u *)&local_138[58];
        if (v20 != 0) {
            v21 = *(ptr_u *)&local_138[48];
            v22 = 0;
            do {
                v23 = v21 + v22;
                *(uint32_u *)(v23 + 12) = 0;
                v24 = v23 + 16;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v23 + 8) = 0;
                *(uint64_u *)v24 = 0;
                v22 = v22 + 24;
            } while ((uint64_t)((uint32_t)v20 << 3) * 3 != v22);
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
        }
        sub_14512ab80(&local_138[8]);
    }
    v26 = *(uint16_u *)&local_d8[82];
    if (v26 != 0) {
        v27 = *(ptr_u *)&local_d8[72];
        v28 = 0;
        do {
            v29 = v27 + v28;
            *(uint32_u *)(v29 + 12) = 0;
            v30 = v29 + 16;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(v29 + 8) = 0;
            *(uint64_u *)v30 = 0;
            v28 = v28 + 24;
        } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v28);
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
    }
    v32 = *(uint16_u *)&local_d8[58];
    if (v32 == 0) {
        sub_14512ab80(&local_d8[8]);
        return;
    }
    v33 = *(ptr_u *)&local_d8[48];
    v34 = 0;
    do {
        v35 = v33 + v34;
        *(uint32_u *)(v35 + 12) = 0;
        v36 = v35 + 16;
        v37 = *(uint64_u *)v36;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)(v35 + 8) = 0;
        *(uint64_u *)v36 = 0;
        v34 = v34 + 24;
    } while ((uint64_t)((uint32_t)v32 << 3) * 3 != v34);
    if (v33 != NULL) {
        sub_144d9c130(v33);
    }
    sub_14512ab80(&local_d8[8]);
    return;
}
