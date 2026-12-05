#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142045060.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404f6e60.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464fbf30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045060_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_142045060_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (sub_144e58980(v1->f0x9c_32) != 0) {
            v2 = sub_1404f71f0(v1);
            if (v2 != 0) {
                v3 = this->f0x14_32;
                v4 = *(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2) + 24);
                return (v4 >> (v3 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
