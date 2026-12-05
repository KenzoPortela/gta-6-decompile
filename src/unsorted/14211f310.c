#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211f310.h"
#include "unsorted/141dca600.h"
#include "unsorted/145103140.h"

void *sub_14211f310(void)
{
    void *v1;

    if ((uint8_t)sub_145103230(&g_14aaf3d20) != 0) {
        v1 = (void *)&g_14aaf3d20;
    } else if ((uint8_t)sub_145103230(&g_14aaf3da0) != 0) {
        v1 = (void *)&g_14aaf3da0;
    } else if ((uint8_t)sub_145103230(&g_14aaf3e20) != 0) {
        v1 = (void *)&g_14aaf3e20;
    } else {
        v1 = (uint8_t)sub_145103230(&g_14aaf3ea0) != 0 ? (void *)&g_14aaf3ea0 : NULL;
    }
    return v1;
}
