#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14265d780.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1405909f0.h"
#include "unsorted/140590a60.h"
#include "unsorted/140af4350.h"
#include "unsorted/14100dad0.h"

int8_t sub_14265d780(void)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (*(uint32_u *)&g_148d7aa04 == 0 && *(uint32_u *)&g_1476d4f04 == 0 && *(uint32_u *)&g_1476d4ef4 == 0 && *(uint32_u *)&g_1476d4ed4 == 0) {
        v2 = *(uint32_u *)&g_1476d4ee4;
        v1 = v2 != 0;
    }
    return v1;
}
