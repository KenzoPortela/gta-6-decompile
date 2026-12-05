#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145597f50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407e6df0.h"
#include "unsorted/1420e5d30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

uint64_t class_14660f4d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597f50_32 *v1;
    struct s_145597f50_33 *v2;
    uint64_t v3;

    v1 = (struct s_145597f50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145597f50_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL && (~v2->f0xe40_64 & this->f0x18_64) == 0 && (~v2->f0xe48_64 & this->f0x20_64) == 0) {
        v3 = ~v2->f0xe50_64 & this->f0x28_64;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    }
    return 0;
}
