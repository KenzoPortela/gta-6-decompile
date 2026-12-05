#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214a2e0.h"
#include "unsorted/140607730.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"

uint64_t class_14671e740__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb98;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee638 + 104));
        *(uint64_u *)&g_14abbcb98 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e740__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcba0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee638 + 104));
        *(uint64_u *)&g_14abbcba0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
