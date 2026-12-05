#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d32f90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140f36b30.h"
#include "unsorted/1414f2170.h"
#include "unsorted/141bbd220.h"
#include "unsorted/142d2b080.h"

void sub_142d32f90(struct s_142d32f90_0 *a1)
{
    struct s_140f3aef0_0 *v1;
    void *v2;
    struct s_141bbd220_1 *v3;
    uint128_t v4;
    uint8_t local_48[16];

    v1 = (struct s_140f3aef0_0 *)sub_140f3ae40(0xffffffff);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1414f26b0(a1->f0x8_64, a1->f0x10_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 44)(v2)   != 0) {
        v3 = (struct s_141bbd220_1 *)VCALL(v2, 19)(v2);
        if (v3 != NULL) {
            sub_141bbd220(v1, v3); return;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a1->f0x8_64, a1->f0x10_32, 0x53f44e2a,   &v4);
    VCALL(v2, 5)(v2, local_48);
    sub_140f3aef0(v1, local_48, v4);
    *(ptr_u *)(a1->f0x0_64 + (uint64_t)a1->f0x20_32 * 1392 + 1400) = v1;
    return;
}
