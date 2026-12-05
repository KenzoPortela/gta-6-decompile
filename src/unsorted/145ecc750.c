#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecc750.h"
#include "unsorted/1406492d0.h"
#include "unsorted/141750c90.h"
#include "unsorted/1457bcbb0.h"

struct s_1457bcbb0_0 *sub_145ecc750(struct s_1457bcbb0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_14a4b9c6c - 1;
    v2 = (void *)&g_14a4b9c70 + ((v1 << 7) + (v1 << 3));
    if (v2 != a1) {
        sub_1457bcbb0(a1, v2);
    }
    v3 = *(uint32_u *)&g_14a4b9c6c - 1;
    *(uint32_u *)&g_14a4b9c6c = v3;
    sub_141750e50((void *)&g_14a4b9c70 + (((uint64_t)v3 << 7) + ((uint64_t)v3 << 3)));
    return a1;
}
