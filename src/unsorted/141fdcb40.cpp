#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdcb40.h"
#include "unsorted/1406983f0.h"

int8_t class_14637d720::sub_141fdcb40()
{
    void *rax;
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_141fdcb40_32 *v4;

    if (this->f0xa8_16 != 0 || this->f0x68_16 != 0 || this->f0x58_16 != 0 || this->f0xe8_16 != 0 || this->f0x38_16 != 0 || this->f0x48_16 != 0) {
        return 1;
    }
    v1 = this->f0x98_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_141fdcb40_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (this->f0x168_64 != 0 && (v4->f0xcc_8 & 0x7e) != 0) break;
        rax = (void *)VCALL(&v4->f0xf0_64, 1)(((char *)((void *)v4)) + 240);
        if ((*(uint8_t *)rax & 1) != 0) {
            return 1;
        }
        rax = (void *)VCALL(&v4->f0xf0_64, 1)(((char *)((void *)v4)) + 240);
        if ((*(uint8_t *)rax & 4) != 0) {
            return 1;
        }
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) {
            return 0;
        }
        rax = NULL;
    }
    return 1;
}
