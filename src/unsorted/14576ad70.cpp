#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576ad70.h"
#include "unsorted/141191450.h"
#include "unsorted/141307ff0.h"
#include "unsorted/14148d010.h"
#include "unsorted/141559380.h"
#include "unsorted/144c99480.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_1466ff250::vf3(uint64_t a2, void *a3)
{
    if (this->f0x28_32 != 0x1ffff) {
        sub_141307ff0((void *)this + 40);
        this->f0x2c_8 = 0;
    }
    this->f0x2d_8 = 0;
    if (this->f0x30_8 == 1) {
        sub_144c9bbf0(this, a3);
    }
    sub_14576add0(this, a3);
    sub_141559460(this); return;
}

void sub_14576add0(struct class_1466ff250 *a1, void *a2)
{
    void *v1;
    uint64_t local_28;

    if (a1->f0x2e_8 == 1) {
        v1 = a2 + 80;
        sub_14503fa60(v1, 2);
        sub_145100600(v1, &local_28);
        sub_141191450(local_28, a2);
        a1->f0x2e_8 = 0;
    }
    return;
}
