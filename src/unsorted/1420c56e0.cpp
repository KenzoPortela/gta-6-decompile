#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c56e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465c6540::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c56e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_1420c56e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else if (this->f0x18_32 == *(uint32_u *)(v2 + ((uint64_t)(this->f0x14_32 == 0) << 2) + 1248) && (v4 = *(uint32_u *)(v2 + 1244), (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 5) << 2) + 28) >> (v4 & 0x1f)) & 1)) {
        v3 = this->f0x10_8 == 0;
    } else {
        v3 = this->f0x10_8;
    }
    return v3;
}
