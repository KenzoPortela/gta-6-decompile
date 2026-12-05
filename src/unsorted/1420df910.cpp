#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420df910.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140901c60.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465fedb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df910_32 *v1;
    uint32_t v2;
    struct s_1408a17a0_1 *v3;
    bool v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1420df910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1408a17a0_1 *)sub_140905df0(v1->f0x9c_32);
    if (v3 == NULL) {
        sub_1408a17a0(&local_20, v1);
        v4 = v2 == local_20;
    } else {
        sub_1408a17a0(&local_1c, v3);
        v4 = v2 == local_1c;
    }
    return v4;
}
