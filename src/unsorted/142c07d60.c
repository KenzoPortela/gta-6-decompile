#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c07d60.h"

int32_t sub_142c07d60(int32_t a1, int32_t a2)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = ((a2 >> 31) & a1) + a2 % a1;
    }
    return v1;
}
