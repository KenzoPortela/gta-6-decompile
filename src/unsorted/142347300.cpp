#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142347300.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591260.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14108abf0.h"
#include "unsorted/14210e7c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/1423470d0.h"
#include "unsorted/144f82050.h"
#include "unsorted/14530d380.h"

int8_t class_1461b4930__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423473f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4930__vf4(uint64_t a1, void *a2)
{
    sub_1423473f0(a2);
    return a2;
}

void class_1461b4930::vf7()
{
    if (this->f0x70_8 == 0) {
        sub_142347380(this); return;
    }
    return;
}

void sub_142347370(struct class_146672c60 *a1)
{
    a1->f0x70_8 = 0;
    return;
}

void sub_142347380(struct class_1461b4930 *a1)
{
    struct s_14530dc70_0 *v1;
    uint16_t v2;
    struct s_140591260_0 *v3;
    uint128_t v4, v5;

    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    v2 = *(uint32_u *)(((char *)(sub_14530dc70(v1))) + 328);
    if ((uint8_t)sub_144f82050(v2) != 0) {
        v3 = (struct s_140591260_0 *)sub_14530dc70(v1);
        sub_14108ac40(v3, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 96)));
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v4);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), v4);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v5;
        a1->f0x70_8 = 1;
    }
    return;
}

void sub_1423473f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863b48;
    return;
}
