#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dd6a0.h"

int8_t sub_1452dd6a0(uint32_t a1)
{
    return sub_1452dd6b0((a1 >> 8) & 0xf000);
}

int8_t sub_1452dd6b0(uint32_t a1)
{
    return a1 == 0x3000;
}

int8_t sub_1452dd6c0(uint32_t a1)
{
    return sub_1452dd6b0(a1 & 0xf000);
}
