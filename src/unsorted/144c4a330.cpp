#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c4a330.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1450f85a0.h"

float class_146712b10::vf9()
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = sub_145100b40(this);
    sub_145100b00(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = v3 + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this));
    return v4;
}
