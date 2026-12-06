#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143145be0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407e1060.h"

void sub_143145be0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = atomic_cas32((uint64_t)&g_148002ed8, 0, a1);
    v2 = *(uint64_u *)&g_14ab5cdb8 + 3600;
    v3 = atomic_cas8(v2, 0, 1);
    return;
}
