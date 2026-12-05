#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3a170.h"
#include "unsorted/144c39fa0.h"
#include "unsorted/1450f85a0.h"

void class_146717270::vf7()
{
    uint128_t v1, v2;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v2)) {
        this->f0x90_32 = this->f0x90_32 | 0x40001;
    }
    return;
}
