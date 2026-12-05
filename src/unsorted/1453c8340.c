#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c8340.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003bd40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14079e350.h"
#include "unsorted/145647140.h"

struct s_1401bd1f0_0 *sub_1453c8340(struct s_1401bd1f0_0 *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t local_1020;
    uint8_t local_1018[4096];
    uint8_t shadow_2[16];

    __chkstk();
    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    sub_1401bd1f0(a1, 0, 0);
    local_1020 = (uint64_t)shadow_2;
    v1 = sub_14003bd40();
    __stdio_common_vsprintf(*(uint64_u *)v1 | 2, local_1018, 4096, a2, 0, shadow_2);
    *(uint8_t *)&local_1018[4095] = 0;
    sub_14079e350(a1, local_1018);
    return a1;
}
