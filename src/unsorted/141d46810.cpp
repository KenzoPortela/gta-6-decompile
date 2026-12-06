#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d46810.h"
#include "unsorted/141079be0.h"
#include "unsorted/141923e80.h"
#include "unsorted/141923ec0.h"
#include "unsorted/144d9a260.h"

void class_1465fd810::dtor()
{
    uint64_t v1, v2;

    this->vt = (void *)&g_1465fd810;
    sub_141923e80((void *)this + 40);
    sub_141923ec0((void *)this + 56);
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
