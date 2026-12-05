#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ce3e0.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404a6900.h"
#include "unsorted/144f2aa50.h"

void *class_14662a940::vf37(void *a2)
{
    uint128_t v1;
    uint8_t local_38[28];

    class_1462e6510__vf70((struct class_1462e6510 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), local_38);
    v1 = (uint128_t)as_u32((*(float_u *)&local_38[24] + *(float_u *)&local_38[8]) * 0.5f);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
    return a2;
}
