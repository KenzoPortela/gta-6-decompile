#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7c000.h"
#include "unsorted/144c7bf40.h"

void class_14670fdd0::vf7()
{
    uint32_t v1;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 0x101;
    if (*(uint8_t *)(this->f0x8_64 + 56) == 1) {
        this->f0x90_32 = v1 | 0x4040101;
    }
    return;
}
