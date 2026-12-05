#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145546ef0.h"
#include "unsorted/140006180.h"

void sub_145546ef0(void *a1)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_20;

    v1 = *(uint64_u *)a1;
    local_20 = v1;
    for (;;) {
        if (v1 < 0) {
            if ((uint8_t)sub_1400062d0(a1, 1, &local_20) != 0) break;
            v1 = local_20;
        } else {
            v2 = *(uint64_u *)a1;
            v3 = v1 == v2;
            *(uint64_u *)a1 = v3 ? v1 + 4294967296 : v2;
            v1 = v3 ? v1 : v2;
            if (local_20 == (uint64_t)v1) break;
            local_20 = v1;
        }
    }
    return;
}
