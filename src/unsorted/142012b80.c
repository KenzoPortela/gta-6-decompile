#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142012b80.h"
#include "unsorted/14041bb60.h"

void sub_142012b80(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_14041bb60(a1) + 88);
    return;
}
