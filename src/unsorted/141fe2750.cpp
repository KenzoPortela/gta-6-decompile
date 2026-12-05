#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe2750.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/144e3af50.h"

void class_14638d650::vf5()
{
    uint16_t v1;

    v1 = this->f0x6c_16;
    this->f0x6c_16 = v1 - 1;
    if (v1 == 1) {
        if ((this->f0x68_32 & 0x1fffffff) != 0) {
            sub_144e3af50(((char *)((void *)this)) + 104);
            this->f0x6e_8 = 0;
        }
    }
    return;
}
