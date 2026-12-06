#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c5580.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b9550.h"

struct class_14626b5d0 *class_14626b5d0::vf140()
{
    struct s_1426c5580_16 *v1;

    v1 = (struct s_1426c5580_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626b5d0 *)((struct class_14626b5d0 *)v1))->ctor();
        sub_140872380(this, v1, 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)((void *)v1 + 304) = *(uint128_t *)((void *)this + 304);
        v1->f0x148_32 = this->f0x148_32;
    }
    return v1;
}
