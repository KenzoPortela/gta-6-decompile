#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f3210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401ea7d0.h"

uint64_t class_146396d00::vf20()
{
    struct s_1452f3210_32 *v1;

    v1 = (struct s_1452f3210_32 *)sub_1452f3230(this);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void *sub_1452f3230(struct class_146396d00 *a1)
{
    return *(ptr_u *)(a1->f0x8_64 + 304);
}
