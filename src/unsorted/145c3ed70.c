#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c3ed70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141cf7e00.h"
#include "unsorted/141cf8580.h"
#include "unsorted/141e33ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145da2600.h"

void sub_145c3ed70(uint32_t a1)
{
    struct s_145c3ed70_32 *v1;
    uint64_t v2, v3;

    if (a1 != 8) {
        return;
    }
    if (*(uint64_u *)&g_1492757c0 != 0) {
        sub_145da2600();
        v1 = *(ptr_u *)&g_1492757c0;
        if (v1 != NULL) {
            sub_141cf8580(v1);
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            sub_144d9c130(v1, 16);
        }
    }
    v3 = sub_144f97130(16);
    if (v3 != 0) {
        *(uint128_u *)v3 = 0;
    }
    *(uint64_u *)&g_1492757c0 = v3;
    sub_141e33ff0(); return;
}
