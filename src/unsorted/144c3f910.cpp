#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3f910.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144c3f660.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

void class_1467088d0::vf44()
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_20;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20);
        if (local_20 != 0) {
            return;
        }
    }
    sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
}
