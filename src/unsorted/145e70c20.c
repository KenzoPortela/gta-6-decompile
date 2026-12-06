#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e70c20.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/141bcf780.h"
#include "unsorted/1447a5a40.h"
#include "unsorted/1447a6140.h"

uint64_t sub_145e70c20(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_141bcf780(a1, &local_20, 0x5e42688d, 0, 0, 1);
    *(uint64_u *)&g_149e496a8 = local_20;
    sub_141bcf780(a1, &local_20, 0x153029a5, 0, 0, 0);
    *(uint64_u *)&g_149e496a0 = local_20;
    sub_141b5cb70(a1, &local_20, 0xe080a016, 0, 0, 0x3f800000);
    v1 = local_20;
    *(uint64_u *)&g_149e496b0 = v1;
    return v1;
}
