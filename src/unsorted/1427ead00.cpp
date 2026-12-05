#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ead00.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/1406f9820.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/1422dd570.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1423895a0.h"
#include "unsorted/1423aece0.h"
#include "unsorted/1423aed30.h"
#include "unsorted/14263b340.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427e95c0.h"
#include "unsorted/1427eaba0.h"
#include "unsorted/1457cd550.h"

void class_1462eca20::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427eaf80(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return;
}

void class_1462eca20__vf2(uint64_t a1, void *a2)
{
    sub_1427eaf80(a2);
    return;
}

void class_1462eca20::vf14(float a2)
{
    float v1, v3;
    uint64_t v2;
    int32_t v4, v5;

    if (this->f0x7c_8 != 0) {
        return;
    }
    if (this->f0x58_8 != 1) {
        return;
    }
    v1 = this->f0x78_f32;
    if (!(v1 > 0.0f)) {
        this->f0x78_32 = 0x459c4000;
        sub_1423aece0(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), 0);
        sub_1423aed30(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), 0);
        sub_1423aed80(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), ((void *)(&g_146788fb4)));
        v2 = 0;
    } else {
        v3 = v1 - a2;
        this->f0x78_f32 = v3;
        if (!(0.0f >= v3)) {
            v4 = f32_to_i32_trunc(f32_round_ceil(v3 * 0.001f));
            v5 = v4 < 5 ? v4 : 5;
            sub_1423aed80(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), ((void *)(*(uint64_u *)(g_1462ecb10 + ((uint64_t)(uint32_t)(~(v5 >> 31) & v5) << 3))))); return;
        }
        this->f0x7c_8 = 1;
        sub_1423aece0(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), 1);
        sub_1423aed30(((struct s_1423aece0_0 *)(((char *)((void *)this)) + 88)), 1);
        sub_14263c7d0();
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    sub_1427eaf70(v2); return;
}

void class_1462eca20::vf26()
{
    struct class_1462eca20 *self = this;
    struct s_1427eae30_32 *v1;
    void *v2, *v5;
    struct s_1427eae30_33 *v3;
    struct s_141b18260_0 *v4;
    uint128_t local_38;

    v1 = (struct s_1427eae30_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bdd8, 0);
        v3 = (struct s_1427eae30_33 *)self->f0x70_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    v5 = ((char *)((void *)self)) + 88;
    sub_1423aee00(((struct s_1423aece0_0 *)(v5)));
    sub_1423aece0(((struct s_1423aece0_0 *)(v5)), 1);
    return;
}

void class_1462eca20::vf27()
{
    struct class_1462eca20 *self = this;
    struct s_1427eaee0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427eaee0_33 *v4;
    uint128_t local_38;

    v1 = (struct s_1427eaee0_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return;
    }
    v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v3 != NULL) {
        v4 = (struct s_1427eaee0_33 *)self->f0x70_64;
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return;
}

void sub_1427eaf70(uint8_t a1)
{
    sub_1422dd570(((struct s_140dde440_32 *)(*(uint64_u *)&g_1478aeee0)), a1); return;
}

void sub_1427eaf80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916fa0;
    return;
}
