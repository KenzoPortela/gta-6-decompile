#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d10a30.h"
#include "unsorted/142217460.h"

void sub_141d10a30(void)
{
    if ((uint32_t)RegisterAppStateChangeNotification(sub_142217c70, &g_1471b8c78, &g_1471b9060)   != 0) {
        *(uint64_u *)&g_1471b9060 = 0;
    }
    if ((uint32_t)RegisterAppConstrainedChangeNotification(sub_142217c90, &g_1471b8c78, &g_1471b9068)   != 0) {
        *(uint64_u *)&g_1471b9068 = 0;
    }
    return;
}
