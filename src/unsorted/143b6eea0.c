#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6eea0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141cf7e00.h"
#include "unsorted/141cf8580.h"
#include "unsorted/141e33ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145da2600.h"

void sub_143b6eea0(void)
{
    struct s_143b6eea0_32 *v1;
    uint64_t v2;

    if (*(uint64_u *)&g_1492757c0 == 0) {
        return;
    }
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
    *(uint64_u *)&g_1492757c0 = 0;
    return;
}
