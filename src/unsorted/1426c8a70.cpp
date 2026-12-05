#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c8a70.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b9210.h"

void class_14628bfd0::vf140()
{
    struct s_1426c8a70_32 *v1;

    v1 = (struct s_1426c8a70_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628bfd0 *)((struct class_14628bfd0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_32 = this->f0x134_32;
        v1->f0x138_32 = this->f0x138_32;
        v1->f0x13c_32 = this->f0x13c_32;
        v1->f0x140_32 = this->f0x140_32;
    }
    return;
}
