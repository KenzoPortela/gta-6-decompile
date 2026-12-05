#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143626e20.h"
#include "unsorted/14372ce40.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f0690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372ceb0_32 *v1;
    struct s_14372ceb0_33 *v2;

    v1 = (struct s_14372ceb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372ceb0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    return sub_143628c40(v1->f0x9c_32, v2->f0x9c_32);
}
