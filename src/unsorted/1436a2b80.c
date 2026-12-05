#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a2b80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bb20.h"
#include "unsorted/14501bf10.h"

int32_t class_1464def70__vf50(uint64_t a1, struct s_1436a2b80_1 *a2, uint64_t a3)
{
    struct s_14501bb20_0 *v1;
    struct s_1436a2b80_33 *v2;
    struct s_1436a2b80_34 *v3;

    v1 = (struct s_14501bb20_0 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 315;
    }
    if ((uint8_t)sub_14501bb20(v1, 0, (a3 & 0xffffffffffffff00) | 1) == 0) {
        return 315;
    }
    v2 = (struct s_1436a2b80_33 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 231;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1436a2b80_34 *)v2->f0x898_64;
    }
    if (v3->f0xfa_8 != 0) {
        return 347;
    }
    return 1;
}
