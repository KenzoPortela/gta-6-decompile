#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e70b70.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/142b85ba0.h"

uint64_t sub_145e70b70(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_28;

    sub_141b5cb70(a1, &local_28, 0xf9d75fca, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e49688 = local_28;
    sub_141b5cb70(a1, &local_28, 0xdc0eb6e0, 0, 0, 0x3f800000);
    v1 = local_28;
    *(uint64_u *)&g_149e49690 = v1;
    return v1;
}
