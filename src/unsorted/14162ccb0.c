#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162ccb0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1408fc920.h"
#include "unsorted/1450c0880.h"

uint64_t sub_14162ccb0(struct s_14162ccb0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10, v11, v14, v15, v19;
    uint32_t v2, v3, v6, v8, v12, v20, v22, v24;
    bool v4, v21, v26, v30;
    void *v5, *v7, *v13, *v16, *v17, *v18;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_50[16];

    v1 = sub_1450c0880(*(uint32_u *)a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x274_32 == 0) {
        return v1;
    }
    v2 = a1->f0x280_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = a1->f0x280_32;
            v4 = v2 == v3;
            a1->f0x280_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (void *)a1->f0x278_64;
            v6 = a1->f0x274_32;
            *(uint64_u *)&local_50[8] = v6;
            if (v6 == 0) {
                v7 = v5;
            } else {
                v8 = *(uint32_u *)a2;
                v9 = *(uint64_u *)&local_50[8] << 2;
                v10 = 0;
                for (;;) {
                    v7 = v5 + v10;
                    if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v7, v8) != 0) break;
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        return sub_140465670((void *)a1 + 640);
                    }
                }
                if (v9 - 4 != v10) {
                    v11 = v10 + 4;
                    do {
                        v12 = *(uint32_u *)(v5 + v11);
                        if ((uint8_t)sub_1406d3bd0(v12, *(uint32_u *)a2) == 0) {
                            *(uint32_u *)v7 = v12;
                            v7 = v7 + 4;
                        }
                        v11 = v11 + 4;
                    } while (v9 != v11);
                }
            }
            v13 = v5 + (*(uint64_u *)&local_50[8] << 2);
            if (v7 == v13) {
                return sub_140465670((void *)a1 + 640);
            }
            v14 = a1->f0x274_32;
            v15 = (v14 << 2) + a1->f0x278_64;
            if ((uint64_t)v13 != v15) {
                v16 = v13;
                v17 = v7;
                do {
                    v18 = v16 + 4;
                    *(uint32_u *)v17 = *(uint32_u *)v16;
                    v16 = v18;
                    v17 = v17 + 4;
                } while ((uint64_t)v16 != v15);
                v14 = a1->f0x274_32;
            }
            a1->f0x274_32 = (uint32_t)v14 - (uint32_t)(((uint64_t)v13 - (uint64_t)v7) >> 2);
            return sub_140465670((void *)a1 + 640);
        }
        v19 = v2;
        v20 = a1->f0x280_32;
        v21 = v2 == v20;
        a1->f0x280_32 = v21 ? v2 + 0x10000 : v20;
        if (v2 != v20) {
            v2 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x290_64 >> 7) & 0xffffff;
        v23 = a1->f0x290_64;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = a1->f0x290_64;
            } else {
                v25 = a1->f0x290_64;
                v26 = v23 == v25;
                a1->f0x290_64 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b18;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = a1->f0x290_64;
        do {
            *(uint64_u *)local_50 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 656, 1, local_50) != 0) goto L_b18;
            }
            v29 = a1->f0x290_64;
            v30 = v28 == v29;
            a1->f0x290_64 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_50 != (uint64_t)v28);
    L_b18:
        v2 = v19;
    }
}
