#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db22a0.h"
#include "unsorted/141c12e50.h"

void *sub_145db22a0(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a2;
    sub_141c12e50(a1 + 8, a2 + 8, 21);
    return a1;
}
