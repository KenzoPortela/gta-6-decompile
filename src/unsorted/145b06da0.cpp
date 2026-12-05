#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b06da0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140058f30.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14031f740.h"
#include "unsorted/141737170.h"
#include "unsorted/141b16bd0.h"
#include "unsorted/141d49440.h"
#include "unsorted/142385d20.h"
#include "unsorted/1423af3d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

int8_t class_1461bc550::vf18()
{
    sub_145b06dd0(((struct s_1423afcf0_0 *)(((char *)((void *)this)) + 128)));
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf18();
    return 1;
}

void sub_145b06dd0(struct s_145b06dd0_0 *a1)
{
    if (a1->f0x1c_32 == 0) {
        sub_145b06de0(a1); return;
    }
    return;
}

uint64_t sub_145b06de0(void *a1)
{
    uint128_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_141d49440(((uint64_t)(&local_18))) != 0) {
        sub_145b06e20(((struct s_140058f30_0 *)(((char *)(a1)) + 24)), ((struct s_140058f30_0 *)(&local_18)));
    }
    return sub_145b06e30(((struct s_140003fc0_0 *)(&local_18)));
}

void sub_145b06e20(struct s_145b06ef0_0 *a1, struct s_145b06ef0_1 *a2)
{
    sub_145b06ef0(a1, a2); return;
}

uint64_t sub_145b06e30(struct s_145b06e30_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_145b06e80(a1);
    a1->f0x4_32 = 0;
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    v1 = ((uint64_t)(sub_144fd9d80(local_20)));
    a1->f0x8_64 = 0;
    return v1;
}

void sub_145b06e80(struct s_145b06e90_0 *a1)
{
    sub_145b06e90(a1); return;
}

void sub_145b06e90(struct s_145b06e90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_1461cc710 *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct class_1461cc710 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            ((struct class_1461cc710 *)(v4))->dtor();
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_145b06ef0(struct s_145b06ef0_0 *a1, struct s_145b06ef0_1 *a2)
{
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1->f0x4_32 != 0) {
        local_40 = (uint64_t)a1;
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1423b0370;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1423b0490(a2, ((struct s_140007b80_0 *)(local_38)));
        a2->f0x4_32 = 0;
    } else if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        sub_145507240(((void *)(a1->f0x8_64)));
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145b06f80(a1, a2); return;
    }
    return;
}

uint64_t sub_145b06f80(struct s_145b06f80_0 *a1, struct s_145b06f80_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            sub_145507240(((void *)(a1->f0x8_64)));
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            sub_1423b0b60(((char *)((void *)a1)) + 8, v2);
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    v4 = a2->f0x8_64;
    a1->f0x8_64 = v4;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return v4;
}
