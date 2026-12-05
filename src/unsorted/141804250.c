#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141804250.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d3250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450c0880.h"

void sub_141804250(struct s_141804250_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v9, v11, v12, v17, v19, v21;
    bool v3, v18, v23, v27;
    void *v4, *v7, *v13, *v15;
    uint64_t v6, v8, v10, v14, v16;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_50[16];

    if ((uint8_t)sub_1450c0880(*(uint32_u *)a2) == 0) {
        return;
    }
    v1 = a1->f0x280_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x280_32;
            v3 = v1 == v2;
            a1->f0x280_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(ptr_u *)&local_50[8] = a2;
            v4 = (void *)a1->f0x278_64;
            v5 = a1->f0x274_32;
            if (v5 == 0) {
                v6 = 0;
                v7 = v4;
            } else {
                v8 = (uint64_t)v5 << 2;
                v9 = *(uint32_u *)*(uint64_u *)&local_50[8];
                v7 = v4;
                v10 = v8;
                for (;;) {
                    if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v7, v9) != 0) {
                        v6 = v5;
                        break;
                    }
                    if (v10 == 4) {
                        v6 = v5;
                        v7 = v4 + v8;
                        break;
                    }
                    v7 = v7 + 4;
                    v10 = v10 - 4;
                }
            }
            if ((uint64_t)v7 != (uint64_t)v4 + ((uint64_t)(uint32_t)v6 << 2)) {
                sub_140465670((void *)a1 + 640); return;
            }
            if ((uint32_t)v6 == a1->f0x270_32) {
                v11 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
                v4 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                v12 = a1->f0x274_32;
                v13 = (void *)a1->f0x278_64;
                if (v12 != 0) {
                    v14 = 0;
                    do {
                        v15 = v4 + v14;
                        if (v15 != NULL) {
                            *(uint32_u *)v15 = *(uint32_u *)(v13 + v14);
                        }
                        v14 = v14 + 4;
                    } while ((uint64_t)v12 << 2 != v14);
                    v13 = (void *)a1->f0x278_64;
                }
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
                a1->f0x278_64 = (uint64_t)v4;
                a1->f0x270_32 = v11;
                v6 = a1->f0x274_32;
            }
            a1->f0x274_32 = v6 + 1;
            if (v4 != NULL) {
                *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)*(uint64_u *)&local_50[8];
            }
            sub_140465670((void *)a1 + 640); return;
        }
        v16 = v1;
        v17 = a1->f0x280_32;
        v18 = v1 == v17;
        a1->f0x280_32 = v18 ? v1 + 0x10000 : v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x290_64 >> 7) & 0xffffff;
        v20 = a1->f0x290_64;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = a1->f0x290_64;
            } else {
                v22 = a1->f0x290_64;
                v23 = v20 == v22;
                a1->f0x290_64 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x290_64;
        do {
            *(uint64_u *)local_50 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 656, 1, local_50) != 0) goto L_b17;
            }
            v26 = a1->f0x290_64;
            v27 = v25 == v26;
            a1->f0x290_64 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_50 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
