#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb33d0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/141901440.h"
#include "unsorted/1419754a0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d17770.h"
#include "unsorted/145d17830.h"

int32_t class_1463964c0::vf4()
{
    struct s_142eb33d0_32 *v1;
    uint32_t v2, v3, v8, v9;
    uint64_t v4, v10;
    void *v5, *v11;
    struct class_146396510 *v6;
    struct s_142eb33d0_33 *v7;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_147ed56c8));
    if (v1 == NULL) {
        v1 = (struct s_142eb33d0_32 *)sub_145d17770();
    }
    v2 = (uint32_t)(uint64_t)this - *(uint32_u *)&g_14ab83ec0;
    v3 = v1->f0x14_32;
    if (v3 == v1->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = v1->f0x14_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v1->f0x18_64;
    v1->f0x14_32 = v4 + 1;
    if (v5 != NULL) {
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    v6 = (struct class_146396510 *)sub_144f97130(144);
    if (v6 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v6))->ctor();
        v6->f0x10_64 = 0;
        v6->f0x18_32 = 256;
        v6->vt = ((struct class_146396510_vtbl *)((void *)&g_146396510));
        v6->f0x20_32 = this->f0x8_32;
        *(v256_u *)(((char *)((void *)v6)) + 36) = *(v256_u *)(((char *)((void *)this)) + 12);
        v6->f0x44_32 = this->f0x2c_32;
        v6->f0x48_8 = this->f0x30_8;
        v6->f0x49_8 = this->f0x31_8;
        *(v256_u *)(((char *)((void *)v6)) + 76) = *(v256_u *)(((char *)((void *)this)) + 52);
        v6->f0x6c_8 = this->f0x54_8;
        v6->f0x6d_8 = this->f0x55_8;
        *(v256_u *)(((char *)((void *)v6)) + 112) = *(v256_u *)(((char *)((void *)this)) + 88);
    }
    v7 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568440));
    if (v7 == NULL) {
        v7 = (struct s_142eb33d0_33 *)sub_145d17830();
    }
    v8 = v7->f0x14_32;
    v9 = v6 != NULL ? (uint32_t)(uint64_t)v6 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v8 == v7->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 16)), (v8 > 1 ? v8 >> 1 : 1) + v8);
        v10 = v7->f0x14_32;
    } else {
        v10 = v8;
    }
    v11 = (void *)v7->f0x18_64;
    v7->f0x14_32 = v10 + 1;
    if (v11 != NULL) {
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = v9;
    }
    v7->f0x22_8 = 1;
    v7->f0x21_8 = v7->f0x20_8;
    v7->f0x24_8 = 1;
    return 0;
}
