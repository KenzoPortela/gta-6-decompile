#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204a1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/14204a190.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f0930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a1d0_32 *v1;
    struct s_14204a1d0_33 *v2;
    struct s_14204a1d0_34 *v3;

    v1 = (struct s_14204a1d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204a1d0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14204a1d0_34 *)sub_140b908e0(v2->f0x170_32);
        if (v3 != NULL && (v3->f0x5a_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}
