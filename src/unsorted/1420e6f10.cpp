#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e6f10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140376550.h"
#include "unsorted/14061ad70.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660ce30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e6f10_32 *v1;
    struct s_1420e6f10_33 *v2;

    v1 = (struct s_1420e6f10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e6f10_33 *)sub_140376550(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x56_8;
        }
    }
    return 0;
}
