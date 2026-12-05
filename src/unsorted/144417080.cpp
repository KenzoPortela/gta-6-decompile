#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144417080.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140127220.h"
#include "unsorted/141b0c080.h"
#include "unsorted/144417010.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451dc3c0.h"

int8_t class_14660bab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144417080_32 *v1;
    struct s_1451dc3c0_0 *v2;
    int32_t v3, v4;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = (struct s_144417080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_141b0c100(v2, &local_18, local_14);
    v3 = local_18;
    if (v3 != -1 && (v4 = this->f0x18_32, ((v4 > -1) & (v3 > v4)) == 0) && v3 >= (int32_t)this->f0x14_32) {
        return 1;
    }
    return 0;
}
