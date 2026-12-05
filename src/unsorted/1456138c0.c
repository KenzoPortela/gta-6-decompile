#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456138c0.h"
#include "unsorted/1455db8cc.h"

void *sub_1456138c0(void *a1, void *a2)
{
    uint64_t v1;

    *(uint64_u *)a1 = 0;
    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        sub_1455dd938(v1, a1);
    }
    return a1;
}
