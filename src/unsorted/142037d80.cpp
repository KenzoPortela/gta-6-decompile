#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142037d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/14199dce0.h"
#include "unsorted/143610830.h"
#include "unsorted/144db7a60.h"
#include "unsorted/145000840.h"
#include "unsorted/1454dcdb0.h"

void class_146477120::vf4()
{
    struct s_14199de30_1 *v1;
    struct s_142037d80_32 *v2;
    uint32_t v3, v4, v5, v10;
    struct s_142037d80_34 *v6;
    uint64_t v7;
    void *v8;
    struct s_142037d80_35 *v9;

    v1 = (struct s_14199de30_1 *)this->f0x10_64;
    v2 = (struct s_142037d80_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14199de30(((struct s_140466df0_32 *)(this->f0x8_64)), v1) == 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = *(uint32_u *)(this->f0x8_64 + 24);
    if ((uint8_t)sub_145000840(v3) != 0) {
        sub_140a45400(((struct s_14074bad0_0 *)(sub_1454dcdb0(v3))), v4);
        v5 = 0x1ffff;
    } else {
        v6 = (struct s_142037d80_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 17, 0, 1, 5);
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v7 = v6->f0x70_64;
            v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            if (v7 != 0) {
                ((fn_t)v7)(v8);
            }
            if (v8 != NULL) {
                *(uint32_u *)v8 = v4;
                *(ptr_u *)(((char *)(v8)) + 8) = v2;
            }
            v6->f0x60_64 = (uint64_t)sub_143610830;
            v6->f0x68_64 = (uint64_t)sub_1408d04c0;
            v6->f0x70_64 = (uint64_t)sub_140004380;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
    }
    this->f0x18_32 = v5;
    this->f0x1c_8 = 1;
    return;
}
