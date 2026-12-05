#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4c220.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404f1750.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/14440b500.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1466106d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4c220_32 *v1;
    struct s_145e4c220_33 *v2;
    struct s_145e4c220_34 *v3;
    uint32_t v4, v5, v6;

    if (sub_144e6ea00(a2, this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (struct s_145e4c220_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4c220_33 *)v1->f0x28_64;
    if (v2 == NULL || (v2->f0x351_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_145e4c220_34 *)v1->f0x30_64;
    if (v3 == NULL) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x40_32 - 1 < 2);
    }
    v3->f0x8_32 = v3->f0x8_32 + 1;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x40_32 - 1 < 2);
    v5 = v3->f0x8_32;
    v3->f0x8_32 = v5 - 1;
    if (v5 != 1) {
        return v4;
    }
    VCALL(v3, 1)(v3);
    v6 = v3->f0xc_32;
    v3->f0xc_32 = v6 - 1;
    if (v6 != 1) {
        return v4;
    }
    VCALL(v3, 2)(v3);
    return v4;
}
