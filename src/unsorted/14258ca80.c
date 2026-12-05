#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258ca80.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14037c520.h"
#include "unsorted/1409d9030.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e685d0.h"
#include "unsorted/1454bd9c0.h"

int8_t sub_14258ca80(struct s_1400e9520_0 *a1, struct s_14258ca80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = a2->f0x0_32;
    if (a2->f0x90_32 == 0) {
        v2 = (void *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
        VCALL(v2, 9)(v2, a2->f0x78_64);
        v3 = sub_144e685d0(v1);
        if ((uint8_t)v3 == 0) {
            v4 = 2;
        } else {
            VCALL(v2, 10)(v2, a2->f0x78_64);
            sub_1454bd9c0(a1, v1, 0);
            v4 = 4;
        }
    } else {
        v5 = sub_1400e9520(a1, v1, a2);
        v4 = (((uint8_t)v5 ^ 1) << 1) + 2;
    }
    return v4;
}
