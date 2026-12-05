#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b7070.h"
#include "unsorted/140a34c60.h"

uint64_t sub_1433b7070(struct class_14665cbc0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    *(uint64_u *)(v2 + 232) = 0x100000015;
    *(uint8_t *)(v2 + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return (uint64_t)v1 * 3;
}
