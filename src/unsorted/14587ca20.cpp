#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587ca20.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426c51f0.h"
#include "unsorted/1456b2110.h"

struct class_14626f1a0 *class_14626f1a0::vf140()
{
    struct s_14587ca20_16 *v1;

    v1 = (struct s_14587ca20_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626f1a0 *)((struct class_14626f1a0 *)v1))->ctor_2();
        sub_140872380(this, v1, 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_8 = this->f0x134_8;
        v1->f0x135_8 = this->f0x135_8;
    }
    return v1;
}

struct class_14626f1a0 *class_14626f1a0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14626f1a0;
    this->f0x134_16 = 0;
    this->f0x10_32 = 198;
    this->f0x6e_16 = 0;
    this->f0x130_32 = 0;
    return this;
}
