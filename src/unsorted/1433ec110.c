#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ec110.h"
#include "unsorted/140073530.h"
#include "unsorted/144da3550.h"
#include "unsorted/1454c57a0.h"

int32_t sub_1433ec110(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_140073530(local_18, a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1454c57a0(local_18);
    }
    return v1;
}
