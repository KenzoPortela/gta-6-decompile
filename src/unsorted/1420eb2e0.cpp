#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb2e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71090.h"

int8_t class_146606350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eb2e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420eb2e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144e71090(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
