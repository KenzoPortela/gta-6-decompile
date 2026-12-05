#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437132d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143713240.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

int8_t class_1464fb150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437132d0_32 *v1;
    uint32_t v2;
    struct s_1437132d0_33 *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;

    v1 = (struct s_1437132d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437132d0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x14_32 < 0) {
        return 1;
    }
    v4 = sub_144f3aef0(v2);
    if (v4 != 0) {
        v5 = sub_1450e52e0(((void *)(v4 + 16)), 125);
        if ((uint32_t)v5 != 0) {
            v6 = sub_144dc06c0((uint32_t)v5);
            v7 = 1;
            return ((uint32_t)v6 >= this->f0x14_32) & v7;
        }
    }
    v6 = 0;
    v7 = 0;
    return ((uint32_t)v6 >= this->f0x14_32) & v7;
}
