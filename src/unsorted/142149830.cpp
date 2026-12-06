#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142149830.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/1450f85a0.h"

uint64_t class_14670cd30::vf44()
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    v2 = (void *)this->f0x8_64;
    if (*(uint8_t *)(v2 + 60) != 0 || *(uint8_t *)(v2 + 61) == 1) {
        this->f0x80_32 = v1 | 0x28;
    }
    sub_145100b00(this,   &v3);
    v4 = sub_145100b40(this,   &v5);
    if (f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) || f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)v4))) {
        return v5;
    }
    return sub_140c92be0(this, 1);
}
