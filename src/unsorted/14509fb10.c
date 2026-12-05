#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509fb10.h"
#include "unsorted/14006aa70.h"

int8_t sub_14509fb10(struct s_14509fb10_0 *a1)
{
    return *(uint8_t *)((a1->f0xf9_8 & 1) == 0 ? (uint64_t)&a1->f0xf0_64 : a1->f0xf0_64 + 1) & 1;
}
