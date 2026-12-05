#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142670310.h"

void sub_142670310(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_u *)a1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
