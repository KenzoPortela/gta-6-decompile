#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e41e70.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140b59ac0.h"
#include "unsorted/143e40490.h"

uint64_t sub_143e41e70(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498cc178;
    if ((uint8_t)sub_1403e33e0(v1) == 0) {
        return 0;
    }
    return sub_143e40a00(*(uint32_u *)&g_1498cc164, *(uint64_u *)&g_1498cc168, v1);
}
