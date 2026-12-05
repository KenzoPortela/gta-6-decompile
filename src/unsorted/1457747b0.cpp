#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457747b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/144f9fd70.h"

int8_t class_1465a5700::vf1()
{
    struct s_1457747b0_32 *v1;
    struct s_1457747b0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct class_146522430 *v5;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aa198));
    if (v1 == NULL || v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1457747b0_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if (sub_144fa1860(v3) != 0) {
        v4 = ((uint64_t)(sub_14074f4f0(v3)));
        if (v4 != 0) {
            sub_140424c20(((void *)(v4)));
        }
        v5 = (struct class_146522430 *)sub_1415c4960();
        ((struct class_146522430 *)(v5))->ctor();
        v5->vt->vf1(v5, this->f0x8_64);
        this->f0x18_64 = (uint64_t)v5;
        return 1;
    }
    return 0;
}
