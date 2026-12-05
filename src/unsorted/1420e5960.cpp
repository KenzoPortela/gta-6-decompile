#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e5960.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

uint64_t class_14660f950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5960_32 *v1;
    struct s_1420e5960_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e5960_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e5960_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((~v2->f0x10_32 & this->f0x14_32) == 0) {
                v3 = ~v2->f0x14_32 & this->f0x18_32;
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
            }
        }
    }
    return 0;
}
