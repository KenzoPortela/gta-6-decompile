#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d67570.h"
#include "unsorted/14011f640.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/141c996d0.h"
#include "unsorted/141cd70a0.h"
#include "unsorted/141d5d040.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1422572d0.h"
#include "unsorted/145b37b80.h"

void sub_141d67570(uint32_t a1)
{
    uint64_t local_10;

    if (*(uint32_u *)&g_147453ed0 == 0) {
        sub_1422310d0(&g_147bb4ca0, *(uint32_u *)&g_1478acba0);
        *(uint8_t *)&g_147453ebd = 1;
        *(uint8_t *)&g_147453f18 = 0;
        if (a1 - 3 < 2) {
            sub_141c996d0();
        } else if (a1 == 1) {
            sub_141c996d0();
        } else if (a1 == 2) {
            sub_145b37b80();
            sub_141c996d0();
        }
        sub_1422572d0(a1);
        QueryPerformanceCounter(&local_10);
        *(uint64_u *)&g_147453ec0 = local_10;
    } else {
        *(uint8_t *)&g_147453f08 = 0;
    }
    return;
}
