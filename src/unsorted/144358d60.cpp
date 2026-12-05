#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144358d60.h"
#include "unsorted/140218100.h"

void class_1465e3740::vf9()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0xb8_32;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(this->f0x78_64 + 62) != 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        if ((uint64_t)v1 - 1 == v2) break;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 128) + 62) == 1) break;
        v2 = v2 + 1;
    }
    return;
}
