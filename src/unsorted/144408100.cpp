#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144408100.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400607c0.h"
#include "unsorted/144408090.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"

int8_t class_146612050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144408100_32 *v1;
    struct s_144408100_33 *v2;

    v1 = (struct s_144408100_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144408100_33 *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            return this->f0x14_32 == v2->f0x94_32;
        }
    }
    return 0;
}
