#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145884790.h"
#include "unsorted/140104070.h"
#include "unsorted/141b64970.h"
#include "unsorted/141b8bd90.h"

void *sub_145884790(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1498f86c0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140104070(v1, a1, 16);
        sub_141b8bd90(*(uint64_u *)&g_1498f86c0, v2, v2 != NULL);
    }
    return v2;
}
