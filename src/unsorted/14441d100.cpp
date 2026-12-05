#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441d100.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142c3f490.h"
#include "unsorted/14441d0b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_146608bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441d100_32 *v1;
    struct s_14441d100_33 *v2;

    v1 = (struct s_14441d100_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441d100_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x490_f32 >= 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}
