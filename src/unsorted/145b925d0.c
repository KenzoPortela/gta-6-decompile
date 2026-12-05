#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b925d0.h"
#include "unsorted/140003730.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402948a0.h"
#include "unsorted/141da5e40.h"
#include "unsorted/144da2570.h"
#include "unsorted/144e95360.h"
#include "unsorted/145b4c5b0.h"

void sub_145b925d0(void *a1, uint64_t a2, struct s_145b925d0_2 *a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_145b925d0_32 *v5;
    void *v8, *v9;
    uint8_t v10;
    uint8_t local_51[9];
    uint64_t local_48;

    v1 = a3->f0x10_16;
    *(uint64_u *)&local_51[1] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a3 + 24 + (v2 << 4);
        v4 = *(uint32_u *)v3;
        if (v4 > 255) {
            sub_144e95640(*(uint64_u *)*(uint64_u *)&local_51[1], &local_48, v4);
            v5 = (struct s_145b925d0_32 *)local_48;
            v6 = v5->f0x18_32;
            if ((int32_t)v6 < 1) goto continue_b9;
            v7 = *(uint32_u *)(v3 + 12);
            if (v6 > v7) goto continue_b9;
            v8 = a1 + *(uint32_u *)(v3 + 4);
            v9 = v8;
            do {
                sub_145b4ca10(*(uint64_u *)*(uint64_u *)&local_51[1], v5, v9);
                v9 = v9 + v6;
            } while ((uint64_t)v9 + v6 <= v7 + (uint64_t)v8);
            a4 = __clobbered_xmm3;
        } else {
            sub_145b926c0(local_51, v4);
            v10 = *(uint8_t *)local_51;
            if ((uint8_t)sub_144da25d0(v10) != 0) {
                sub_141da5e40(v10, a1 + *(uint32_u *)(v3 + 4), *(uint32_u *)(v3 + 12), a4);
                a4 = __clobbered_xmm3;
            }
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < a3->f0x10_16);
    return;
}

void sub_145b926c0(void *a1, uint64_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 > 12) {
        v1 = a2 - 200;
        if (v1 < 7) {
            switch ((uint64_t)v1) {
            case 0:
                *(uint8_t *)a1 = 68;
                return;
            case 1:
                *(uint8_t *)a1 = 73;
                return;
            case 2:
                *(uint8_t *)a1 = 92;
                return;
            case 3:
                *(uint8_t *)a1 = 82;
                return;
            case 4:
                *(uint8_t *)a1 = 115;
                return;
            case 5:
                *(uint8_t *)a1 = 117;
                return;
            case 6:
                *(uint8_t *)a1 = 113;
                return;
            default:
                __unreachable();
            }
        }
        if ((uint32_t)(a2 - 13) < 4) {
            *(uint8_t *)a1 = 0;
            return;
        }
    } else {
        if ((uint32_t)a2 == 11) {
            *(uint8_t *)a1 = 0;
            return;
        }
        if ((uint32_t)a2 == 12) {
            *(uint8_t *)a1 = 66;
            return;
        }
    }
    sub_1402948a0(a1, a2, 0); return;
}
