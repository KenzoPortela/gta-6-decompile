#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dcc7c0.h"

int32_t sub_143dcc7c0(int32_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a3 < 0 || a1 <= (int32_t)a3) {
        v1 = 0;
    } else {
        v1 = !((a2 >> (a3 & 0x3f)) & 1);
    }
    return v1;
}
