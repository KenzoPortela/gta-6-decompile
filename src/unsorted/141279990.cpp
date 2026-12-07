#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141279990.h"
#include "unsorted/1404b1fe0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141279a00.h"

struct class_14625e170 *class_14625e170::vf140()
{
    struct s_141279990_16 *v1;

    v1 = (struct s_141279990_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625e170 *)((struct class_14625e170 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x138_8 = this->f0x138_8;
        v1->f0x13c_32 = this->f0x13c_32;
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_32 = this->f0x134_32;
    }
    return v1;
}
