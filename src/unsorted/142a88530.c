#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a88530.h"
#include "unsorted/14031f740.h"
#include "unsorted/141d07e50.h"
#include "unsorted/1427efe60.h"

void sub_142a88530(void *a1, void *a2)
{
    uint8_t local_110;

    local_110 = 0;
    sub_141d08000(&local_110, "%s.%s", a2, "zmt");
    sub_142a88580(&local_110, a1 + 840);
    return;
}

void sub_142a88580(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        if ((uint8_t)sub_14031f7a0() == 0) {
            sub_1427f0650(local_28);
            sub_1427f0670(a1, a2);
        }
    }
    return;
}
