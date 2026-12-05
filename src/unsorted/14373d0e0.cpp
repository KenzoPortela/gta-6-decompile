#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373d0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14246d750.h"
#include "unsorted/142cea780.h"
#include "unsorted/143464680.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146358180::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d0e0_32 *v1;
    struct s_14373d0e0_33 *v2;
    uint64_t local_10;
    uint8_t local_4[4];

    v1 = (struct s_14373d0e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        local_10 = 0;
        if ((uint8_t)sub_143464680(v1->f0x9c_32, &local_10, local_4) != 0) {
            v2 = (struct s_14373d0e0_33 *)local_10;
            if ((v2->f0x2c4_8 & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
