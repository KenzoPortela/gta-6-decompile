#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423505b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/140c80b80.h"
#include "unsorted/141998580.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/1422c4e00.h"
#include "unsorted/142328d40.h"
#include "unsorted/14234f5e0.h"
#include "unsorted/14234f680.h"
#include "unsorted/142350310.h"
#include "unsorted/142a80730.h"
#include "unsorted/14530d380.h"
#include "unsorted/1457cd550.h"

int8_t class_1461b35c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142350840)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b34d0__vf3(((uint64_t)((struct class_1461b34d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b35c0__vf4(uint64_t a1, void *a2)
{
    sub_142350840(a2);
    return a2;
}

void class_1461b35c0::vf14()
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_1457ce020_0 *v5;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)sub_140c80b80();
    local_34 = this->f0x200_32;
    VCALL(v1, 8)(v1, &local_34);
    v2 = this->f0x210_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x208_64;
        v4 = 0;
        do {
            local_38 = *(uint32_u *)(((char *)(v3)) + v4);
            VCALL(v1, 9)(v1, &local_38);
            v4 = v4 + 4;
        } while ((uint32_t)v2 << 2 != v4);
    }
    v5 = (struct s_1457ce020_0 *)sub_1423507a0(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v5 != NULL) {
        sub_1457ce020(v5, ((struct s_14050c330_0 *)(((char *)((void *)this)) + 64)));
        this->f0x174_32 = 0;
    }
    return;
}

void class_1461b35c0::vf15()
{
    struct s_141998580_0 *v1;
    void *v2, *v3, *v7;
    uint32_t v4, v5;
    uint16_t v6;
    uint64_t v8;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_141998580_0 *)sub_1423507a0(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 64;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x300000003;
    if ((uint8_t)sub_141998580(v1, ((struct s_14050c330_0 *)(v2)), 0xffffffff) != 0) {
        v3 = (void *)sub_140c80b80();
        v4 = this->f0x218_32;
        v5 = this->f0x21c_32;
        local_3c = this->f0x200_32;
        VCALL(v3, 1)(v3, v2, this->f0x204_32, &local_3c, v5, v4);
        v6 = this->f0x210_16;
        if (v6 != 0) {
            v7 = (void *)this->f0x208_64;
            v8 = 0;
            do {
                local_40 = *(uint32_u *)(((char *)(v7)) + v8);
                local_44 = this->f0x200_32;
                VCALL(v3, 2)(v3, &local_44, &local_40);
                v8 = v8 + 4;
            } while ((uint32_t)v6 << 2 != v8);
        }
    }
    return;
}

uint64_t sub_1423507a0(struct s_14530dc70_0 *a1)
{
    struct s_140593f40_0 *v1;
    uint64_t v2;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = (struct s_140593f40_0 *)sub_14530dc70(a1);
    sub_1419c3690(&local_18);
    v2 = ((uint64_t)(sub_142a80730(v1, local_18)));
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_142350800(v1)));
        if (v2 == 0) {
            sub_1422c4e60(local_14);
            v2 = ((uint64_t)(sub_140593f40(v1, local_14)));
        }
    }
    return ((uint64_t)(sub_142328ed0(((void *)(v2)))));
}

void *sub_142350800(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1422c4e60(local_14);
        v1 = (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142350840(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468626c8;
    return;
}
