#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7c0a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/144887490.h"
#include "unsorted/144c7bf40.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_14670fdd0::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    bool v3;
    uint64_t local_30;

    v1 = a2->f0x50_8;
    if (((uint32_t)v1 ^ 1) << 3 == a3) {
        if (this->f0x98_8 == 1) {
            v2 = ((char *)((void *)this)) + 80;
            v3 = *(uint32_u *)(this->f0x8_64 + 60) == 0;
            sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_30);
            sub_144887490(((struct class_1466854c0 *)(local_30)), v3, v1, 0);
            this->f0x98_8 = 0;
        }
    }
    return;
}
