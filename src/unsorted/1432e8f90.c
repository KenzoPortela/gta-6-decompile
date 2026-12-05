#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e8f90.h"
#include "unsorted/1432e8fb0.h"

void sub_1432e8f90(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e8fb0(a1) + 16);
    return;
}
