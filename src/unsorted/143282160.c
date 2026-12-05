#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143282160.h"
#include "unsorted/140b267c0.h"
#include "unsorted/141c18e90.h"
#include "unsorted/14200d760.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1451b40e0.h"

int32_t sub_143282160(struct s_143282160_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;
    uint32_t v4;
    uint8_t local_1c[4];

    if (a1->f0x0_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1451b40e0() == 0) {
        v1 = sub_14200d760();
        v2 = a1->f0x18_32;
        sub_1451a1110(local_1c);
        v3 = sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]);
        if ((int32_t)v1 < v2 || (uint8_t)v3 != 0) {
            return 0;
        }
        v4 = as_f32((uint32_t)sub_140b267c0()) != 0.0f;
        return v4;
    }
    return 0;
}
