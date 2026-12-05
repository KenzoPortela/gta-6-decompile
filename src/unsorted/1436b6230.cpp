#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b6230.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/1436955c0.h"
#include "unsorted/144fbd200.h"
#include "unsorted/14501bda0.h"

int8_t class_1464adfe0::vf55(struct s_1436b6230_1 *a2)
{
    uint8_t v1, v3;
    struct s_1436b6230_32 *v2;
    uint64_t v4, v6;
    struct s_1436b6230_33 *v5;
    uint64_t local_28;

    if (a2->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0xdc_32;
    v2 = (struct s_1436b6230_32 *)this->f0x1f0_64;
    if (v2 == NULL || v2->f0xbd8_32 != 0) {
        v3 = 0;
    } else {
        v4 = sub_144fbd200(v2);
        if ((uint8_t)v4 != 0) goto L_b8;
        v3 = (v2->f0xc7_8 & 0x20) >> 5;
    }
    if ((v1 & 0x10) != 0 && v3 == 0) {
        return 0;
    }
L_b8:
    v5 = (struct s_1436b6230_33 *)a2->f0x10_64;
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_28, this->f0x2e8_16, this->f0x2ea_8);
    v6 = sub_1407ccb90(((struct s_140384900_34 *)(local_28)));
    return (uint8_t)v6 ^ 1;
}
