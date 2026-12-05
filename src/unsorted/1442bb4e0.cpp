#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bb4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1404487a0.h"
#include "unsorted/140651480.h"
#include "unsorted/142dbcf10.h"
#include "unsorted/142dbe180.h"
#include "unsorted/1442bb310.h"
#include "unsorted/1455c2b30.h"

void class_1465cea50::vf6()
{
    struct class_1465cea50 *self = this;
    struct s_1442bb4e0_32 *v1;
    struct s_1442bb4e0_33 *v2;
    struct s_1442bb4e0_34 *v3;

    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa1a38, 0);
    if ((self->f0x30_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_1442bb4e0_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442bb4e0_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_1442bb4e0_34 *)sub_1455c2b30(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_142dbe180(v3);
        if (((v3->f0x14_32 & 0x20) | v3->f0x34_32) == 0) {
            if ((uint8_t)sub_1404487a0(v2->f0x9c_32) != 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x20048, 1, 1, 5);
            }
        }
    }
    return;
}

void class_1465cea50::vf12()
{
    struct class_1465cea50 *self = this;
    struct s_1442bb590_32 *v1;
    float v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_1442bb590_32 *)self->f0x8_64;
    if ((int32_t)v1->f0x10_32 < 0) {
        return;
    }
    v2 = v1->f0x18_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (v1->f0x1c_f32 - v2) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    self->f0x34_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa1a38, 0); return;
}
