#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421029f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140329980.h"
#include "unsorted/1403299e0.h"
#include "unsorted/14427b080.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466461e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1421029f0_32 *v1;
    struct s_1421029f0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1421029f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1421029f0_33 *)sub_1403299e0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14427b080(v2) != 0 && (int32_t)v2->f0x1d8_32 >= 0) {
            v3 = v2->f0xd0_32 & 0x1fc0000;
            return v3 == 0xc0000;
        }
    }
    return 0;
}
