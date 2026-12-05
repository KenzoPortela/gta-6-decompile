#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e57e20.h"
#include "unsorted/1405eabc0.h"
#include "unsorted/14068d8f0.h"

int8_t sub_143e57e20(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_1498d79bc == 0) {
        v1 = sub_1405eabc0();
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
