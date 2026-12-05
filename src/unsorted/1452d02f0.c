#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d02f0.h"
#include "unsorted/14006aa70.h"

int8_t sub_1452d02f0(struct s_1452d02f0_0 *a1)
{
    return (*(uint8_t *)((a1->f0xf9_8 & 1) == 0 ? (uint64_t)&a1->f0xf0_64 : a1->f0xf0_64 + 1) & 3) == 2;
}
