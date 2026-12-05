#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c78380.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c78050.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

void class_146710b70::vf44()
{
    uint128_t v1;
    float v2;
    uint64_t v3;

    if (*(uint8_t *)(this->f0x8_64 + 56) != 1) {
        this->f0x80_8 = this->f0x80_8 | 8;
        sub_140c92be0(((struct class_146707380 *)(this)), 1);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
        v2 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
        if (f32_lessgreater(as_f32((uint32_t)v1), v2) || f32_unordered(as_f32((uint32_t)v1), v2)) {
            v3 = sub_14544ed30(8, 32);
            this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
        }
    }
    sub_140a21bd0(((char *)((void *)this)) + 152); return;
}
