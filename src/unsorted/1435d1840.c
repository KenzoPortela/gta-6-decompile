#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d1840.h"
#include "unsorted/14092e890.h"
#include "unsorted/140956cc0.h"
#include "unsorted/140b39720.h"

uint128_t sub_1435d1840(void)
{
    v256_t v1;

    *(v256_u *)&g_148d33820 = v_umin32x8(*(v256_u *)&g_148d33820, *(v256_u *)&g_148d33860);
    v1 = v_umin32x8(*(v256_u *)&g_148d33840, *(v256_u *)&g_148d33880);
    *(v256_u *)&g_148d33840 = v1;
    return trunc128_256(v1);
}
