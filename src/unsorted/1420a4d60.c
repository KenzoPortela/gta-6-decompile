#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a4d60.h"
#include "unsorted/14048dea0.h"
#include "unsorted/140b8d6d0.h"

int8_t sub_1420a4d60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14a9454c0 == 1) {
        v1 = sub_14048ded0();
        if ((uint8_t)v1 == 0) {
            return *(uint8_t *)&g_14a9454c3;
        }
    }
    return 0;
}
