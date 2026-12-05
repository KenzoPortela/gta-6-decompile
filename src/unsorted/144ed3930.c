#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed3930.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/144ed39d0.h"
#include "unsorted/145f03fe0.h"

int32_t sub_144ed3930(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144ed3930_32 *v3;

    if (a1 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v1);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_144ed3980(v3->f0xc_32, v3->f0x10_64));
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_144ed3980(uint32_t a1, void *a2)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_145f03fe0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ed39d0(a1, a2, local_28, 0);
    return local_31;
}
