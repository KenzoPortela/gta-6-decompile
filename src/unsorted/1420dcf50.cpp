#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420dcf50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145050850.h"
#include "unsorted/145097580.h"

int32_t class_146620d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dcf50_32 *v1;
    struct s_1420dcf50_33 *v2;
    struct s_1420dcf50_34 *v3;

    v1 = (struct s_1420dcf50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420dcf50_33 *)sub_145097580(v1->f0x9c_32, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1420dcf50_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0x2fd10230);
        if (v3 != NULL) {
            return (uint32_t)v3->f0x31_8;
        }
    }
    return 0;
}
