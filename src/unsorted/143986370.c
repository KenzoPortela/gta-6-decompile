#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143986370.h"
#include "unsorted/1413ff470.h"
#include "unsorted/143981e50.h"
#include "unsorted/144d9a260.h"

int32_t sub_143986370(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149097000;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149097000 = 0;
    *(uint8_t *)&g_149096ff8 = 1;
    *(uint16_u *)&g_149097008 = 0;
    *(uint16_u *)&g_149097010 = 0;
    return 0;
}
