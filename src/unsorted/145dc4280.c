#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc4280.h"
#include "unsorted/144f87b90.h"

int8_t sub_145dc4280(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144f87b90(a1, a2, a3, 0);
    v2 = v1 != 0;
    if (v2) {
        *(uint32_u *)a4 = *(uint32_u *)v1;
    }
    return v2;
}
