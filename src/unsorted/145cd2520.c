#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd2520.h"
#include "unsorted/141af2a80.h"
#include "unsorted/1428785a0.h"
#include "unsorted/142893900.h"
#include "unsorted/1428ad490.h"
#include "unsorted/1459eb0e0.h"

void sub_145cd2520(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 8) {
        if (a1 == 2) {
            v1 = sub_1459eb190();
            sub_141af2a80(&g_1478ccd88, 2, (uint32_t)v1);
            *(ptr_u *)&g_1478ccdc0 = (void *)sub_1428b8dc0;
            *(uint32_u *)&g_1478ccdc8 = 0;
            *(uint16_u *)&g_1478ccdcc = 1280;
        }
    } else {
        *(uint32_u *)&g_1478ccd78 = 0;
    }
    return;
}
