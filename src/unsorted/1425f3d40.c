#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f3d40.h"
#include "unsorted/140428180.h"
#include "unsorted/14290b070.h"
#include "unsorted/145400180.h"
#include "unsorted/145400190.h"

void *sub_1425f3d40(void)
{
    uint64_t v1;

    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) == 0) {
        return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465e0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8) + 40);
    }
    return sub_14290b080();
}
