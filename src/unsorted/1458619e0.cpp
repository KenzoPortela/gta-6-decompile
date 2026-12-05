#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458619e0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/141484fb0.h"
#include "unsorted/14548f140.h"

void class_1465c0790::vf4(struct s_1407fe150_1 *a2)
{
    void *v1;
    uint64_t local_18;

    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0x78_64)));
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_18, *(uint32_u *)(this->f0x8_64 + 12));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, this->f0x78_64); return;
}
