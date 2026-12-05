#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142343ab0.h"
#include "unsorted/140196350.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/142343a10.h"
#include "unsorted/142a851e0.h"

int8_t class_1461b5200__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142343ba0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5200__vf4(uint64_t a1, void *a2)
{
    sub_142343ba0(a2);
    return a2;
}

void class_1461b5200::vf8(struct class_1463178b0 *a2)
{
    struct s_142343b10_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_142a851e0(&local_28);
    if (local_24 != local_28) {
        return;
    }
    v1 = (struct s_142343b10_32 *)a2->f0x8_64;
    v1->f0x0_64 = 0;
    v2 = this->f0x40_32;
    if (v2 == 1) {
        v3 = 0x3f000000;
        v1->f0x0_32 = v3;
    } else if (v2 == 2) {
        v4 = 0x3f800000;
        v1->f0x0_32 = v4;
    }
    v5 = this->f0x44_32;
    if (v5 == 1) {
        v6 = 0x3f000000;
    } else {
        if (v5 != 2) {
            return;
        }
        v6 = 0x3f800000;
    }
    v1->f0x4_32 = v6;
    return;
}

void sub_142343ba0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468644a8;
    return;
}
