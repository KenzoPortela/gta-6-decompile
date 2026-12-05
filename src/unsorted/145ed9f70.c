#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed9f70.h"
#include "unsorted/140003730.h"

int32_t sub_145ed9f70(struct s_145ed9f70_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    return f32_to_i32_trunc(as_f32(((v1 ^ v2) & 0xffffff00) | ((uint8_t)v1 ^ (v2 & 0xf8))));
}
