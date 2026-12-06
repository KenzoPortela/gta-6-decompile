#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144382420.h"
#include "unsorted/1400095a0.h"

uint64_t sub_144382420(struct s_144382420_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 22)(v1);
}
