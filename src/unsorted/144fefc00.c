#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"

void *sub_144fefc00(void *a1, void *a2)
{
    uint32_t v1;

    if (a2 != a1) {
        sub_144fefc30(a1);
        v1 = *(uint32_u *)a2;
        *(uint32_u *)a2 = 0xfffffff;
        *(uint32_u *)a1 = v1;
    }
    return a1;
}
