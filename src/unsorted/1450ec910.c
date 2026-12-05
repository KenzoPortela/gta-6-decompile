#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ec910.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/140229980.h"
#include "unsorted/140312660.h"
#include "unsorted/140a1c550.h"
#include "unsorted/141063fe0.h"
#include "unsorted/1432ae380.h"
#include "unsorted/1451a27c0.h"

int32_t sub_1450ec910(uint8_t a1)
{
    uint64_t v1, v4, v7, v9, v10, v11, v17, v18, v19, v21, v24, v26, v27, v33, v34, v36;
    uint32_t v2, v6, v12, v15, v16, v25, v28, v31, v32;
    int16_t v3, v5, v13, v14, v29, v30;
    uint8_t v8, v20, v22, v35;
    bool v23;
    uint32_t local_48;

    *(uint32_u *)&g_1484be230 = 0;
    if (a1 == 0) {
        v1 = (int64_t)*(int32_u *)g_1484ce040 * 752;
        v2 = *(uint32_u *)(g_1484be480 + v1);
        if (((uint8_t)v2 & 1) != 0 && ((((uint8_t)~v2 & 6) != 0) & !((v2 >> 11) & 1)) == 0) {
            v3 = *(uint16_u *)(g_1484be484 + v1);
            if (v3 == -1) {
                v4 = 0;
            } else {
                v5 = *(uint16_u *)(g_1484be486 + v1);
                if (v5 == -1 || *(uint8_t *)(g_1484c590a + (int64_t)v3 * 336) == 3) {
                    v4 = 0;
                } else {
                    v6 = *(uint32_u *)(g_1484be240 + v1);
                    *(uint32_u *)g_1484be0a0 = v3;
                    *(uint32_u *)&g_1484be230 = 1;
                    *(uint32_u *)g_1484be0a4 = v5;
                    v7 = sub_14022c3a0(v6);
                    v8 = *(uint8_t *)(g_1484be35c + v1);
                    *(uint32_u *)g_1484be0a8 = v7;
                    *(uint32_u *)g_1484be0ac = v6;
                    *(uint8_t *)g_1484be0b0 = v8;
                    *(uint8_t *)g_1484be0b1 = *(uint8_t *)g_1484be0b1 & 0xfc;
                    v4 = 1;
                }
            }
        } else {
            v4 = 0;
        }
        v9 = 1;
        do {
            v10 = v9 << 2;
            v11 = (int64_t)*(int32_u *)(g_1484ce040 + v10) * 752;
            v12 = *(uint32_u *)(g_1484be480 + v11);
            if (((uint8_t)v12 & 1) == 0 || ((((uint8_t)~v12 & 6) != 0) & !((v12 >> 11) & 1)) != 0) goto continue_b13;
            v13 = *(uint16_u *)(g_1484be484 + v11);
            if (v13 == -1) goto continue_b13;
            v14 = *(uint16_u *)(g_1484be486 + v11);
            if (v14 != -1 && *(uint8_t *)(g_1484c590a + (int64_t)v13 * 336) != 3) {
                v15 = *(uint32_u *)(g_1484be240 + v11);
                v16 = v4 + 1;
                local_48 = v14;
                *(uint32_u *)&g_1484be230 = v16;
                v17 = (int64_t)(int32_t)v4 * 20;
                *(uint32_u *)(g_1484be0a0 + v17) = v13;
                *(uint32_u *)(g_1484be0a4 + v17) = v14;
                *(uint32_u *)(g_1484be0a8 + v17) = (uint32_t)sub_14022c3a0(v15);
                v18 = *(int32_u *)(g_1484ce03c + v10);
                *(uint32_u *)(g_1484be0ac + v17) = v15;
                v19 = v17 + (uint64_t)g_1484be0b1;
                v20 = *(uint8_t *)v19;
                v21 = v18 * 752;
                *(uint8_t *)(g_1484be0b0 + v17) = *(uint8_t *)(g_1484be35c + v11);
                v22 = v20 & 0xfc;
                *(uint8_t *)v19 = v22;
                v23 = *(uint32_u *)(g_1484be240 + v21) != 3;
                v24 = sub_1451a2840((uint32_t)v14);
                v25 = (uint8_t)(((uint8_t)sub_1451a2840((uint32_t)*(int16_u *)(g_1484be486 + v21)) ^ (uint8_t)v24 ^ 1) << 1);
                *(uint8_t *)v19 = (uint8_t)(v23 ^ (v15 == 3) ? 0 : v25) | v22;
                v4 = v16;
            }
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 20);
    } else {
        v26 = 0;
        v4 = 0;
        do {
            v27 = (int64_t)*(int32_u *)(g_1484ce040 + v26) * 752;
            v28 = *(uint32_u *)(g_1484be480 + v27);
            if (((uint8_t)v28 & 1) == 0 || ((((uint8_t)~v28 & 6) != 0) & !((v28 >> 11) & 1)) != 0) goto continue_b3;
            v29 = *(uint16_u *)(g_1484be484 + v27);
            if (v29 == -1) goto continue_b3;
            v30 = *(uint16_u *)(g_1484be486 + v27);
            if (v30 != -1 && *(uint8_t *)(g_1484c590a + (int64_t)v29 * 336) != 3) {
                v31 = *(uint32_u *)(g_1484be240 + v27);
                v32 = v4 + 1;
                *(uint32_u *)&g_1484be230 = v32;
                v33 = (int64_t)(int32_t)v4 * 20;
                *(uint32_u *)(g_1484be0a0 + v33) = v29;
                *(uint32_u *)(g_1484be0a4 + v33) = v30;
                v34 = sub_14022c3a0(v31);
                v35 = *(uint8_t *)(g_1484be35c + v27);
                *(uint32_u *)(g_1484be0a8 + v33) = v34;
                *(uint32_u *)(g_1484be0ac + v33) = v31;
                *(uint8_t *)(g_1484be0b0 + v33) = v35;
                v36 = v33 + (uint64_t)g_1484be0b1;
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfc;
                v4 = v32;
            }
        continue_b3:
            v26 = v26 + 4;
        } while (v26 != 80);
    }
    return v4;
}
