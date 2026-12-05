#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaee50.h"

void sub_144eaee50(uint8_t a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a3 + (((uint32_t)(uint8_t)~a1 & 1) << 4) + 0x2a030);
    return;
}
