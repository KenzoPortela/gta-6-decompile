#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c1f30.h"

void *sub_1453c1f30(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v1 + 64;
    return v1;
}
