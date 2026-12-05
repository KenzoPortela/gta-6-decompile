#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144955220.h"
#include "unsorted/142722a60.h"
#include "unsorted/14494a4f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145e86990.h"

void class_1466976a0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466976a0_vtbl *)((void *)&g_1466976a0));
    this->vf4();
    this->vt = ((struct class_1466976a0_vtbl *)((void *)&g_14669b2e0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
