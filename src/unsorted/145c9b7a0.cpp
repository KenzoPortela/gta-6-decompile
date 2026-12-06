#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9b7a0.h"
#include "unsorted/140669c40.h"
#include "unsorted/141b14a60.h"
#include "unsorted/14583ef70.h"

uint64_t class_1461a1ac0::vf9()
{
    uint64_t v1;

    v1 = sub_14066a990(this);
    if (this->f0x309_8 != 0 || this->f0x30b_8 == 1) {
        this->f0x30b_8 = 0;
        v1 = this->f0x1f0_64 | this->f0x1e8_64;
        if (v1 != 0) {
            return sub_14583f710(this);
        }
    }
    return v1;
}
