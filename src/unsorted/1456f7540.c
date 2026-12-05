#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f7540.h"
#include "unsorted/140008a30.h"

float sub_1456f7540(uint32_t a1, struct s_1456f7540_1 *a2, struct s_1456f7540_2 *a3)
{
    uint16_t v1;
    float v2;

    v1 = a1 << 7;
    a2->f0x0_f32 = (float)(int32_t)((uint64_t)v1 - 0x8000);
    a2->f0x4_f32 = (float)(int32_t)((a1 >> 2) & 0xffffff80) + -32768.0f;
    a3->f0x0_f32 = (float)(int32_t)((uint32_t)v1 - 0x7f80);
    v2 = a2->f0x4_f32 + 128.0f;
    a3->f0x4_f32 = v2;
    return v2;
}
