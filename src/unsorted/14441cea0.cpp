#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441cea0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/142da2470.h"
#include "unsorted/14441ce30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int32_t class_146608d50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14441cea0_32 *v1;
    uint64_t v2;
    struct s_14441cea0_33 *v3;

    v1 = (struct s_14441cea0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = ((struct s_140705c60_33 *)(*(ptr_u *)sub_142da4c20(((void *)(v2)), 1)));
            if (v3 != NULL && (v3->f0xd0_8 & 1) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
