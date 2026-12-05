#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409f590.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409f0f0.h"

void class_1465a3620::vf6()
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            local_28 = *(uint64_u *)((v2 != 1 ? v2 + (uint64_t)this + 32 : 0) + v4);
            v1 = sub_14408d020(&local_28, (uint32_t)v1);
            v4 = v4 + 8;
        } while (v3 << 3 != v4);
    }
    return;
}
