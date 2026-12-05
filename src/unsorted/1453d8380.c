#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d8380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14123ed60.h"
#include "unsorted/144c7e7d0.h"
#include "unsorted/144eae470.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14528cc50.h"
#include "unsorted/14528cc90.h"

int8_t sub_1453d8380(uint32_t a1, void *a2)
{
    struct s_1453d8380_32 *v1;
    uint8_t v2, v5;
    struct s_1453d8380_33 *v3;
    struct s_1453d8380_34 *v4;

    v1 = (struct s_1453d8380_32 *)sub_1450bd950(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1d80_8;
    if (v2 == 255) {
        return 0;
    }
    v3 = (struct s_1453d8380_33 *)sub_14528cc50((void *)v1 + (uint64_t)v2 * 24 + 1904);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14528cc90(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1453d8380_34 *)sub_144eae890(v3->f0x11a0_32);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        v5 = 1;
        if (a2 == NULL) {
            return v5;
        }
        *(ptr_u *)a2 = v4;
        return v5;
    }
    return 0;
}
