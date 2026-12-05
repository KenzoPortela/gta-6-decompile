#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427114d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14037d730.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886360.h"
#include "unsorted/1414af520.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145245780.h"

struct class_14629da90 *class_14629da90::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629da90_vtbl *)((void *)&g_14629da90));
    this->f0x10_32 = 472;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_142711530(void)
{
    return 163;
}

void class_14629da90::vf56(struct class_1463b7370 *a2, struct s_1414b0290_43 *a3)
{
    struct s_142711540_32 *v1;
    struct s_142711540_33 *v2;
    uint32_t v3, v7, v8, v11;
    uint64_t v4, v6;
    struct s_142711540_35 *v5;
    uint8_t v9;
    struct s_142711540_34 *v10;

    a3->f0x0_32 = 26;
    a3->f0xb_8 = a3->f0xb_8 | 8;
    v1 = (struct s_142711540_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142711540_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_14185b0a0(a3, v2);
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    v3 = a2->f0x130_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), v2, 1); return;
}

void class_14629da90::vf140()
{
    struct class_14629da90 *v1;

    v1 = (struct class_14629da90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1467149b0 *)((struct class_1467149b0 *)v1))->ctor();
        v1->vt = ((struct class_14629da90_vtbl *)((void *)&g_14629da90));
        v1->f0x10_32 = 472;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}
