#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144311bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142da2470.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/14520f7a0.h"

void class_1465d38f0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311bd0_32 *v1;
    uint32_t v2, v6;
    struct s_144311bd0_33 *v3;
    uint64_t v4;
    struct s_144311bd0_34 *v5;
    uint128_t v7;
    uint128_t local_28;

    v1 = (struct s_144311bd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144311bd0_33 *)sub_14520f7a0(v2);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 0x20) == 0) {
            v4 = sub_144d9f7c0(v2);
            if (v4 != 0) {
                v5 = (struct s_144311bd0_34 *)sub_144ecfea0(v4);
                v6 = v5->f0x10_32;
                local_28 = *(uint128_t *)v5;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
                sub_142da4a30(v3, v7); return;
            }
        }
    }
    return;
}
