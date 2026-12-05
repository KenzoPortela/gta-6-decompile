#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd76e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fd7720.h"

int8_t class_1464fb270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fd76e0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144fd76e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144fd7720(v1->f0x9c_32, this->f0x14_8)));
        v2 = v3 != 0;
    }
    return v2;
}
