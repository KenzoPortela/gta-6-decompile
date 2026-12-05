#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bdff0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409af340.h"
#include "unsorted/1426b9e80.h"

void class_14628f0c0::vf140()
{
    struct s_1426bdff0_32 *v1;

    v1 = (struct s_1426bdff0_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628f0c0 *)((struct class_14628f0c0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_8 = this->f0x134_8;
    }
    return;
}
