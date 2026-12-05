#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142225810.h"
#include "unsorted/1406891d0.h"

uint64_t sub_142225810(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 1;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 264))(v1, a1);
}
