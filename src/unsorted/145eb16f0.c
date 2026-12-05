#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb16f0.h"
#include "unsorted/141307e40.h"
#include "unsorted/141331c80.h"
#include "unsorted/1423f4a80.h"

uint128_t sub_145eb16f0(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615b500;
    v2 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_149f14934 = 0;
    *(uint32_u *)&g_149f14930 = 0;
    *(v256_u *)&g_149f14938 = v1;
    *(v256_u *)&g_149f14958 = v2;
    return trunc128_256(v1);
}
