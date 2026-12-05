#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e2040.h"
#include "unsorted/1437010b0.h"

uint64_t sub_1452e2040(struct s_1452e2040_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8c_32 & 0x800) | (a1->f0xdc_32 & 0x20);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}
