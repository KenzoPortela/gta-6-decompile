#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439898e0.h"
#include "unsorted/140040480.h"
#include "unsorted/143989860.h"

void class_146520010::vf6(struct s_140040480_32 *a2)
{
    v256_t v1;
    uint8_t local_38[48];

    if ((this->f0x80_32 & a2->f0x24_32) != 0) {
        v1 = *(v256_u *)a2;
        *(v256_u *)&local_38[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)local_38 = v1;
        ((fn_t)this->f0x68_64)(((uint64_t)this + 39) & 0xfffffffffffffff0, local_38, this);
    }
    return;
}
