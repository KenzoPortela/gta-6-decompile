#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c17a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1431c1640.h"
#include "unsorted/144e6d7e0.h"

uint128_t class_1463d6020::vf1()
{
    uint128_t xmm0;
    float v1;
    uint128_t v2;
    void *v3;

    v1 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x18_32) * 0.001f;
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    if (v1 >= this->f0x1c_f32) {
        v3 = (void *)sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v3 != NULL) {
            return sub_140c5aec0(v3, this->f0x24_32, 1, f32_to_i64_trunc(this->f0x20_f32 * 1000.0f));
        }
    }
    return v2;
}
