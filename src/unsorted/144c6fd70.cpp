#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6fd70.h"
#include "unsorted/140b37f20.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/144c6faf0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

void class_146711b20::vf42(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_38;
    uint64_t local_30;

    if (a3 != 0) {
        return;
    }
    if (!(0.0f > a2->f0x474_f32 * a2->f0x470_f32)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_38);
    v2 = (void *)local_38;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 6)(v2)   == 20) {
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
            v3 = local_30;
            if (v3 != 0) {
                v4 = this->f0x98_32;
                *(uint32_u *)(((char *)(sub_140c5d260(((void *)(v3 + 448))))) + 312) = v4;
            }
        }
    }
    return;
}
