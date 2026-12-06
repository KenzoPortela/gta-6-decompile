#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b67180.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/141903fa0.h"
#include "unsorted/144c7fd00.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

uint64_t class_1467019a0::vf16()
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_14062a410_0 *v5;
    uint64_t local_20;

    v1 = this->f0x9c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            sub_141b671f0(*(uint64_u *)((void *)this + v3 + 160));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v4 = (void *)this + 80;
    if ((uint8_t)sub_14503fa60(v4, 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(v4, &local_20);
        v5 = (struct s_14062a410_0 *)local_20;
    }
    return sub_14062a3f0(this, v5);
}

void sub_141b671f0(struct s_141b671f0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 40)(v1);
        v2 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        *(ptr_u *)local_28 = &local_30;
        local_30 = v2;
        *(ptr_u *)&local_28[8] = (void *)sub_144c80290;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140242550(local_28);
    }
    return;
}
