#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a2560.h"
#include "unsorted/140369980.h"
#include "unsorted/144f46290.h"

int8_t sub_1422a2560(void)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1403699e0() == 0) {
        v1 = sub_144f46290();
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
