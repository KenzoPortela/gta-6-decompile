#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143718240.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/143718220.h"
#include "unsorted/144f2aa50.h"

int8_t sub_143718240(struct class_1462e68f0 *a1, struct s_143718240_1 *a2)
{
    float v1;
    uint8_t local_68[12];
    uint8_t local_48[12];

    if ((uint8_t)sub_143718220(a2->f0x20_64) != 0) {
        class_1462e68f0__vf71(a1, local_48);
        v1 = *(float_u *)&local_48[8];
        VCALL(a2, 71)(a2, local_68);
        if (*(float_u *)&local_68[8] + 1.0f >= v1) {
            return 1;
        }
    }
    return 0;
}
