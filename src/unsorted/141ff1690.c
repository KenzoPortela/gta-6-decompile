#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff1690.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1418eba70.h"
#include "unsorted/143065af0.h"
#include "unsorted/1451a3820.h"

void sub_141ff1690(void *a1, uint16_t a2, struct s_141ff1690_2 *a3)
{
    uint64_t v1, v5, v7, v8, v11;
    uint32_t v2, v9;
    struct s_141ff1690_34 *v3;
    struct s_141ff1690_32 *v4;
    void *v6, *v12;
    struct s_141ff1690_33 *v10;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (*(uint32_u *)(a1 + v1) != 0x5c538ea2) goto continue_141ff16ba;
        v2 = a3->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v2) != 0) {
            v3 = (struct s_141ff1690_34 *)sub_140a0aa60(v2);
            v3->f0x440_8 = v3->f0x440_8 | 0x10;
            v3->f0x210_32 = 0;
            return;
        }
        v4 = (struct s_141ff1690_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 34, 0, 1, 5);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_64;
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(ptr_u *)(v6 + 8) = a3;
        }
        v4->f0x60_64 = (uint64_t)sub_14306ad80;
        v4->f0x68_64 = (uint64_t)sub_1408d04c0;
        v7 = (uint64_t)sub_140004380;
        break;
    continue_141ff16ba:
        v1 = v1 + 4;
        if ((uint64_t)a2 << 2 == v1) {
            v8 = 0;
            while (*(uint32_u *)(a1 + v8) != 0xb0470036) {
                v8 = v8 + 4;
                if ((uint32_t)a2 << 2 == v8) {
                    return;
                }
            }
            v9 = a3->f0x9c_32;
            if ((uint8_t)sub_1451a3820(v9) != 0) {
                v10 = (struct s_141ff1690_33 *)sub_140a0aa60(v9);
                v10->f0x440_8 = v10->f0x440_8 | 0x10;
                v10->f0x210_32 = 0x3f28f5c3;
                return;
            }
            v4 = (struct s_141ff1690_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 34, 0, 1, 5);
            if (v4 == NULL) {
                return;
            }
            v11 = v4->f0x70_64;
            v12 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v11 != 0) {
                ((fn_t)v11)(v12);
            }
            if (v12 != NULL) {
                *(ptr_u *)(v12 + 8) = a3;
            }
            v4->f0x60_64 = (uint64_t)sub_14306adb0;
            v4->f0x68_64 = (uint64_t)sub_1408d04c0;
            v7 = (uint64_t)sub_140004380;
            break;
        }
    }
    v4->f0x70_64 = v7;
    return;
}
