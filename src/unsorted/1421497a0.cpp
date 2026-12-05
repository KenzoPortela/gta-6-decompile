#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421497a0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141b11630.h"
#include "unsorted/1450f85a0.h"

void class_14670d370::vf44()
{
    uint128_t v1;
    float v2;

    this->f0x80_8 = this->f0x80_8 | 0x10;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (f32_lessgreater(as_f32((uint32_t)v1), v2) || f32_unordered(as_f32((uint32_t)v1), v2)) {
        return;
    }
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}
