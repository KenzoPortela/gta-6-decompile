#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f5fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141305950.h"
#include "unsorted/1419affe0.h"

struct s_140050480_35 *class_1465d1c50::vf4(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1457f5fc0_16 *v3;

    sub_141305aa0(this, a2);
    v1 = this->f0x50_32;
    v2 = this->vt->vf7(this);
    v3 = (struct s_1457f5fc0_16 *)sub_1419b0000(this->f0x30_64);
    this->f0x54_32 = (uint32_t)sub_141305a70(v3->f0x14_32, v2, v1);
    return v3;
}
