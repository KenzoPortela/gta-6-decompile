#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e5520.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1416aa2f0.h"
#include "unsorted/144d9a260.h"

void sub_1424e5520(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_1492e3330 = (void *)&g_146559520;
    if (*(uint16_u *)&g_1492e341a != 0) {
        v1 = *(uint64_u *)&g_1492e3410;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1492e3402 != 0) {
        v2 = *(uint64_u *)&g_1492e33f8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_1492e33f2 != 0) {
        v3 = *(uint64_u *)&g_1492e33e8;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
