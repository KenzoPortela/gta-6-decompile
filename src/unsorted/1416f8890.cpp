#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f8890.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14095d0a0.h"
#include "unsorted/145227760.h"

void class_146707380::vf53()
{
    void *v1, *v2, *v7;
    uint32_t v3, v4, v6;
    uint64_t v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
    local_28 = (uint64_t)v1;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v2 = (void *)local_20;
    if (v2 == NULL) {
        v3 = this->f0x9d4_32;
        if (((uint8_t)v3 & 0x40) == 0) goto L_b6;
        v4 = v3;
    } else {
        v5 = VCALL(v2, 17)(v2);
        v6 = this->f0x9d4_32;
        v7 = (uint8_t)v5 != 0 ? v2 : NULL;
        if (((uint8_t)v6 & 0x40) == 0) {
            if (v7 == NULL) goto L_b6;
            if ((uint8_t)VCALL(v7, 75)(v7, &local_28, 0)   == 0) {
                v1 = (void *)local_28;
                goto L_b6;
            }
            return;
        }
        v4 = v6;
    }
    if (v1 != NULL) {
        return;
    }
    this->f0x9f8_32 = 0x1ffff;
    this->f0x9d4_32 = v4 & 0xffffffbf;
    return;
L_b6:
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x9f8_32 = 0x1ffff;
    return;
}
