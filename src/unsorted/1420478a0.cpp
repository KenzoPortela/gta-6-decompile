#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420478a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14018d860.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e68600.h"
#include "unsorted/1450563d0.h"

int8_t class_1464f72b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420478a0_32 *v1;
    struct s_1420478a0_33 *v2;
    uint32_t v3;
    uint128_t v4;

    v1 = (struct s_1420478a0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420478a0_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0xec_32 != 0) {
            v3 = v2->f0xc4_32;
            if (v3 != 0) {
                v4 = sub_144e68600(v3, ((void *)(v2->f0xc8_64)));
                return this->f0x14_f32 >= as_f32((uint32_t)v4);
            }
        }
    }
    return 0;
}
