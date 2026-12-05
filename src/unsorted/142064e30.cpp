#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142064e30.h"
#include "unsorted/1401784d0.h"
#include "unsorted/14053a0f0.h"

void class_14651c9a0::sub_142064e30()
{
    uint32_t v1;

    if (this->f0xa30_32 != 0) {
        v1 = this->f0xa30_32;
        this->f0xa30_32 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(this->f0xa38_64)));
        }
        this->f0xa30_32 = 0;
    }
    this->f0x96c_32 = this->f0x968_32;
    return;
}
