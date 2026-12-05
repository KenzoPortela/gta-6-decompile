#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d2090.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141d4f770.h"
#include "unsorted/141dac680.h"
#include "unsorted/1422d2030.h"
#include "unsorted/1422f27a0.h"
#include "unsorted/14274b8e0.h"

int8_t class_14619c660__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2140)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c660__vf2(uint64_t a1, void *a2)
{
    sub_1422d2140(a2);
    return a2;
}

void class_14619c660::vf7()
{
    sub_1422d2100(this->f0x8_32); return;
}

uint64_t sub_1422d2100(uint32_t a1)
{
    struct s_1422d2100_32 *v1;
    uint64_t v2;
    uint32_t local_4;

    local_4 = a1;
    if ((uint8_t)sub_14274ba10() != 0) {
        v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
        if (v1 != NULL) {
            v2 = sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), &local_4);
            return v2;
        }
    }
    return 0;
}

void sub_1422d2140(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f5e0;
    return;
}
