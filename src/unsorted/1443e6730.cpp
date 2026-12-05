#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e6730.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1405cb8f0.h"
#include "unsorted/140b19020.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1443e66e0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146620d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1405cbbc0_1 *v1;
    struct s_140dbe3f0_0 *v2;
    uint32_t local_14;

    v1 = (struct s_1405cbbc0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140dbe3f0_0 *)sub_140b19180(v1);
        if (v2 != NULL) {
            sub_1405cbbc0(&local_14, v1, v2);
            if (local_14 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
