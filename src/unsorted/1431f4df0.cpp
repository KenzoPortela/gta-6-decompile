#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f4df0.h"
#include "unsorted/140517bd0.h"
#include "unsorted/145297a00.h"

void class_1463d75f0::vf4()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = (void *)sub_145297a90(*(uint16_u *)(((char *)(v2)) + v3));
            VCALL(v4, 4)(v4);
            v3 = v3 + 2;
        } while ((uint64_t)v1 << 1 != v3);
    }
    return;
}
