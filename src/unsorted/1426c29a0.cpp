#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c29a0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141be01a0.h"
#include "unsorted/1426b9890.h"

struct class_146276940 *class_146276940::vf140()
{
    struct s_1426c29a0_16 *v1;

    v1 = (struct s_1426c29a0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146276940 *)((struct class_146276940 *)v1))->ctor();
        sub_140872380(this, v1, 1);
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}
