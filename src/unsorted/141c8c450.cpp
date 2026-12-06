#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8c450.h"
#include "unsorted/140001000.h"
#include "unsorted/140077470.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452d5720.h"
#include "unsorted/1452e25d0.h"

void class_14652c0d8::ctor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = (void *)&g_14652c0d8;
    sub_1452d5720(this);
    sub_1452d56f0((void *)this + 144);
    this->f0x40_64 = 16;
    v1 = (struct s_1452e2b10_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x18_16);
    }
    this->f0x20_64 = 0;
    return;
}
