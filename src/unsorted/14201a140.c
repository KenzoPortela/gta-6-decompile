#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201a140.h"
#include "unsorted/140321750.h"
#include "unsorted/1408e1050.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/144da28f0.h"

void sub_14201a140(struct class_1463fc300 *a1)
{
    uint128_t v1;
    uint8_t local_19;
    uint128_t local_18;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    if ((*(uint8_t *)&g_14a94add0 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint128_t *)(g_14a945750 + ((uint32_t)*(uint8_t *)&g_14a94adbd << 4));
    }
    local_19 = 0;
    local_18 = v1;
    if ((uint8_t)sub_1433c5620(a1, &local_19, &local_18) != 0) {
        if (local_19 != 1) {
            sub_1433c5cc0(a1);
        } else {
            sub_140e35c00(a1);
        }
    }
    return;
}
