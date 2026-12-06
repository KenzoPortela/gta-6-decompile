#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c40d50.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c40bc0.h"

uint64_t class_146715ae0::vf44()
{
    uint32_t v1, v2;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint8_t *)(this->f0x8_64 + 61) != 1) {
        return sub_140c92be0(this, 1);
    }
    v2 = v1 | 0x28;
    this->f0x80_32 = v2;
    return v2;
}
