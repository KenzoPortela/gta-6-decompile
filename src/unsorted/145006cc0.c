#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145006cc0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1452ff150.h"

void *sub_145006cc0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (v1 == (uint64_t)sub_1452ff150) {
        return a1;
    }
    if (v1 != (uint64_t)sub_140426320) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   == 2) {
            return a1;
        }
    }
    a1 = NULL;
    return a1;
}
