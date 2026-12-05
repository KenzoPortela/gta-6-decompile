#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572a840.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_14572a840(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t local_20;

    sub_144fc9930(&local_20, 0);
    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    sub_144fd9d80(local_20);
    v2 = *(uint32_u *)&g_1474f76ac;
    v3 = *(ptr_u *)&g_1474f76b0;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    sub_145507240(v3);
    *(ptr_u *)&g_1474f76b0 = v1;
    *(uint32_u *)&g_1474f76a8 = a1;
    return;
}
