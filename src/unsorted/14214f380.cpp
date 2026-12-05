#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214f380.h"
#include "unsorted/14016be90.h"
#include "unsorted/1453589d0.h"
#include "unsorted/145358a00.h"

void class_1467236a0::sub_14214f380()
{
    uint32_t v1, v2;

    if (this->f0x660_32 != 0) {
        v1 = 0;
        do {
            sub_1453589d0(((char *)((void *)this)) + 1152 + ((int64_t)(int32_t)v1 << 3));
            sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)(v1 + 9) << 2) + 1484) | 0x2deefadd00000000, 2);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < this->f0x660_32);
    }
    sub_1453589d0(((char *)((void *)this)) + 1192); return;
}
