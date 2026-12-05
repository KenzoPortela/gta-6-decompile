#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bd7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1432e1450.h"
#include "unsorted/1455db8cc.h"

void *sub_1455bd7d0(uint8_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        if (*(int32_u *)&g_148565ecc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148565ecc);
            if (*(uint32_u *)&g_148565ecc != -1) {
                a3 = (void *)&g_148565eb8;
                return a3;
            }
            sub_1432e1450(&g_148565eb8);
            sub_1455db934(&g_148565ecc);
        }
        a3 = (void *)&g_148565eb8;
    } else {
        v1 = a2;
        v2 = 0;
        for (;;) {
            v3 = a3 + v2;
            if (*(uint8_t *)v3 == a1) break;
            v2 = v2 + 20;
            if ((v1 << 2) + (v1 << 4) == v2) {
                return a3;
            }
        }
        a3 = v3;
    }
    return a3;
}
