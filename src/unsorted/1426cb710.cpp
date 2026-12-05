#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cb710.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b8fb0.h"

void class_14626a000::vf140()
{
    struct s_1426cb710_32 *v1;

    v1 = (struct s_1426cb710_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626a000 *)((struct class_14626a000 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return;
}
