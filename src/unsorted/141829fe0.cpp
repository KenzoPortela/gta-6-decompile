#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141829fe0.h"
#include "unsorted/140796ea0.h"

void class_1463d2150::vf3()
{
    ((struct class_14669fa10 *)((struct class_14669fa10 *)this))->vf3(); return;
}

void class_14669fa10::vf3()
{
    struct s_141829ff0_32 *v1;

    v1 = (struct s_141829ff0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x2c8_8 = 0;
        *(uint8_t *)(this->f0x30_64 + 715) = 0;
        *(uint64_u *)(this->f0x30_64 + 700) = 0x7f7fffff7f7fffff;
    }
    return;
}
