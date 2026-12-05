#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224a0a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140047d40.h"
#include "unsorted/140440660.h"
#include "unsorted/140c192b0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14224a030.h"
#include "unsorted/1422f27a0.h"
#include "unsorted/1457414d0.h"

int8_t class_146196f80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a220)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146196f80__vf2(uint64_t a1, void *a2)
{
    sub_14224a220(a2);
    return a2;
}

int8_t class_146196f80::vf7()
{
    uint8_t v1;
    void *v2;
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[32];

    if ((((int32_t)this->f0x8_32 < 1) & ((int32_t)this->f0xc_32 < 1)) != 0 || this->f0x18_16 == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_40 = this;
        v2 = *(ptr_u *)&g_14999abd0;
        *(ptr_u *)&local_40[8] = &local_45;
        local_44 = 0;
        *(ptr_u *)&local_40[16] = &local_44;
        *(ptr_u *)local_28 = local_40;
        local_45 = 0;
        *(ptr_u *)&local_28[8] = (void *)sub_14224a190;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145741550(v2, ((struct s_140007b80_0 *)(local_28)));
        v1 = local_45;
    }
    return v1;
}

int32_t sub_14224a190(struct s_14224a190_0 *a1, struct s_14224a190_1 *a2)
{
    struct s_14224a190_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint32_t v4;
    uint64_t v6;
    int32_t v8, v9, v10;
    uint8_t v11;

    v1 = (struct s_14224a190_32 *)a1->f0x0_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = a2->f0x44_32;
    v5 = (void *)a2->f0x48_64;
    v6 = 0;
    for (;;) {
        if ((uint8_t)sub_140c1aad0(v4, v5, *(uint32_u *)(((char *)(v3)) + v6)) != 0) break;
        v6 = v6 + 4;
        if ((uint32_t)v2 << 2 == v6) {
            return 0;
        }
    }
    v7 = (void *)a1->f0x10_64;
    v8 = *(uint32_u *)v7;
    v9 = v8 + 1;
    *(uint32_u *)v7 = v9;
    if (v9 < (int32_t)v1->f0x8_32) {
        return 0;
    }
    v10 = v1->f0xc_32;
    if (v10 < 1) {
        v11 = 1;
    } else {
        if (v8 < v10) {
            return 0;
        }
        v11 = 0;
    }
    *(uint8_t *)a1->f0x8_64 = v11;
    return 1;
}

void sub_14224a220(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ce20;
    return;
}
