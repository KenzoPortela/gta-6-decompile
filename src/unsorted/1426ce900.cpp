#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ce900.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b8970.h"

void class_146283d50::vf140()
{
    struct s_1426ce900_32 *v1;

    v1 = (struct s_1426ce900_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146283d50 *)((struct class_146283d50 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x13c_32 = this->f0x13c_32;
        v1->f0x134_64 = this->f0x134_64;
    }
    return;
}
