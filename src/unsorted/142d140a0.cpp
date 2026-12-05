#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d140a0.h"
#include "unsorted/14047e480.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/141b713d0.h"
#include "unsorted/14231e930.h"
#include "unsorted/142d13e80.h"
#include "unsorted/1439ff910.h"
#include "unsorted/144ec8b40.h"

void class_146354200::vf5()
{
    struct s_14231ea30_0 *v1;
    float v2;
    uint32_t v3;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = (struct s_14231ea30_0 *)sub_14047e780();
    v2 = this->f0xc_f32;
    sub_1416d5ff0(v1, &local_14, this->f0x8_32, (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))));
    v3 = local_14;
    this->f0x64_32 = v3;
    sub_1439ff910(((struct s_140082520_32 *)(((char *)((void *)this)) + 16)));
    this->f0xd4_32 = v3;
    sub_1439ff910(((struct s_140082520_32 *)(((char *)((void *)this)) + 128)));
    this->f0x144_32 = v3;
    sub_1439ff910(((struct s_140082520_32 *)(((char *)((void *)this)) + 240))); return;
}
