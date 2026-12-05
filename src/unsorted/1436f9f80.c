#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436f9f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1436fa470.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451a3890.h"

void class_1464c4870__vf63(uint64_t a1, struct s_1436f9f80_1 *a2)
{
    uint32_t v1, v6;
    struct s_1436f9f80_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_1436f9f80_32 *v5;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v2 = (struct s_1436f9f80_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 33, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)(v4 + 8) = a2;
        }
        v2->f0x60_64 = (uint64_t)sub_1436fa470;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v5 = (struct s_1436f9f80_32 *)sub_1450da490(v1);
        v6 = v5->f0x14_32;
        if (((uint8_t)v6 & 0x10) == 0) {
            v5->f0x14_32 = v6 | 0x10;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)((void *)v5 + 24, 36); return;
            }
        }
    }
    return;
}
