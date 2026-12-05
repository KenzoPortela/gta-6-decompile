#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198c630.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14003c490.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140c25b30.h"
#include "unsorted/1412261c0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144f86e10.h"

void class_14662c270::vf29()
{
    struct s_14198c630_33 *v1;
    uint64_t v2, v4;
    struct s_14198c630_34 *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((struct s_1400ea7f0_37 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_1412261c0(((struct s_1412261c0_0 *)(((char *)((void *)this)) + 104)), 0.1f, 0.1f, 0.0f, 0x3e4ccccd, 0x3f4ccccd, 0x3f800000, 0x3dccccce, 0x3dccccce, 0);
    sub_144dd3330(((void *)(v1->f0x44_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)), local_24);
    sub_144dd3330(((void *)(v1->f0x48_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)), local_28);
    v2 = this->f0x48_64 + 30;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 0x200;
    v3 = (struct s_14198c630_34 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v3 == NULL) {
        v4 = this->f0x15c_32;
    } else {
        this->f0x174_64 = 0x100000000;
        v4 = sub_14198c730(v3->f0x9c_32);
        this->f0x15c_32 = v4;
    }
    if ((uint32_t)v4 == 0) {
        this->f0x15c_32 = 2;
    }
    return;
}

int32_t sub_14198c730(uint32_t a1)
{
    struct s_14198c730_32 *v1;

    v1 = (struct s_14198c730_32 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14198c760(((void *)(v1->f0x2c8_64)), 0);
}

int32_t sub_14198c760(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 1344 + 188);
}
