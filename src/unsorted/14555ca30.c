#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555ca30.h"
#include "unsorted/1401292b0.h"
#include "unsorted/144da2360.h"

uint64_t sub_14555ca30(void *a1, uint32_t a2)
{
    if (((uint8_t)~a2 & 0x38) != 0) {
        return sub_144da24a0(&g_14a024230, *(uint32_u *)(a1 + ((uint64_t)(uint32_t)((int32_t)(a2 << 26) >> 29) << 2)));
    }
    return 0;
}
