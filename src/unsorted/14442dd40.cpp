#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442dd40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14442dcd0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146600590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442dd40_32 *v1;
    struct s_14442dd40_33 *v2;
    uint32_t v3;

    v1 = (struct s_14442dd40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14442dd40_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x12c_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
