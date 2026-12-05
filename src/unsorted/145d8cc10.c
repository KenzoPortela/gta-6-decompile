#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8cc10.h"
#include "unsorted/1409b30d0.h"

void *sub_145d8cc10(void *a1, void *a2)
{
    if (a1 != a2) {
        *(uint64_u *)a1 = *(uint64_u *)a2;
        sub_1409b31f0(a2);
    }
    return a1;
}
