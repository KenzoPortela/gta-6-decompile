#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d756d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/144f7b6a0.h"

int8_t sub_143d756d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0) {
            return *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    return 0;
}
