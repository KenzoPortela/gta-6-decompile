#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142047030.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080cb0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f8630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047030_32 *v1;
    struct s_142047030_33 *v2;
    uint64_t v3;

    v1 = (struct s_142047030_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142047030_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 9) <= 2) {
            v3 = ((uint64_t)(sub_144e587b0(a2, this->f0x14_32)));
            return (v3 == (uint64_t)v2) | (v3 == 0);
        }
    }
    return 0;
}
