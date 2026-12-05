#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ee860.h"
#include "unsorted/140591410.h"
#include "unsorted/14127ac00.h"
#include "unsorted/141944c50.h"
#include "unsorted/1422e9d40.h"
#include "unsorted/144fc1290.h"

void class_1461bbf80__vf7(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422ee9b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_1422e9d40(__noarg, &local_18);
    }
    return;
}

void class_1461bbf80__vf8(uint64_t a1, void *a2)
{
    sub_1422ee9b0(a2);
    return;
}

void class_1461bbf80::vf12(void *a2)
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
    if (this->f0x18_32 == v1) {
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

void class_1461bbf80::vf13(void *a2)
{
    this->f0x18_32 = (uint32_t)sub_144fc1290(30, a2);
    return;
}

void sub_1422ee9b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14686a5f8;
    return;
}
