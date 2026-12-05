#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142046fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f8690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14026a8d0_0 *v1;
    struct s_142046fc0_32 *v2;
    uint64_t v3;

    v1 = (struct s_14026a8d0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142046fc0_32 *)sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)(v2->f0xfa_8 - 9) < 3) {
            v3 = ((uint64_t)(sub_144e587b0(a2, this->f0x14_32)));
            return (uint32_t)((v3 == (uint64_t)v2) | (v3 == 0));
        }
    }
    return 0;
}
