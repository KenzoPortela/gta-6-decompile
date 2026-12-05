#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d97860.h"
#include "unsorted/140066170.h"
#include "unsorted/1403db170.h"
#include "unsorted/145b86450.h"

void class_14654fca0::sub_141d97860()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_38;

    if (this->f0x35c_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)v1 * 216;
        v3 = this->f0x360_64 + v2;
        sub_1403db170(*(uint32_u *)v3, &local_38);
        if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 88))((v3 + 23) & 0xfffffffffffffff0, local_38)   == 0) {
            v1 = v1 + 1;
        } else {
            sub_145b86450(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 856)), ((struct s_143deba80_0 *)(v2 + this->f0x360_64)));
        }
        if (v1 >= this->f0x35c_32) break;
    }
    return;
}
