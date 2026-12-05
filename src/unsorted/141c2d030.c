#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2d030.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1408fc920.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14162ccb0.h"
#include "unsorted/1450c0880.h"

void sub_141c2d030(struct s_141c2d030_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if (a3 != 0 && a1->f0x274_32 != 0) {
        sub_141c2d0b0(a1, a2, a3);
        v1 = *(uint32_u *)a2;
        if ((uint8_t)sub_1450c0880(v1) != 0) {
            local_1c = v1;
            sub_14162ccb0(a1, &local_1c);
            if ((uint8_t)sub_1406d3bd0(v1, a1->f0x298_32) == 0) {
                return;
            }
            a1->f0x298_64 = 0xffffffff0001ffff;
            return;
        }
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}

void sub_141c2d0b0(struct s_141c2d0b0_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v7, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint8_t local_50[16];

    if (a1->f0x274_32 == 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x280_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x280_32;
            v3 = v1 == v2;
            a1->f0x280_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x274_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x278_64;
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(v5 + v6);
                    if ((uint16_t)sub_1410dae10(v7) == a3) {
                        *(uint32_u *)*(uint64_u *)&local_50[8] = v7;
                        sub_140323580((void *)a1 + 640); return;
                    }
                    v6 = v6 + 4;
                } while ((uint64_t)v4 << 2 != v6);
            }
            sub_140323580((void *)a1 + 640);
            a2 = *(ptr_u *)&local_50[8];
            break;
        }
        v8 = v1;
        v9 = a1->f0x280_32;
        v10 = v1 == v9;
        a1->f0x280_32 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x288_64 >> 7) & 0xffffff;
        v12 = a1->f0x288_64;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = a1->f0x288_64;
            } else {
                v14 = a1->f0x288_64;
                v15 = v12 == v14;
                a1->f0x288_64 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b17;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = a1->f0x288_64;
        do {
            *(uint64_u *)local_50 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 648, 1, local_50) != 0) goto L_b17;
            }
            v18 = a1->f0x288_64;
            v19 = v17 == v18;
            a1->f0x288_64 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_50 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}
