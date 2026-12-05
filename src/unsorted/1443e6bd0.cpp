#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e6bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14076aa10.h"
#include "unsorted/1443e6b40.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146620b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e6bd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443e6bd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_14076aab0(v1->f0x9c_32, this->f0x14_8);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
