#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b4900.h"
#include "unsorted/141e72190.h"
#include "unsorted/144dd79f0.h"

void *sub_1443b4900(struct s_1443b4900_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_141e72190(v1 + 5616, a1->f0x8_32);
}
