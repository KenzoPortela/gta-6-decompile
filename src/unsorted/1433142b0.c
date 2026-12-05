#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433142b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14025f740.h"
#include "unsorted/1409620b0.h"
#include "unsorted/140b18a70.h"
#include "unsorted/141678ae0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456abe10.h"
#include "unsorted/1457e6250.h"

void sub_1433142b0(void *a1, void *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2;
    struct s_1433142b0_35 *v3, *v5;
    uint8_t local_26[6];

    sub_1409620b0(a1 + (((uint32_t)*(uint8_t *)(a2 + 17) ^ 1) << 4) + 64, 1);
    if (*(uint8_t *)(a2 + 16) != 1) {
        v1 = a1 + 32;
        if ((uint8_t)sub_140b18a70(v1) == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            v4 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            if (v3->f0x126e4_32 == 0) {
                v4 = (void *)&g_14a9438cc;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = *(ptr_u *)v2;
                }
                v4 = (void *)v3 + 0x126e4;
            }
        }
        sub_1457e6250(v1, *(uint32_u *)v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)v2;
        if (v5 == NULL) {
            sub_1457e6250(a1 + 48, *(uint32_u *)&g_14a9438d0); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v2;
        }
        if (v5->f0x126e8_32 == 0) {
            v6 = (void *)&g_14a9438d0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v2;
            }
            v6 = (void *)v5 + 0x126e8;
        }
        sub_1457e6250(a1 + 48, *(uint32_u *)v6); return;
    }
    sub_1456abe10(local_26);
    sub_141678ae0(a1 + 16, *(uint8_t *)&local_26[5] | ((*(uint8_t *)&local_26[4] | (((uint32_t)*(uint8_t *)&local_26[3] << 8) | ((*(uint8_t *)&local_26[2] | (uint64_t)(((uint32_t)*(uint8_t *)&local_26[1] << 8) | ((uint32_t)*(uint8_t *)local_26 << 16))) << 16))) << 8));
    return;
}
