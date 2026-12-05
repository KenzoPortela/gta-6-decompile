#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e9b20.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140239ef0.h"

void sub_1414e9b20(struct s_1414e9b20_0 *a1, struct s_1414e9b20_1 *a2)
{
    uint16_t v1;

    a2->f0x61_8 = 1;
    v1 = a2->f0x4_16;
    sub_1414e9b60(((uint32_t)a2->f0x0_16 << 2) + a1->f0x8_64);
    sub_1414e9b60(((uint32_t)v1 << 2) + a1->f0x8_64); return;
}

int32_t sub_1414e9b60(void *a1)
{
    uint32_t v1, v2;
    bool v3;

    do {
        v1 = *(uint32_u *)a1;
        v2 = *(uint32_u *)a1;
        v3 = v1 == v2;
        *(uint32_u *)a1 = v3 ? (uint16_t)(v1 + 1) | (v1 & 0xffff0000) : v2;
    } while (v1 != v2);
    return v3 ? (uint64_t)v1 : (uint64_t)v2;
}
