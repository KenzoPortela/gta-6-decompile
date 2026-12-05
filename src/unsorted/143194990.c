#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143194990.h"
#include "unsorted/141a682b0.h"
#include "unsorted/143181440.h"

void sub_143194990(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a1f8;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1480081e0, 0x7798b1171e191c2b, 0x5cb341f1, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a1f8 = *(uint32_u *)&g_1480081fc;
    return;
}
