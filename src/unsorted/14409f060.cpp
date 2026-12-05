#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409f060.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/14409ec70.h"
#include "unsorted/1452f4b00.h"

void class_1465a33f0::vf6()
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_38;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            local_38 = *(uint128_t *)((v2 != 1 ? v2 + (uint64_t)this + 32 : 0) + v4);
            v1 = sub_1452f4b00(&local_38, (uint32_t)v1);
            v4 = v4 + 16;
        } while (v3 << 4 != v4);
    }
    return;
}
