#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7b4d0.h"
#include "unsorted/14012d480.h"
#include "unsorted/144c7b3c0.h"
#include "unsorted/144c7b490.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

void class_1467105a0::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_144c7b4d0_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v1 = (struct s_144c7b4d0_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x50_8 != 1) {
        v2 = 3;
    } else {
        v2 = (uint64_t)(uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(v1))) * 3;
    }
    if (v2 == a3) {
        if (v1->f0x568_64 == this->f0x8_64 + 56) {
            v1->f0x568_64 = 0;
        }
    }
    return;
}
