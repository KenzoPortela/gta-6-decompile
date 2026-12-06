#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e58440.h"
#include "unsorted/14054e680.h"
#include "unsorted/140c8b200.h"

int16_t sub_143e58440(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)(g_1498dfe88 + ((uint64_t)(*(uint32_u *)&g_1498dfe84 - 1) << 1));
    *(uint16_u *)&g_1498dfe68 = v1;
    *(uint8_t *)&g_1498dfe6c = 0;
    return v1;
}
