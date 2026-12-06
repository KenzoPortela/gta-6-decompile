#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f9ed0.h"
#include "unsorted/14281eff0.h"
#include "unsorted/144d9a260.h"

void sub_1427f9ed0(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_1478b0052;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_1478b0048;
    v3 = (uint64_t)v1 * 240;
    v4 = 0;
    do {
        sub_14281eff0(v2 + v4);
        v4 = v4 + 240;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
