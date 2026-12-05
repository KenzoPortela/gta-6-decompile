#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de3a0.h"
#include "unsorted/1422b3e50.h"
#include "unsorted/1422f3600.h"

int8_t sub_1422de3a0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422b3e50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}
