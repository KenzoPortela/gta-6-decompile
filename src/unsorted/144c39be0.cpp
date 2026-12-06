#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c39be0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c399e0.h"

uint64_t class_146709ed0::vf44()
{
    uint32_t v1;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint8_t *)(this->f0x8_64 + 64) == 1) {
        this->f0x80_32 = v1 | 0x28;
    }
    return sub_140c92be0(this, 1);
}
