#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141760ed0.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141760ed0(void)
{
    uint32_t v1;

    sub_140004b40(&g_1475d5aa0);
    v1 = *(uint32_u *)&g_1475d5a90;
    if (v1 != -1) {
        *(uint32_u *)&g_1475d5a90 = *(uint32_u *)(*(uint64_u *)&g_1475d5a98 + ((uint64_t)v1 << 2));
    }
    sub_144d9dab0(&g_1475d5aa0);
    return v1;
}
