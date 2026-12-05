#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b2a40.h"

void sub_1452b2a40(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = a1 + (a2 << 3);
    *(uint64_u *)v1 = *(uint64_u *)v1 | a3;
    return;
}
