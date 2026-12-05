#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420dd720.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140164480.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145050850.h"
#include "unsorted/145097580.h"

int8_t class_146620170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd720_32 *v1;
    struct s_1420dd720_33 *v2;
    struct s_1420dd720_34 *v3;

    v1 = (struct s_1420dd720_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_1420dd720_33 *)sub_145097580(v1->f0x9c_32, this->f0x14_32);
    if (v2 != NULL) {
        v3 = (struct s_1420dd720_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0xa370096);
        if (v3 != NULL) {
            if (this->f0x18_8 != 1) {
                return 1 & 1;
            }
            return v3->f0x2c_8 & 1;
        }
    }
    return 0 & 1;
}
