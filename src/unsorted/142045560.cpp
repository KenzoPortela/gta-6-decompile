#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142045560.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/144e587b0.h"

int8_t class_1464fb3f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045560_32 *v1;

    v1 = (struct s_142045560_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (this->f0x14_f32 >= v1->f0x68_f32) {
            return 1;
        }
    }
    return 0;
}
