#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f9fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140092e40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140873120.h"
#include "unsorted/141937a70.h"
#include "unsorted/144cbf090.h"

void class_146401770::vf1(uint64_t a2, struct s_140005030_32 *a3)
{
    uint32_t v1;
    int64_t v2;

    if ((uint32_t)a2 != 2) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 == 2) {
        if (a3->f0x4_32 != 3) {
            return;
        }
        this->f0x150_8 = this->f0x150_8 | 4;
        v2 = (a2 & 0xffffffffffffff00) | 3;
    } else {
        if (v1 != 3 || a3->f0x4_32 != 2) {
            return;
        }
        v2 = 0;
    }
    this->sub_1433fa030(v2); return;
}

void class_146401770::vf6()
{
    this->f0x150_8 = this->f0x150_8 & 0xfe;
    return;
}

int8_t class_146401770::vf10()
{
    return (this->f0x150_8 & 2) >> 1;
}

int8_t class_146401770::vf11()
{
    return this->f0x150_8 & 1;
}

void class_146401770::sub_1433fa030(int8_t a2)
{
    struct s_1419389d0_16 *v1;
    uint64_t v2, v3, v8, v9, v10;
    struct s_1433fa030_32 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    v1 = (struct s_1419389d0_16 *)sub_1419389d0(((void *)(this->f0x8_64)), (uint8_t)a2, 2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cbf090(v1);
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x140_64;
    if (v3 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf50));
        v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, ((void *)(v3)));
        }
    }
    this->f0x14c_32 = 3;
    this->f0x148_8 = (uint64_t)(a2 == 0) * 3;
    this->f0x140_64 = v2;
    return;
}
