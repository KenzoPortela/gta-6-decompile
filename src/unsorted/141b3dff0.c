#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3dff0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100f40.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/140c15e10.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_141b3dff0(struct s_141b3dff0_0 *a1)
{
    void *v1, *v6, *v7;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint8_t local_b4[4];
    uint8_t local_b0[16];
    uint8_t local_a0[128];

    if (a1->f0x2_8 == 0 || a1->f0x0_16 == 0) {
        return;
    }
    sub_140004b40(&g_14ab77b38);
    *(ptr_u *)&local_b0[8] = local_a0;
    *(uint64_u *)local_b0 = 8;
    *(uint16_u *)local_b4 = a1->f0x0_16;
    *(uint8_t *)&local_b4[2] = a1->f0x2_8;
    *(uint8_t *)&local_b4[3] = 0;
    sub_1403d3f80(&g_14ab77b90, local_b4, local_b0);
    v1 = *(ptr_u *)&local_b0[8];
    v2 = *(uint32_u *)&local_b0[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140ee8de0(*(uint64_u *)(v1 + v3 + 8));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = *(ptr_u *)&local_b0[8];
        v4 = *(uint32_u *)&local_b0[4];
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (*(uint64_u *)(v6 + 8) != 0) {
                    v7 = *(ptr_u *)v6;
                    *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
                }
                v5 = v5 + 16;
                *(uint128_u *)v6 = 0;
            } while ((uint64_t)v4 << 4 != v5);
            v1 = *(ptr_u *)&local_b0[8];
        }
    }
    *(uint32_u *)&local_b0[4] = 0;
    if ((void *)local_a0 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144d9dab0(&g_14ab77b38);
    return;
}
