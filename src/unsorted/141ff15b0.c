#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff15b0.h"
#include "unsorted/14076ff70.h"

double sub_141ff15b0(void *a1)
{
    sub_14076ff70(a1 + 16, 0.0f);
    sub_14076ff70(a1 + 44, 0.0f);
    sub_14076ff70(a1 + 72, 0.0f);
    *(uint64_u *)a1 = 0x410000003f800000;
    return 131072.03100585938;
}
