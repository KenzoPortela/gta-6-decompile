#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ea0f0.h"
#include "unsorted/140104070.h"
#include "unsorted/141b827b0.h"
#include "unsorted/141c028a0.h"

void *sub_1458ea0f0(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149a62328;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140104070(v1, 400, 16);
        sub_141c028a0(*(uint64_u *)&g_149a62328, v2, v2 != NULL);
    }
    return v2;
}
