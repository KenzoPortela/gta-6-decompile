#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dbce20.h"
#include "unsorted/1406578a0.h"
#include "unsorted/142dbcb20.h"
#include "unsorted/142dbcec0.h"

void class_146378400::vf2()
{
    this->sub_142dbce50();
    sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)this)) + 80); return;
}

void class_146378400::sub_142dbce50()
{
    int32_t v1, v2;

    if ((int32_t)this->f0x110_32 >= 1) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            sub_142dbcec0(((struct s_142dbcec0_0 *)(((char *)((void *)this)) + 88 + (int64_t)((int32_t)(this->f0x10c_32 + v2) % 2) * 88)));
            v1 = v2;
        } while (v1 < (int32_t)this->f0x110_32);
    }
    this->f0x110_32 = 0;
    this->f0x108_64 = 0;
    return;
}
