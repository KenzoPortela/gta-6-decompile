#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb9ad0.h"
#include "unsorted/1443a6420.h"

void sub_144fb9ad0(int16_t a1)
{
    if (a1 == -1) {
        return;
    }
    sub_144fb9ae0((uint32_t)a1); return;
}

int32_t sub_144fb9ae0(int32_t a1)
{
    uint64_t v1;

    v1 = ((int64_t)a1 << 2) + (uint64_t)g_149aec5d8;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    mfence();
    return a1;
}
