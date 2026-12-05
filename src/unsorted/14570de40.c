#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570de40.h"
#include "unsorted/140001000.h"
#include "unsorted/1409addc0.h"
#include "unsorted/1409b35f0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144532340.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_14570de40(struct s_1409b35f0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_38[14];

    if (a1 == NULL) {
        return;
    }
    sub_1409b35f0(a1, 7);
    *(uint64_u *)local_38 = 0;
    sub_14546b690(local_38, a1);
    *(uint32_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[12] = a3;
    *(uint8_t *)&local_38[13] = a4;
    do {
        if (*(uint32_u *)&g_149e2d0f8 - *(uint32_u *)&g_149e2d0f4 >= *(uint32_u *)&g_149e2d0f0) break;
    } while ((uint8_t)sub_14570ded0(local_38) == 0);
    v1 = *(ptr_u *)local_38;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, local_38);
    }
    return;
}

int8_t sub_14570ded0(struct s_14570ded0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    bool v6;
    uint64_t v8;
    void *v9;

    v1 = *(uint32_u *)&g_149e2d0f0 - 1;
    do {
        v2 = *(uint32_u *)&g_149e2d0f8;
        for (;;) {
            v3 = *(uint32_u *)(*(uint64_u *)&g_149e2d100 + ((uint64_t)(v2 & v1) << 2));
            if (v3 != v2) break;
            v4 = v2 + 1;
            v5 = *(uint32_u *)&g_149e2d0f8;
            v6 = v2 == v5;
            *(uint32_u *)&g_149e2d0f8 = v6 ? v4 : v5;
            v7 = v6 ? (uint64_t)v2 : (uint64_t)v5;
            if (v2 == v5) {
                v8 = v7 & v1;
                v9 = (void *)((v8 << 4) + *(uint64_u *)&g_149e2d108);
                if (v9 != a1) {
                    sub_14546b690(v9, a1->f0x0_64);
                }
                *(uint16_u *)(v9 + 12) = a1->f0xc_16;
                *(uint32_u *)(v9 + 8) = a1->f0x8_32;
                *(uint32_u *)(*(uint64_u *)&g_149e2d100 + (v8 << 2)) = v4;
                return v3 == v2;
            }
            v2 = v7;
        }
    } while (v3 >= v2);
    return v3 == v2;
}
