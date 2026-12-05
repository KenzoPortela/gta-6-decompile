#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2ac00.h"
#include "unsorted/14011f640.h"
#include "unsorted/141cd70a0.h"
#include "unsorted/141d5d040.h"
#include "unsorted/144fd2280.h"

void sub_145b2ac00(void)
{
    if ((*(uint8_t *)&g_147453f08 & 1) == 0) {
        return;
    }
    if ((*(uint8_t *)&g_147453f09 & 1) == 0) {
        if ((uint8_t)sub_144fd2280() == 0) {
            return;
        }
    }
    if ((uint8_t)sub_145b2ac50() != 0) {
        sub_141d5d040(0);
        *(uint8_t *)&g_147453f08 = 0;
        *(uint8_t *)&g_147453f09 = 0;
    }
    return;
}

int32_t sub_145b2ac50(void)
{
    uint32_t v1;

    if ((uint8_t)sub_14011fb00(0, 5) == 0) {
        v1 = 0;
    } else {
        v1 = (*(uint64_u *)&g_147455650 | *(uint64_u *)&g_147455640) == 0;
        sub_14011fb10(5, 0);
    }
    return v1;
}
