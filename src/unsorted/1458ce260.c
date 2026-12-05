#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ce260.h"
#include "unsorted/1458ce280.h"

void *sub_1458ce260(void *a1)
{
    *(uint32_u *)a1 = 250;
    sub_1458ce280(a1 + 4);
    return a1;
}
