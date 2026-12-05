#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144409330.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1444092a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"

int8_t class_146611ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409330_32 *v1;
    struct s_144409330_33 *v2;

    v1 = (struct s_144409330_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144409330_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x14_32 & 0x18) == 8) {
                return 1;
            }
        }
    }
    return 0;
}
