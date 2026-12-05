#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd3430.h"
#include "unsorted/140215840.h"

uint64_t sub_141cd3430(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    *(uint64_u *)(v2 + 232) = 0x10002002a;
    *(uint8_t *)(v2 + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return (uint64_t)v1 * 3;
}
