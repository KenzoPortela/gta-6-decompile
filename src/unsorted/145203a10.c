#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145203a10.h"
#include "unsorted/144f3e760.h"

void *sub_145203a10(void *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144f3ea60(a1, a2, 0);
    if (v1 != NULL) {
        return v1;
    }
    return sub_144f3ea60(a1, (uint32_t)a2, 1);
}
