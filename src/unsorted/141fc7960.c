#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc7960.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140b44e50.h"
#include "unsorted/141033e20.h"
#include "unsorted/14138dae0.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/145049640.h"

void sub_141fc7960(struct s_141fc7960_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_141fc7960_32 *v2;
    struct s_141fc7960_33 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141fc7960_32 *)sub_145049640(v1);
    if (a2 == 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141fc7960_33 *)v2->f0x20_64;
        if (v3->f0xa8_32 != 4) {
            return;
        }
        if ((uint8_t)sub_144e3fa30(v1) != 0) {
            sub_14138dae0(v3, 5); return;
        }
        if ((v2->f0x17_8 & 0x10) != 0) {
            ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v4);
        } else {
            ((void (*)(FD_ANYARGS))sub_142b829c0)(a1,   &v4);
        }
        v5 = (uint32_t)sub_141033f30(a1, v4);
        sub_14138dae0(v3, v5); return;
    }
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_141fc7960_32 *)sub_145049640(a1->f0x9c_32);
    }
    v3 = (struct s_141fc7960_33 *)v2->f0x20_64;
    sub_14138dae0(v3, 4); return;
}
