#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196e0e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140140130.h"
#include "unsorted/141a34420.h"
#include "unsorted/1430b0c90.h"
#include "unsorted/1430b0ca0.h"

int8_t sub_14196e0e0(uint32_t a1, uint32_t a2, struct s_140066b50_0 *a3)
{
    uint64_t v1, v2;
    uint32_t local_14;

    if (a3 == NULL) {
        a3 = (struct s_140066b50_0 *)sub_141a34420(a2);
        if (a3 == NULL) {
            return 0;
        }
    }
    v1 = sub_140066b50(a3, (uint64_t)a1 | 0x100000000);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    if (a1 != 0x2d349277 && a1 != 0xf1e9a46f) {
        return 0;
    }
    local_14 = 0;
    if ((uint8_t)sub_140140130(a3, 0x155e7622f, &local_14) == 0) {
        local_14 = 0;
        if ((uint8_t)sub_140140130(a3, 0x18cfa884c, &local_14) == 0) {
            return 0;
        }
    }
    if (a1 == 0xf1e9a46f) {
        v2 = sub_1430b0ca0(local_14);
    } else {
        if (a1 != 0x2d349277) {
            return 0;
        }
        v2 = sub_1430b0c90(local_14);
    }
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}
