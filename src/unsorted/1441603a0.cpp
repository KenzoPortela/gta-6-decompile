#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441603a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007de0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/142be45f0.h"
#include "unsorted/143ddc230.h"
#include "unsorted/1440aeb60.h"
#include "unsorted/14415f830.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1454f86a0.h"

struct class_1465adc00 *class_1465adc00::ctor(struct s_140007de0_32 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t local_28;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_13();
    this->vt = ((struct class_1465adc00_vtbl *)((void *)&g_1465adc00));
    sub_14525fbb0(((char *)((void *)this)) + 8);
    this->f0x18_64 = (uint64_t)a3;
    if (a3 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a3, ((char *)((void *)this)) + 24);
        a3 = (struct s_1450caf90_0 *)__clobbered_r8;
    }
    sub_142be45f0(((struct s_1400fbd40_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400535c0_34 *)(sub_143ddc230())), ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    this->f0x9e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2512) = 0;
    if (a2 == NULL) {
        sub_144160450(this);
    } else {
        sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a2->f0x60_32, 0);
        this->f0x8_64 = local_28;
    }
    return this;
}

void sub_144160450(struct class_1465adc00 *a1)
{
    a1->f0x8_64 = *(uint64_u *)(sub_144ea4d00() + 48);
    return;
}
