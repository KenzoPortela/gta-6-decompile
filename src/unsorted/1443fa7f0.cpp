#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fa7f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057960.h"
#include "unsorted/1443fa7b0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465fd690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fa7f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1443fa7f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_8 & 1;
    }
    return v2;
}
