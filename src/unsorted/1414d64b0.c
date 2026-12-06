#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d64b0.h"
#include "unsorted/140014c20.h"

uint64_t sub_1414d64b0(struct s_1414d64b0_0 *a1)
{
    return sub_1414d64c0(a1->f0x8_32);
}

uint64_t sub_1414d64c0(uint32_t a1)
{
    return ((uint32_t)(uint8_t)a1 << 3) + ((uint64_t)((a1 & 0x300) != 0) << 2) + 20;
}
