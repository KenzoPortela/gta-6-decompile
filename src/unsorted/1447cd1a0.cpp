#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447cd1a0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017dc30.h"
#include "unsorted/140a827b0.h"
#include "unsorted/14124c580.h"
#include "unsorted/142116fc0.h"
#include "unsorted/144f97130.h"

int8_t class_14667b360::vf3()
{
    sub_1447cd1d0(this, this->f0x98_16);
    sub_142116fc0(this);
    return 1;
}

void sub_1447cd1d0(struct class_14667b360 *a1, uint16_t a2)
{
    struct s_14017dc30_0 *v1;

    if ((uint8_t)sub_140a828e0(a2) == 0) {
        return;
    }
    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    if (v1 != NULL) {
        sub_14017dc30(v1);
    }
    a1->f0xa0_64 = (uint64_t)v1;
    sub_14124c580(a1, a2, 1); return;
}
