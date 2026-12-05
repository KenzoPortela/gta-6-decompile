#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd0b60.h"
#include "unsorted/144a78870.h"
#include "unsorted/144dd0bd0.h"

int8_t sub_144dd0b60(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (*(uint8_t *)&g_14a17f9d0 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a17e41c;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        if (*(uint8_t *)(g_14a17e438 + v2) != 1) goto continue_144dd0b90;
        v3 = sub_144dd0bd0(*(uint32_u *)(g_14a17e430 + v2));
        if (v3 == (uint64_t)a1) {
            return 1;
        }
    continue_144dd0b90:
        v2 = v2 + 32;
    } while ((uint64_t)v1 << 5 != v2);
    return 0;
}
