#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5e0a0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/1452e6d40.h"
#include "unsorted/145efc990.h"

void sub_143e5e0a0(void *a1)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_145efc990();
    v3 = 0;
    while (v2 != v3) {
        sub_1452e6d40(v1 + 4048, v3, 7);
        v4 = v3 + 1;
        v3 = v4;
    }
    sub_144e6a4b0(v1 + 4048, 0xffffffff); return;
}
