#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c56a90.h"
#include "unsorted/141b3e2c0.h"

uint64_t sub_141c56a90(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141b3e2c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 44)(v1);
}
