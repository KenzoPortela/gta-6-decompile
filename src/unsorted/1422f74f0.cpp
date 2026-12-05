#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f74f0.h"
#include "unsorted/140591410.h"
#include "unsorted/14127ac00.h"
#include "unsorted/1422f5f10.h"
#include "unsorted/1422f7440.h"
#include "unsorted/144fc1290.h"

int8_t class_1461b0b90__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f76f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f6080(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0b90__vf8(uint64_t a1, void *a2)
{
    sub_1422f76f0(a2);
    return a2;
}

void class_1461b0b90::vf12()
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3;
    uint16_t v4;
    uint32_t v5;
    uint32_t local_3c;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    local_3c = 0;
    v1 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v2 = this->vt->vf2(this);
    v3 = this->vt->vf3(this);
    this->vt->vf4(this, local_38);
    if (v1 != NULL && v2 != 0 && (uint8_t)v3 != 255) {
        v4 = *(uint16_u *)&local_38[4];
        v5 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 11;
        *(uint16_u *)&local_28[4] = 7681;
        *(uint32_u *)local_30 = v5;
        *(uint16_u *)&local_30[4] = v4;
        sub_140592930(v1, v2, (uint32_t)v3, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_3c)), 4, 11, ((uint64_t)(local_28)));
    }
    return;
}

void class_1461b0b90::vf14(void *a2)
{
    uint32_t v1, v6;
    struct s_14127ac00_0 *v2;
    uint64_t v3, v4;
    uint16_t v5;
    uint32_t local_3c;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    v1 = (uint32_t)sub_144fc1290(30, a2);
    if (this->f0x30_32 == v1) {
        return;
    }
    local_3c = v1;
    v2 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v3 = this->vt->vf2(this);
    v4 = this->vt->vf3(this);
    this->vt->vf4(this, local_38);
    if (v2 != NULL && v3 != 0 && (uint8_t)v4 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 11;
        *(uint16_u *)&local_28[4] = 7681;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        sub_140592930(v2, v3, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_3c)), 4, 11, ((uint64_t)(local_28)));
    }
    return;
}

void class_1461b0b90::vf15(void *a2)
{
    this->f0x30_32 = (uint32_t)sub_144fc1290(30, a2);
    return;
}

void sub_1422f76f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bc98;
    return;
}
