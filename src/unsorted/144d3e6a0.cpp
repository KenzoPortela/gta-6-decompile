#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d3e6a0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/141224430.h"
#include "unsorted/141645070.h"
#include "unsorted/141b20cc0.h"

void *class_146749bb0::vf27(void *a2)
{
    struct s_144d3e6a0_33 *v1;
    struct class_146732690 *v2;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(this->f0x28_64 + 208)));
    v2 = (struct class_146732690 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146732690 *)(v2))->ctor_2(v1);
    }
    *(ptr_u *)a2 = v2;
    return a2;
}
