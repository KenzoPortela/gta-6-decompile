#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440d1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14440d0f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_14660f9b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440d1a0_32 *v1;
    struct s_14440d1a0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14440d1a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14440d1a0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ~v2->f0x58_32 & this->f0x14_32;
            if (v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
