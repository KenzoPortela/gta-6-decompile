#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af4e30.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/141226960.h"
#include "unsorted/1451d2260.h"

void sub_145af4e30(struct s_145af4e40_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_145af4e40(a1, a2); return;
}

void sub_145af4e40(struct s_145af4e40_0 *a1, struct s_1451d2260_0 *a2)
{
    uint8_t v1;
    void *v2, *v6;
    int32_t v3;
    uint32_t v4, v5, v7;
    uint8_t local_48[29];

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_14122d3e0(a1->f0x8_32, local_48);
    v1 = *(uint32_u *)&local_48[16];
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        if (v1 == 4) {
            sub_1451d2260(a2, v2, 4);
            v2 = (void *)a1 + 20;
            if (*(uint32_u *)&local_48[20] - 1 <= 1) {
                sub_1451d2260(a2, v2, 4);
                v2 = (void *)a1 + 24;
            }
        }
        if (*(uint8_t *)&local_48[28] != 0) {
            sub_1451d2260(a2, v2, 4);
            v3 = *(uint32_u *)v2;
            sub_1451d2260(a2, v2 + 4, (uint32_t)(v3 << 2));
            v2 = v2 + ((int64_t)v3 << 2) + 4;
        } else {
            v4 = *(uint32_u *)local_48;
            if (v4 != 1) {
                if (v4 == 2) {
                    sub_1451d2260(a2, v2, 4);
                    v2 = v2 + 4;
                }
            } else {
                sub_1451d2260(a2, v2, 4);
                sub_1451d2260(a2, v2 + 4, 4);
                v2 = v2 + 8;
            }
        }
    }
    if ((lshr8(25, v1 & 0x1f) & (v1 < 5)) != 0) {
        v5 = *(uint32_u *)&local_48[4];
        sub_1451d2260(a2, v2, 4);
        v6 = v2 + 4;
        if (v5 == 1) {
            sub_1451d2260(a2, v6, 4);
            sub_1451d2260(a2, v2 + 8, 4);
            sub_1451d2260(a2, v2 + 12, 4);
            v6 = v2 + 16;
        }
        v7 = *(uint32_u *)&local_48[8];
        sub_1451d2260(a2, v6, 4);
        v2 = v6 + 4;
        if (v7 == 1) {
            sub_1451d2260(a2, v2, 4);
            sub_1451d2260(a2, v6 + 8, 4);
            v2 = v6 + 12;
        }
    }
    if (*(uint32_u *)&local_48[12] != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    if (*(uint32_u *)&local_48[24] != 0) {
        sub_1451d2260(a2, v2, 4); return;
    }
    return;
}
