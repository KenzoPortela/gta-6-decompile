#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eae30.h"
#include "unsorted/1432eade0.h"

void sub_1432eae30(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eade0(a1) + 32);
    return;
}
