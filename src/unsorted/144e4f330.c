#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4f330.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144f2aa50.h"

float sub_144e4f330(struct class_1462e6510 *a1, void *a2)
{
    float v1;
    uint8_t local_28[24];

    class_1462e6510__vf70(a1, local_28);
    v1 = (*(float_u *)&local_28[20] - *(float_u *)&local_28[4]) * 0.5f;
    *(float_u *)a2 = v1;
    return v1;
}
