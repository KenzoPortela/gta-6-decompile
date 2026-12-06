#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5e0a0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/1452e6d40.h"
#include "unsorted/145efc990.h"

int32_t sub_143e5e0a0(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_145efc990();
    v3 = v1 + 4048;
    v4 = 0;
    while (v2 != v4) {
        sub_1452e6d40(v3, v4, 7);
        v5 = v4 + 1;
        v4 = v5;
    }
    return sub_144e6a4b0(v1 + 4048, 0xffffffff);
}
