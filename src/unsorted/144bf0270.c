#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf0270.h"
#include "unsorted/140001000.h"
#include "unsorted/141b71520.h"
#include "unsorted/1450cb0e0.h"

uint64_t sub_144bf0270(void)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    *(ptr_u *)&g_14aa55248 = (void *)&g_1466e58b0;
    v1 = *(ptr_u *)&g_14aa55278;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1466e58b0;
    } else {
        v2 = sub_1450cb0e0(v1, &g_14aa55278);
    }
    *(uint64_u *)&g_14aa55278 = 0;
    return v2;
}
