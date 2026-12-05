#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef3d60.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401ce460.h"
#include "unsorted/14067b160.h"
#include "unsorted/140ba3960.h"

void class_14655e498::vf1(struct s_1401ce460_34 *a2)
{
    struct s_143ef3d60_32 *v1;
    uint16_t v2;
    uint64_t local_28;
    uint8_t local_20[24];

    local_28 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x38_16 = a2->f0x38_16 + 1;
    }
    sub_140ba3c10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_20)), &local_28);
    v1 = (struct s_143ef3d60_32 *)local_28;
    if (v1 != NULL) {
        v2 = v1->f0x38_16;
        v1->f0x38_16 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
