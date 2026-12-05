#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfdb60.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/1456b7e70.h"

uint64_t class_14634d550::vf54(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;

    v1 = this->f0xd0_32 << 7;
    v2 = (int32_t)v1 >> 25;
    if (v2 > 1) {
        v3 = sub_1456b7fd0(this, a2);
        if ((uint8_t)v3 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    } else if (((v2 == 1) | (v1 < 0x2000000)) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (v4 == NULL) | (this->f0x68_32 == 0);
    if (v5 == 0) {
        return VCALL(v4, 54)(v4, a2, v5);
    }
    return 0;
}
