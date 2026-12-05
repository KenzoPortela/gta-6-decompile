#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a857d0.h"
#include "unsorted/142a2e820.h"
#include "unsorted/142a85800.h"

int8_t sub_142a857d0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a85800(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2ef20(v1);
    }
    return 1;
}
