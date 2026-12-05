#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142578910.h"
#include "unsorted/140983660.h"
#include "unsorted/1425788e0.h"

void class_1461fd3e0::vf2(struct s_140983c40_0 *a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    v1 = this->f0x8_32;
    if (v1 <= 63) {
        v2 = ((char *)((void *)this)) + (int64_t)v1 * 12;
        *(uint32_u *)(((char *)(v2)) + 12) = a2->f0xc8_32;
        *(uint32_u *)(((char *)(v2)) + 16) = 0;
        v3 = a2->f0xc4_32;
        *(uint32_u *)(((char *)(v2)) + 20) = v3;
        this->f0x314_32 = this->f0x314_32 + f32_to_i32_trunc((float)(int64_t)(uint64_t)v3 * 0.01f * (float)(int32_t)this->f0x30c_32);
        this->f0x8_32 = v1 + 1;
    }
    return;
}
