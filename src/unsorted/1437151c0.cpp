#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437151c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14047ce60.h"
#include "unsorted/14092db00.h"
#include "unsorted/143715130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ebf810.h"

int8_t class_1464fa550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437151c0_32 *v1;
    uint64_t v2;
    struct s_1437151c0_33 *v3;
    struct s_1437151c0_34 *v4;
    float v5, v6, v7;

    v1 = (struct s_1437151c0_32 *)sub_14047ce60(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1437151c0_33 *)sub_14092e560(v1, ((void *)(v2)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437151c0_34 *)sub_144ec0c60(v1->f0x9c_32, v3->f0x84_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xf4_f32;
    v6 = *(float_u *)(v4->f0x10_64 + 40);
    if (v5 == v6) {
        v7 = v4->f0xfc_f32;
        if (v7 == v5) {
            return 1;
        }
    }
    return 0;
}
