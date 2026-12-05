#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda780.h"
#include "unsorted/141907ef0.h"
#include "unsorted/141a51120.h"
#include "unsorted/14298b0e0.h"

int32_t sub_145cda780(void)
{
    int32_t v1, v2, v3;

    v1 = *(uint16_u *)&g_147bc50d6;
    v2 = *(uint16_u *)&g_147bc50d2 - (uint32_t)*(uint16_u *)&g_147bc50d0 + v1;
    v3 = v2 / v1;
    if (v2 % v1 == 0) {
        return v3;
    }
    return sub_141907ef0(&g_147bc50c0);
}
