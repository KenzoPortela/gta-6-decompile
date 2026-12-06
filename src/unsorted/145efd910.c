#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd910.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/14003abe0.h"
#include "unsorted/143dc0730.h"
#include "unsorted/1441d4360.h"

void sub_145efd910(void)
{
    if (*(uint32_u *)&g_149891e7c == 1) {
        sub_1441d4360(&g_149891e7c);
    }
    *(uint32_u *)&g_149891e80 = 0;
    (void)(atomic_xchg32((uint64_t)&g_149891e7c, 0));
    if (*(uint32_u *)&g_149891e84 == 1) {
        sub_143da14e0(&g_149891e84);
    }
    *(uint32_u *)&g_149891e88 = 0;
    *(uint32_u *)&g_149891e84 = 0;
    return;
}
