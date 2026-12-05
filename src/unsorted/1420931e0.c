#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420931e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144f2aa50.h"

uint64_t sub_1420931e0(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_28[28];

    v1 = class_1462e6510__vf70((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0), local_28);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_28[24] - *(float_u *)&local_28[8] >= 1.9f);
}
