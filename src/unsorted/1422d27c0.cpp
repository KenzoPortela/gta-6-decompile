#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d27c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14012ac20.h"
#include "unsorted/1422f27a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450bc640.h"

int8_t class_1461a5de0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2820)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5de0__vf2(uint64_t a1, void *a2)
{
    sub_1422d2820(a2);
    return a2;
}

void sub_1422d2820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f358;
    return;
}

struct class_14659e650 *class_1461a5d90__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f320));
}

void sub_1422d2840(void)
{
    struct class_1461a5d90 *v1;

    v1 = (struct class_1461a5d90 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a5d90_vtbl *)((void *)&g_1461a5d90));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_1422d2870(uint64_t a1, struct class_1461a5d90 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5d90_vtbl *)((void *)&g_1461a5d90));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_1461a5d90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2910)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5d90__vf2(uint64_t a1, void *a2)
{
    sub_1422d2910(a2);
    return a2;
}

void class_1461a5d90::vf7()
{
    sub_1450bc640(((struct s_1400c69e0_33 *)(*(uint64_u *)&g_14999abd8)), this->f0x8_32, this->f0xc_8); return;
}

void sub_1422d2910(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f330;
    return;
}
