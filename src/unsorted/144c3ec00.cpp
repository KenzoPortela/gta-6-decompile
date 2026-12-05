#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3ec00.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c3e860.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

void class_1467090a0::vf44()
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_18;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v3 = (void *)local_18;
    if (v3 != NULL) {
        if ((uint32_t)VCALL(v3, 6)(v3)   != 2) {
            if ((uint32_t)VCALL(v3, 6)(v3)   != 3) {
                sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
            }
        }
        return;
    }
    sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
}
