#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f4ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140077680.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/144f94160.h"
#include "unsorted/14513c970.h"

void class_146400d50::sub_1456f4ec0(void *a2)
{
    struct s_1456f4ec0_32 *v1;
    struct s_1456f4ec0_33 *v2;
    uint64_t v3, v5, v7, v8;
    struct s_1456f4ec0_34 *v4;
    struct s_1456f4ec0_35 *v6;
    struct s_1456f4ec0_36 *v9;
    uint32_t v10, v11;

    v1 = (struct s_1456f4ec0_32 *)this->f0x8_64;
    v2 = (struct s_1456f4ec0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        this->f0x20_8 = 1;
        return;
    }
    v3 = v1->f0x210_64;
    if (v3 == 0) {
        this->f0x20_8 = 1;
        return;
    }
    v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    if (sub_14513c970(v4->f0x0_32, ((void *)(v4->f0x8_64)), v3) == 0) {
        this->f0x20_8 = 1;
        return;
    }
    v1->f0x188_64 = (uint64_t)a2;
    v5 = this->f0x18_64;
    v6 = (struct s_1456f4ec0_35 *)sub_144f94160(v2->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x118_32;
    }
    v8 = sub_140baff40(v2->f0x20_64, v2, v7, v3, ((uint64_t)(((char *)((void *)v1)) + 32)), ((uint64_t)(((char *)((void *)this)) + 44)), v5);
    if (v8 != 0) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    } else {
        this->f0x32_8 = this->f0x32_8 | 1;
        v11 = 0x1ffff;
    }
    this->f0x28_32 = v11;
    v1->f0x188_64 = 0;
    this->f0x20_8 = 1;
    return;
}
