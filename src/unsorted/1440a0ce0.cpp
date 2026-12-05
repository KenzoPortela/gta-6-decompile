#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440a0ce0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/1440a0910.h"
#include "unsorted/144dd1980.h"

void class_1465a32b0::vf6()
{
    uint64_t v1, v2, v3, v4;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v1 = sub_144dd1980(*(uint32_u *)((v2 != 1 ? v2 + (uint64_t)this + 32 : 0) + v4), (uint32_t)v1);
            v4 = v4 + 4;
        } while (v3 << 2 != v4);
    }
    return;
}
