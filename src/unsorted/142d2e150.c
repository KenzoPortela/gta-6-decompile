#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2e150.h"
#include "unsorted/140001000.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140668d50.h"
#include "unsorted/1451cabb0.h"

uint64_t sub_142d2e150(uint64_t a1, struct s_142d2e150_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_20[16];

    v1 = sub_1451cada0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_140668f90(sub_140669080(a2, 0, 0));
        if ((uint32_t)v2 != 4) {
            v1 = v2;
        } else {
            *(uint32_u *)local_20 = 0x1000000;
            *(uint16_u *)&local_20[4] = 0;
            *(uint64_u *)&local_20[8] = 0x100000002;
            v1 = sub_140407090(v1 + 5136, 1, 1, local_20);
        }
    }
    return v1;
}
