#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/14018ab90.h"
#include "unsorted/144dd9c90.h"

void *sub_144dd9c70(struct s_144dd9c90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144dd9c90(a1, a2);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}
