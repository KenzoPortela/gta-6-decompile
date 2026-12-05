#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e7d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660b030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7d20_32 *v1;
    uint8_t v2;
    struct s_140dcf0a0_2 *v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_1420e7d20_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_140dcf0a0_2 *)sub_144de6230(v1->f0x9c_32);
        if (v3 == NULL || this->f0x14_32 != 0) {
            sub_140dcf0a0(&local_1c, v1, v3);
            v4 = local_1c;
            v2 = v4 == this->f0x14_32;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
