#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a4910.h"
#include "unsorted/140001000.h"
#include "unsorted/140100f40.h"
#include "unsorted/140878980.h"
#include "unsorted/141248370.h"
#include "unsorted/142da0d20.h"
#include "unsorted/14504eed0.h"

uint64_t class_1464cf1d0::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3;
    struct s_142da0d20_2 *v2;

    v1 = sub_141248370(a2);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1 + ((int64_t)(int32_t)this->f0x980_32 << 3) + 112);
    }
    v3 = sub_14504fd60(a2->f0x9c_32);
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return v3;
    }
    return sub_142da0d20(v3, a2, v2, 0);
}
