#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b9830.h"
#include "unsorted/1412b9840.h"

uint128_t sub_1412b9830(void *a1)
{
    *(uint64_u *)a1 = 0;
    return sub_1412b9840(a1 + 16);
}
