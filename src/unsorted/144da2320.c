#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da2320.h"
#include "unsorted/14258df30.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144da2350.h"

uint64_t sub_144da2320(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144da2350((int64_t)(a1 - *(uint64_u *)&g_14764a918) >> 2);
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9ede0)(a2, (uint32_t)v1);
}
