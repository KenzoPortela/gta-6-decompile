#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142557180.h"
#include "unsorted/140001000.h"
#include "unsorted/143041730.h"
#include "unsorted/144fc0620.h"

int32_t sub_142557180(struct s_143042c60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_144fc0700(a1);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return v2;
        }
        if ((uint8_t)sub_143042c60(a1) != 0) {
            return v2;
        }
    }
    return 0;
}
