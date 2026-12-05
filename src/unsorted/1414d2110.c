#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d2110.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1414d2170.h"
#include "unsorted/1417773b0.h"

int32_t sub_1414d2110(struct class_1463b0070 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint32_t)(a1->f0x150_64 >> 38) & 1;
    return sub_1414d2170(a2, (void *)a1 + 1976, sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32), v1, 1);
}
