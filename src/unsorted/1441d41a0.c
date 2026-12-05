#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d41a0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14179f0d0.h"
#include "unsorted/144fb0e90.h"
#include "unsorted/1457d1ec0.h"

uint128_t sub_1441d41a0(struct s_1441d41a0_0 *a1)
{
    void *v1, *v3;
    int32_t v2, v4, v5, v6;
    uint32_t local_18;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        if ((uint32_t)WinHttpCloseHandle(v1) == 0) {
            local_18 = (uint32_t)GetLastError();
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1591, 0x2696668e, 5);
        }
        v2 = a1->f0x1cc_32 - 1;
        a1->f0x1cc_32 = v2;
        if (v2 < 0) {
            sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
            a1->f0x1cc_32 = 0;
        }
    }
    v3 = (void *)a1->f0x88_64;
    if (v3 != NULL) {
        if ((uint32_t)WinHttpCloseHandle(v3) == 0) {
            a1->f0xee_8 = a1->f0xee_8 & 0xfd;
            v4 = a1->f0x1cc_32 - 1;
            a1->f0x1cc_32 = v4;
            if (v4 < 0) {
                sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
                a1->f0x1cc_32 = 0;
            }
            local_18 = (uint32_t)GetLastError();
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1602, 0x6a60ee76, 5);
        }
    }
    if ((a1->f0xee_8 & 2) != 0) {
        while ((a1->f0xee_8 & 2) != 0) {
            sub_144fb0e90();
            v5 = a1->f0x1d0_32;
            if (v5 > 2047) {
                if (v5 == 2048) break;
                if (v5 != 2097152) continue;
            } else if (v5 != 256 && v5 != 512) continue;
            v6 = a1->f0x1cc_32 - 1;
            a1->f0x1cc_32 = v6;
            if (v6 >= 0) break;
            sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
            a1->f0x1cc_32 = 0;
            break;
        }
    }
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    return 0;
}
