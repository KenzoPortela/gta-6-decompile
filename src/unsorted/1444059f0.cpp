#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444059f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143184170.h"
#include "unsorted/144405950.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466132b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444059f0_32 *v1;
    uint64_t v2;
    uint8_t local_9;

    v1 = (struct s_1444059f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        local_9 = 0;
        v2 = sub_143184170(v1->f0x9c_32, this->f0x14_32, &local_9, this->f0x1a_8);
        if ((uint8_t)v2 != 0) {
            return (local_9 == this->f0x19_8) | this->f0x18_8;
        }
    }
    return 0;
}
