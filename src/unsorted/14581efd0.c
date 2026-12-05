#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581efd0.h"
#include "unsorted/1438aed50.h"
#include "unsorted/144db7770.h"

void sub_14581efd0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149999bc0;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1 + 2700) != 0) {
            *(uint32_u *)&g_14908fd80 = 0;
            *(uint32_u *)&g_149999bc0 = 0;
        }
    }
    return;
}
