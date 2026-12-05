#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c81c70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14193b2a0.h"
#include "unsorted/144c81ba0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_1467014f0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c81cb0(this); return;
    }
    return;
}

void class_1467014f0::vf44()
{
    this->f0x80_8 = this->f0x80_8 | 8;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    sub_140a21bd0(((char *)((void *)this)) + 80); return;
}

void sub_144c81cb0(struct class_1467014f0 *a1)
{
    void *v1;
    struct s_144c81cb0_33 *v2;
    uint32_t v3;
    struct s_140967b90_0 *v4;
    struct s_144c81cb0_34 *v5;
    uint8_t v6;
    uint128_t v7;
    uint64_t v8;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c81cb0_33 *)sub_140383930(*(uint32_u *)(local_20 + 272));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + 56);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140967b90_0 *)sub_144ec8c40(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_14193b2a0(v4, v3);
    v5 = (struct s_144c81cb0_34 *)a1->f0x8_64;
    v6 = v5->f0x40_32;
    if ((v6 & 1) != 0) {
        v7 = v5->f0x3c_32;
        local_30 = 0;
        local_38 = 0;
        v8 = 0;
    } else {
        v7 = v5->f0x3c_32;
        if ((v6 & 2) != 0) {
            local_30 = 0;
            local_38 = 0;
            v8 = 1;
        } else {
            local_30 = 0;
            local_38 = 0;
            v8 = 2;
        }
    }
    sub_140967b90(v4, v7, v8, 0, local_38, local_30);
    return;
}
