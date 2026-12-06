#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cc170.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b8eb0.h"

struct class_14625f200 *class_14625f200::vf140()
{
    struct s_1426cc170_16 *v1;

    v1 = (struct s_1426cc170_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625f200 *)((struct class_14625f200 *)v1))->ctor();
        v1->f0x130_32 = this->f0x130_32;
        sub_140872380(this, v1, 1);
    }
    return v1;
}
