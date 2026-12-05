#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7bd70.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c7bb30.h"

void class_1467100f0::vf44()
{
    uint32_t v1;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint8_t *)(this->f0x8_64 + 58) != 1) {
        sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
    }
    this->f0x80_32 = v1 | 0x28;
    return;
}
