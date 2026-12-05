#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d01b60.h"
#include "unsorted/14003bd40.h"

void *sub_144d01b60(void *a1, uint64_t a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t v1;
    uint64_t local_20;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_20 = (uint64_t)&shadow_3;
    v1 = sub_14003bd40();
    __stdio_common_vsprintf(*(uint64_u *)v1 | 2, a1, 32, a3, 0, &shadow_3);
    return a1;
}
