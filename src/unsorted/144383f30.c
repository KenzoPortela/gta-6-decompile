#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383f30.h"
#include "unsorted/14006ac80.h"

int8_t sub_144383f30(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)&g_149aafa30;
    v2 = *(uint128_t *)(a1 + 32);
    return ((uint8_t)((v_eq32x4(v1, v2) ^ v_eq32x4(v2, v2)) >> 96) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, v1)) & 7) != 0)) & 1;
}
