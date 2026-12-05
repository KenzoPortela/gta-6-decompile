#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ae1c0.h"

int32_t sub_1456ae1c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 3);
    if (*(uint64_u *)v1 != 0) {
        *(uint64_u *)v1 = 0;
    }
    return a2;
}
