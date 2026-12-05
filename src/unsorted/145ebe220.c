#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebe220.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1428ebe20.h"
#include "unsorted/145784380.h"

uint128_t sub_145ebe220(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146163500;
    v2 = *(v256_t *)&g_146163520;
    *(v256_t *)&g_149aa54a0 = v1;
    *(v256_t *)&g_149aa5480 = v2;
    *(uint64_u *)&g_149aa54c0 = 0x3f8000003f800000;
    return trunc128_256(v1);
}
