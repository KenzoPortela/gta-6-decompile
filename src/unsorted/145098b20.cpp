#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145098b20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140260530.h"

void class_1466e1a50::vf1()
{
    uint64_t v1;
    struct s_145098b20_32 *v2, *v4;
    void *v3, *v5;

    v1 = ((uint64_t)this->f0x24_32 << 3) + this->f0x28_64;
    while (v1 != this->f0x28_64) {
        v1 = v1 - 8;
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 8);
        if ((uint8_t)VCALL(v3, 12)(v3)   != 0) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
            v5 = *(ptr_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3));
            VCALL(v5, 4)(v5); return;
        }
    }
    return;
}
