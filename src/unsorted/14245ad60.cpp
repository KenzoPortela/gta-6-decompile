#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14245ad60.h"
#include "unsorted/140017050.h"
#include "unsorted/140126f60.h"
#include "unsorted/140127220.h"
#include "unsorted/14032a8a0.h"
#include "unsorted/140807870.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/140c40d90.h"
#include "unsorted/142457f60.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451d3c40.h"

void class_1461da120::vf5(struct s_142457f60_1 *a2)
{
    double v1, v2;
    void *v3;
    struct s_14245ad60_33 *v4;
    uint16_t v5, v6;
    struct s_14245ad60_34 *v7;
    uint16_t local_2a;

    sub_140808120(this);
    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x70_f64;
    v2 = a2->f0x8_f64;
    if (v1 != 0.0 && !(v1 > v2)) {
        return;
    }
    v3 = ((char *)((void *)this)) + 832;
    this->f0x68_64 = a2->f0x0_64;
    this->f0x70_f64 = v2;
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        return;
    }
    v4 = (struct s_14245ad60_33 *)sub_1451d3c40(*(uint16_u *)(this->f0x78_64 + 8));
    if (v4 != NULL) {
        sub_144ddb0d0(&local_2a);
        sub_140c40cf0(&local_2a);
        v5 = local_2a;
        if ((uint8_t)sub_144ddb170(v5) == 0) {
            v6 = v5;
        } else {
            sub_140c40d90(v4->f0x45e_16, v5, this->f0x70_64);
            v7 = (struct s_14245ad60_34 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1580)), local_2a);
            v6 = local_2a;
        }
        sub_144ddb0c0(v6);
    }
    return;
}
