#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a3260.h"
#include "unsorted/140203c40.h"
#include "unsorted/143318d70.h"

uint64_t class_1463f0480::vf1()
{
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->vf1();
    this->f0x1b4_32 = 0;
    this->f0x1a8_32 = 0;
    sub_1459a32a0(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1459a3290)(this)));
}

void sub_1459a3290(struct s_1459a3290_0 *a1)
{
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xf7;
    return;
}

void sub_1459a32a0(struct s_1459a32a0_0 *a1)
{
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xf8;
    return;
}

void class_1463efe40::vf1()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
