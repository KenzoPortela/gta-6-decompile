#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144958930.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1415caa50.h"
#include "unsorted/141869060.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144ff7ca0.h"

void class_1466984a0::vf24(struct s_144958930_1 *a2)
{
    uint32_t v1;
    struct s_144958930_33 *v2;
    struct s_144e4e3b0_3 *v3;
    struct s_144e4e3b0_0 *v4;
    struct s_14036ed20_0 *v5;
    uint8_t local_11;

    v1 = a2->f0x0_32;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_144958930_33 *)this->f0x120_64;
        v3 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v2->f0x14_32, v2->f0x18_32);
        v4 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        sub_144e4e170(v4, 0xaa7a53c9, v3);
        sub_144ff7ca0(v4, 0x284d3ad); return;
    case 1:
        if (*(uint8_t *)(this->f0x20_64 + 120) == 1) {
            sub_14036f000(((struct s_14036ec00_0 *)(this->f0x10_64)), ((struct s_14036f000_1 *)(this->f0xc8_64)));
        }
        sub_144958a30(this); return;
    case 2:
        v5 = (struct s_14036ed20_0 *)sub_14036ec40(((struct class_146695010 *)(this)));
        local_11 = 0;
        sub_14036ed20(v5, 0x5798415e, &local_11);
        if (local_11 == 1) {
            sub_141869060(this, ((void *)(this->f0x120_64)));
        }
        break;
    case 3:
        break;
    case 4:
        sub_14036f1e0(this, ((struct s_14036f1e0_1 *)(*(uint64_u *)(a2->f0x8_64 + 8)))); return;
    default:
        __unreachable();
    }
    return;
}

void sub_144958a30(struct class_1466984a0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40;
    if (sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)v2)), 1) == 0) {
        return;
    }
    v3 = (void *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)v2)));
    VCALL(v3, 11)(v3, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 2, 0.1f);
    VCALL(v3, 11)(v3, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 3, 0.1f); return;
}

void class_1466984a0::vf25(struct s_144958af0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    if (v1 == 4) {
        sub_14036f1e0(this, ((struct s_14036f1e0_1 *)(*(uint64_u *)(a2->f0x8_64 + 8)))); return;
    }
    if (v1 != 1) {
        return;
    }
    v2 = this->f0x1c4_32;
    if (((uint8_t)v2 & 2) != 0) {
        this->f0x1c4_32 = v2 & 0xffffeeff;
        this->f0x61_8 = (uint8_t)sub_141869060(this, ((void *)(this->f0x120_64)));
        this->f0x62_8 = this->f0x62_8 | 2;
    }
    sub_144958a30(this); return;
}
