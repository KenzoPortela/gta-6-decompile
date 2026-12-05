#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145934db0.h"
#include "unsorted/140014c20.h"
#include "unsorted/141226960.h"

void sub_145934db0(struct s_145934dc0_0 *a1)
{
    sub_145934dc0(a1); return;
}

int32_t sub_145934dc0(struct s_145934dc0_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;
    void *v4;
    uint32_t v5, v6, v7;
    uint8_t local_30[29];

    sub_14122d3e0(a1->f0x8_32, local_30);
    v1 = *(uint32_u *)&local_30[16];
    if (v1 == 0) {
        v2 = 16;
    } else {
        if (v1 == 4) {
            v3 = *(uint8_t *)&local_30[20];
            if (v3 == 1 || v3 == 2) {
                v2 = 24;
                v4 = (void *)a1 + 24;
            } else {
                v2 = 20;
                v4 = (void *)a1 + 20;
            }
        } else {
            v2 = 16;
            v4 = (void *)a1 + 16;
        }
        if (*(uint8_t *)&local_30[28] != 0) {
            v2 = (uint32_t)(v2 + ((uint64_t)*(uint32_u *)v4 << 2) + 4);
        } else {
            v5 = *(uint32_u *)local_30;
            if (v5 != 1) {
                if (v5 == 2) {
                    v2 = (uint32_t)v2 + 4;
                }
            } else {
                v2 = (uint32_t)v2 + 8;
            }
        }
    }
    if ((lshr8(25, v1 & 0x1f) & (v1 < 5)) != 0) {
        v6 = *(uint32_u *)&local_30[4] != 1 ? (uint32_t)(v2 + 4) : (uint32_t)v2 + 16;
        if (*(uint32_u *)&local_30[8] == 1) {
            v2 = v6 + 12;
        } else {
            v2 = v6 + 4;
        }
    }
    v7 = *(uint32_u *)&local_30[12] == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 4);
    return *(uint32_u *)&local_30[24] == 0 ? v7 : v7 + 4;
}
