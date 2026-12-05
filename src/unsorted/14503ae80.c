#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503ae80.h"

void sub_14503ae80(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    memmove(a3 - v1, a1, v1); return;
}
