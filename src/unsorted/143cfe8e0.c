#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cfe8e0.h"
#include "unsorted/14006fe50.h"

int8_t sub_143cfe8e0(struct class_146545240 *a1, void *a2)
{
    int8_t v1;
    uint8_t v2, v3;

    v1 = a1->f0x4d1_8;
    if (v1 < 0) {
        v2 = v1;
    } else {
        v3 = v1 | 0x80;
        *(uint128_t *)((void *)a1 + 1248) = *(uint128_t *)a2;
        a1->f0x4d1_8 = v3;
        v2 = v3;
    }
    return v2;
}
